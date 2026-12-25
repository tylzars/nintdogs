#include "Shop/dog_color_select_scene.h"
#include "System/frame_loop_and_fading.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/sound_effect_players.h"
#include "Camera/field_camera_control.h"
#include "Shop/item_shop_scene.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Dog/dog_slot_lookup.h"
#include "Shop/shop_item_lists.h"
#include "Field/field_frame_loop.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_state_control.h"
#include "Shop/shop_screen.h"
#include "Item/item_icons_and_counts.h"
#include "Menu/dog_select_scene.h"

static inline void ShowDogColorSelectDogs(void) {
    struct CellTriple cells = {{9, 0xa, 0xb}};
    s32 firstCell;
    s32 secondCell;
    void *dog;
    struct DogLoader *loader;
    s32 cell;
    s32 dogIndex;
    BOOL isFirstShown;

    for (dogIndex = 0, firstCell = 0xc, secondCell = 0xd; dogIndex < 3; dogIndex++, firstCell += 2, secondCell += 2) {
        dog = GetDogObject((s16) dogIndex);
        if (dog != NULL) {
            loader = GetDogLoader(GetDogIndex(dog));
            cell = cells.mCells[dogIndex];
            QueueCellImageUpload(2, cell, GetCellPalette(2, cell), loader->mCellLayout, loader->mNceData,
                                 loader->mPalette, 1, 1);
            isFirstShown = GetDogSex(dog) == 0;
            SetCellVisible(CELL_LAYER_SUB, (u16) firstCell, isFirstShown);
            SetCellVisible(CELL_LAYER_SUB, (u16) secondCell, !isFirstShown);
        }
    }
}

s16 gDogColorSelectPressCellX[3] = {0, 0x58, 0xb0};

void InitDogColorSelectScene(struct DogColorSelectScene *scene) {
    struct ShopParams *params;
    struct ItemEntry *item;
    NNSG2dBinaryFileHeader *rects;
    s32 boxIndex;
    void *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    void *labelLayout;
    s32 cell;

    params = &scene->mShopParams;
    item = FindItem(params->mItemKind, params->mItemId);
    LoadConsoleArchive(CONSOLE_ARCHIVE_KENNEL_CHOICE);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_CHOICE, "/ht_shopDogColorSelect_00.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_CHOICE, "/ht_shopDogColorSelect_00.bncl");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_CHOICE, "/ht_shop_obj_00.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_CHOICE, "/ht_shop_obj_00.NCLR");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_KENNEL_CHOICE, "/ht_shopDogColorSelect_00.bnll");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    SetLayerLabelLayout(2, labelLayout);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_KENNEL_CHOICE, "/ht_shopDogColorSelect_bg_00.NCLR",
                     "/ht_shopDogColorSelect_bg_00.NCGR", "", "/ht_shopDogColorSelect_bg_00.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    SetConsoleMessageFile(2, 1, MESSAGE_FILE_SHOP);
    {
        struct CellTriple textCells = {{0, 1, 2}};

        ResetTextBoxes();
        for (boxIndex = 0; boxIndex < 3; boxIndex++) {
            cell = textCells.mCells[boxIndex];
            FindOrCreateObjTextBox(0, nceData, cellLayout, cell, 0);
            ClearTextBoxByKey(0, cell);
        }
    }
    PrintTextBox(0, labelLayout, 0, 0, CopyConsoleMessage(2, 1, item->mMessageId, 0));
    PrintTextBox(0, labelLayout, 1, 1, CopyConsoleMessage(2, 1, item->mMessageId, 1));
    PrintTextBox(0, labelLayout, 2, 2, CopyConsoleMessage(2, 1, 0x238e, 0));
    ShowDogColorSelectDogs();
    SetCellVisible(CELL_LAYER_SUB, 6, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 7, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 8, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 0x12, FALSE);
    ClearSelectedDog();
    CloseMessageWindow();
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(FALSE);
}

void NopUpdateDogColorSelectScene(void) {}

void SetupDogColorSelectSceneMain(struct DogColorSelectScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mState = 0;
}

void UpdateDogColorSelectSceneMain(struct DogColorSelectScene *scene) {
    s32 state;
    s16 *dogIndex;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;
    s32 keptTouchY;

    state = scene->mState;
    dogIndex = &scene->mDogIndex;
    switch (state) {
        case 0:
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = 3;
                keptTouchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = keptTouchY;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            *dogIndex = -1;
            switch (rect) {
                case 0:
                    if (GetDogObject(0) != NULL) {
                        *dogIndex = 0;
                    }
                    break;
                case 1:
                    if (GetDogObject(1) != NULL) {
                        *dogIndex = 1;
                    }
                    break;
                case 2:
                    if (GetDogObject(2) != NULL) {
                        *dogIndex = 2;
                    }
                    break;
            }
            if (*dogIndex < 0) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 1;
            PlayCommonSound(COMMON_SOUND_DOG_SELECT);
            SetCellVisible(CELL_LAYER_SUB, 0x12, TRUE);
            SetCellVisible(CELL_LAYER_SUB, (u16) (*dogIndex + 3), FALSE);
            SetCellVisible(CELL_LAYER_SUB, (u16) (*dogIndex + 6), TRUE);
            SetCellOffset(CELL_LAYER_SUB, 0x12, gDogColorSelectPressCellX[*dogIndex], 0);
            SetCellOffset(CELL_LAYER_SUB, (u16) (*dogIndex + 9), 2, 2);
            SetCellOffset(CELL_LAYER_SUB, (u16) ((*dogIndex << 1) + 0xc), 2, 2);
            SetCellOffset(CELL_LAYER_SUB, (u16) ((*dogIndex << 1) + 0xd), 2, 2);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            SetKeepTouchEnabled(FALSE);
            return;
        case 1:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 2;
            SetCellVisible(CELL_LAYER_SUB, 0x12, FALSE);
            SetCellVisible(CELL_LAYER_SUB, (u16) (*dogIndex + 3), TRUE);
            SetCellVisible(CELL_LAYER_SUB, (u16) (*dogIndex + 6), FALSE);
            SetCellOffset(CELL_LAYER_SUB, (u16) (*dogIndex + 9), 0, 0);
            SetCellOffset(CELL_LAYER_SUB, (u16) ((*dogIndex << 1) + 0xc), 0, 0);
            SetCellOffset(CELL_LAYER_SUB, (u16) ((*dogIndex << 1) + 0xd), 0, 0);
            return;
        case 2:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            RequestShopDetailScene(TRUE);
            SetSelectedDog(*dogIndex);
            return;
        case 3:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            RequestShopScene(4);
            return;
        default:
            return;
    }
}

struct SceneHandlers gDogColorSelectSceneHandlers = {0,
                                                     'Chc-',
                                                     'Knnl',
                                                     InitDogColorSelectScene,
                                                     NopUpdateDogColorSelectScene,
                                                     SetupDogColorSelectSceneMain,
                                                     UpdateDogColorSelectSceneMain,
                                                     NopDogColorSelectSceneBeforeTransfer,
                                                     (s32(*)()) NopDogColorSelectSceneAfterTransfer,
                                                     SetupDogColorSelectSceneEnter,
                                                     UpdateDogColorSelectSceneEnter,
                                                     SetupDogColorSelectSceneLeave,
                                                     UpdateDogColorSelectSceneLeave};

void NopDogColorSelectSceneBeforeTransfer(void) {}

void NopDogColorSelectSceneAfterTransfer(void) {}

void SetupDogColorSelectSceneEnter(struct DogColorSelectScene *scene) {
    s32 prevScene;

    prevScene = gConsole->mPrevScene;
    switch (prevScene) {
        default:
            return;
        case SCENE_SHOP:
            StartMainFadeToClear(0xa);
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
        case SCENE_SHOP_DETAIL:
            RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
    }
}

void UpdateDogColorSelectSceneEnter(void) {
    if (!IsCircleWipeDone()) {
        return;
    }
    if (!IsMainBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
}

void SetupDogColorSelectSceneLeave(void) {
    if (gConsole->mNextScene != SCENE_SHOP) {
        return;
    }
    StartMainFadeToFadedPositive(0xa);
}

void UpdateDogColorSelectSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mFadeLevel != 0) {
        return;
    }
    if (console->mNextScene == SCENE_SHOP) {
        if (!IsMainBrightnessFadeFaded()) {
            return;
        }
        ReleaseColorSelectDogs();
        ClearSelectedDog();
        gConsole->mLeaveDone = TRUE;
    } else {
        console->mLeaveDone = TRUE;
    }
}

static inline struct ShopScene *GetShopScene(struct Console *console) {
    return (struct ShopScene *) console->mSceneWork;
}

void DrawShopRow(s32 slot, s32 itemIndex) {
    struct Console *console = gConsole;
    struct ShopScene *sceneData = GetShopScene(console);
    struct ShopParams *params = &console->mShopParams;
    u16 iconCell = slot + 0x1b;
    u16 nameCell = slot + 0xa;
    u16 priceCell = slot + 0xf;
    u16 dogIconCell = slot + 0x20;
    u16 nameLabel = slot;
    u16 priceLabel = slot + 5;
    u16 ownedLabel = slot + 6;
    s32 index = itemIndex;
    s32 shopKind;
    struct ItemEntry *item;
    void *nameText;
    s32 ownedCount;
    s32 dogNumber;
    struct DogSaveData *dog;
    s32 tens;
    s32 rowKind;
    s32 category;
    s32 iconSet;
    u16 ownedText[4];
    u16 priceText[12] = {0};

    if (itemIndex < 0 || itemIndex >= 0x46) {
        index = 0;
    }
    item = &sceneData->mItems[index];
    shopKind = params->mShopKind;
    nameText = shopKind == SHOP_KIND_REFORM || shopKind == SHOP_KIND_KENNEL
                   ? CopyConsoleMessage(2, 1, item->mMessageId, 0)
                   : CopyConsoleMessage(2, 0, item->mMessageId, 0);
    ClearTextBoxByKey(0, nameCell);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, nameCell, nameLabel, nameText);
    FormatDollarPrice(priceText, 0xc, GetShopPrice(item, params->mShopKind));
    ClearTextBoxByKey(0, priceCell);
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, priceCell, priceLabel, priceText, 7);
    if (params->mShopKind == SHOP_KIND_RECYCLE) {
        ownedCount = item->mCount;
        if (params->mItemGroup == 4) {
            for (dogNumber = 0; dogNumber < CountDogs(); dogNumber++) {
                dog = GetNthHomeDog(dogNumber);
                if (dog != NULL && item->mId == dog->mWornItemId) {
                    ownedCount--;
                }
            }
        }
        ownedText[0] = 'x';
        tens = ownedCount / 0xa;
        ownedText[3] = 0;
        ownedText[1] = tens % 0xa + '0';
        ownedText[2] = ownedCount % 0xa + '0';
        PrintTextBoxFixedPitch(0, GetLayerLabelLayout(2), nameCell, ownedLabel, ownedText, 7);
    }
    rowKind = params->mShopKind;
    if (rowKind == SHOP_KIND_REFORM) {
        return;
    }
    if (rowKind == SHOP_KIND_KENNEL) {
        QueueCellImageUpload(2, dogIconCell, GetCellPalette(2, dogIconCell),
                             sceneData->mDogIcons[itemIndex].mCellLayout, sceneData->mDogIcons[itemIndex].mNceData,
                             sceneData->mDogIcons[itemIndex].mPalette, 1, 1);
        return;
    }
    category = item->mCategory;
    iconSet = 0;
    switch (category) {
        case ITEM_CATEGORY_TOY:
            iconSet = 1;
            break;
        case ITEM_CATEGORY_CARE:
            iconSet = 2;
            break;
        case ITEM_CATEGORY_MUSIC:
            iconSet = 3;
            break;
        case ITEM_CATEGORY_SPORTS:
            iconSet = 4;
            break;
        case ITEM_CATEGORY_ACCESSORY:
            iconSet = 5;
            break;
        case ITEM_CATEGORY_CLOCK:
            iconSet = 6;
            break;
        case ITEM_CATEGORY_DUST:
            iconSet = 7;
            break;
    }
    LoadCellImage(iconSet, 2, iconCell, item->mIconName, slot + 8);
}
