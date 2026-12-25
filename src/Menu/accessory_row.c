#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Text/text_box_drawing.h"
#include "Menu/accessory_list_scene.h"
#include "Sound/music_and_jingles.h"
#include "Sound/sound_effect_players.h"
#include "Dog/dog_slot_lookup.h"
#include "Camera/field_camera_control.h"
#include "Item/worn_accessories.h"
#include "Menu/console_scene_switching.h"
#include "Menu/dog_select_scene.h"

u16 gDogSelectDog2Cells[4] = {2, 5, 9, 0xffff};
u16 gDogSelectDog0Cells[4] = {0, 3, 7, 0xffff};
u16 gDogSelectDog1Cells[4] = {1, 4, 8, 0xffff};

struct SceneHandlers gDogSelectSceneHandlers = {0,
                                                'elct',
                                                'DogS',
                                                InitDogSelectScene,
                                                UpdateDogSelectScene,
                                                NopSetupDogSelectSceneMain,
                                                UpdateDogSelectSceneMain,
                                                NopDogSelectSceneBeforeTransfer,
                                                (s32(*)()) NopDogSelectSceneAfterTransfer,
                                                SetupDogSelectSceneEnter,
                                                UpdateDogSelectSceneEnter,
                                                SetupDogSelectSceneLeave,
                                                UpdateDogSelectSceneLeave};

void ComputeAccessoryRowCells(struct AccessoryRowCells *cells, s32 row) {
    cells->mIconCell = row + 7;
    cells->mRow = row;
    cells->mNameCell = row + 0x13;
    cells->mDetailButtonCell = row + 0xc;
    cells->mWearButtonCells[0] = row + 0x23;
    cells->mWearButtonCells[1] = row + 0x1e;
    cells->mWearButtonCells[2] = row + 0x19;
    cells->mWornMarkCells[0] = row + 0x35;
    cells->mWornMarkCells[1] = row + 0x30;
    cells->mWornMarkCells[2] = row + 0x2b;
    cells->mDogIconCells[0] = row + 0x44;
    cells->mDogIconCells[1] = row + 0x3f;
    cells->mDogIconCells[2] = row + 0x3a;
    cells->mCountLabel = row + 5;
    cells->mNameLabel = row;
}

static inline void ClearAccessoryCountText(u16 *text) {
    *text++ = 0;
    *text++ = 0;
    *text++ = 0;
    *text = 0;
}

void PrintAccessoryRow(struct AccessoryListScene *list, struct AccessoryRowCells *cells, struct ItemEntry *item) {
    BOOL isWearing;
    s32 ownedCount;
    s32 freeCount;
    s32 tens;
    s32 i;
    s32 wornCount;
    s32 itemId;
    struct ItemCountText countText;

    ownedCount = item->mCount;
    ClearAccessoryCountText((u16 *) &countText);
    itemId = item->mId;
    wornCount = 0;
    for (i = 0; i < 3; i++) {
        isWearing = itemId == list->mWornItemIds[i];
        wornCount += isWearing;
        isWearing = itemId == list->mOtherWornItemIds[i];
        wornCount += isWearing;
    }
    freeCount = ownedCount - wornCount;
    ClearTextBoxByKey(0, cells->mNameCell);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, cells->mNameCell, cells->mNameLabel,
                 CopyConsoleMessage(2, 0, item->mMessageId, 0));
    countText.mTimesSign = 0x78;
    tens = freeCount / 0xa;
    countText.mTensDigit = tens % 0xa + 0x30;
    countText.mOnesDigit = freeCount % 0xa + 0x30;
    countText.mTerminator = 0;
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, cells->mNameCell, cells->mCountLabel, &countText, 7);
}

void RefreshAccessoryRow(struct AccessoryListScene *list, s32 itemId) {
    s32 topRow;
    struct ItemEntry *item;
    s32 offset;
    s32 foundOffset;
    s32 itemIndex;
    s32 rowSlot;
    s32 dogColumn;
    struct ItemEntry *cursor;
    struct AccessoryRowCells cells;

    topRow = list->mList.mScroll;
    item = NULL;
    cursor = &list->mItems[topRow] - 1;
    foundOffset = -1;
    for (offset = 0; offset < 5; offset++) {
        itemIndex = (topRow - 1) + offset;
        if (itemIndex >= 0 && itemIndex < list->mItemCount) {
            item = cursor;
            if (cursor->mId == itemId) {
                foundOffset = offset;
                break;
            }
        }
        cursor++;
    }
    if (foundOffset == -1) {
        return;
    }
    rowSlot = (list->mList.mTopSlot + foundOffset) % 5;
    ComputeAccessoryRowCells(&cells, rowSlot);
    PrintAccessoryRow(list, &cells, item);
    SetCellImage(CELL_LAYER_SUB, rowSlot + gWearButtonCells[list->mButtonDog], GetCellImage(CELL_LAYER_SUB, 0x28));
    SetCellVisible(CELL_LAYER_SUB, (u16) (rowSlot + gWornMarkCells[list->mButtonDog]), FALSE);
    for (dogColumn = 0; dogColumn < list->mDogCount; dogColumn++) {
        if (item->mId != list->mWornItemIds[GetNthOwnDogIndex(dogColumn)]) {
            SetCellImage(CELL_LAYER_SUB, rowSlot + gWearButtonCells[dogColumn], GetCellImage(CELL_LAYER_SUB, 0x28));
        }
    }
}

BOOL TryToggleDogAccessory(struct AccessoryListScene *list, s32 row) {
    BOOL isChanged;
    s32 wornCount;
    struct ItemEntry *item;
    s32 dogIndex;
    struct DogObject *dog;
    s32 wornItemId;
    s32 i;
    s32 itemId;
    s32 ownedCount;
    s32 newWornCount;
    s32 limit;
    s32 column;
    struct AccessoryRowCells cells;

    isChanged = FALSE;
    wornCount = 0;
    item = &list->mItems[list->mEntryIndex];
    dogIndex = GetNthOwnDogIndex(list->mButtonDog);
    dog = GetNthOwnDog(list->mButtonDog);
    wornItemId = list->mWornItemIds[dogIndex];
    ComputeAccessoryRowCells(&cells, row);
    itemId = item->mId;
    for (i = 0; i < 3; i++) {
        wornCount += itemId == list->mWornItemIds[i];
        wornCount += itemId == list->mOtherWornItemIds[i];
    }
    if (dog != NULL && list->mButtonDog < list->mDogCount) {
        if (itemId == list->mWornItemIds[dogIndex]) {
            UnloadWornAccessory(dogIndex);
            SetDogWornItemId(dog, -1);
            SetCellVisible(CELL_LAYER_SUB, (u16) (row + gWornMarkCells[list->mButtonDog]), FALSE);
            SetCellImage(CELL_LAYER_SUB, row + gWearButtonCells[list->mButtonDog], GetCellImage(CELL_LAYER_SUB, 0x28));
            list->mWornItemIds[dogIndex] = -1;
            PlayCommonSound(COMMON_SOUND_ACCESSORY_REMOVE);
            RefreshAccessoryRow(list, wornItemId);
            SetSelectedDog(dogIndex);
            isChanged = TRUE;
        } else {
            ownedCount = item->mCount;
            if (ownedCount > wornCount) {
                RequestWornAccessory(dogIndex, itemId);
                SetDogWornItemId(dog, item->mId);
                PlayJingleByIndex(item->mId);
                SetCellVisible(CELL_LAYER_SUB, (u16) (row + gWornMarkCells[list->mButtonDog]), TRUE);
                SetCellImage(CELL_LAYER_SUB, row + gWearButtonCells[list->mButtonDog],
                             GetCellImage(CELL_LAYER_SUB, 0x29));
                list->mWornItemIds[dogIndex] = item->mId;
                PrintAccessoryRow(list, &cells, item);
                newWornCount = wornCount + 1;
                limit = item->mCount;
                if (limit <= newWornCount) {
                    for (column = 0; column < list->mDogCount; column++) {
                        if (item->mId != list->mWornItemIds[GetNthOwnDogIndex(column)]) {
                            SetCellImage(CELL_LAYER_SUB, row + gWearButtonCells[column],
                                         GetCellImage(CELL_LAYER_SUB, 0x2a));
                        }
                    }
                }
                if (wornItemId != -1) {
                    RefreshAccessoryRow(list, wornItemId);
                }
                PlayCommonSound(COMMON_SOUND_ACCESSORY_WEAR);
                SetSelectedDog(dogIndex);
                isChanged = TRUE;
            }
        }
    }
    return isChanged;
}
