#include "Menu/accessory_list_row.h"
#include "Dog/dog_slot_lookup.h"
#include "Menu/accessory_list_scene.h"
#include "Menu/console_scene_switching.h"
#include "Item/item_icons_and_counts.h"

// Fills one row of the accessory list
void SetupAccessoryRow(s32 row, s32 itemIndex) {
    s32 ownedCount;
    BOOL isWorn;
    s32 usedCount;
    s32 buttonImage;
    s32 dogSlot;
    struct ItemEntry *item;
    s32 itemId;
    struct AccessoryListScene *list;
    s32 dogNumber;
    s32 index;
    u16 rowCells[18];

    index = itemIndex;
    list = (struct AccessoryListScene *) gConsole->mSceneWork;
    usedCount = 0;
    ComputeAccessoryRowCells((struct AccessoryRowCells *) rowCells, row);
    if (index < 0 || index >= 0x46) {
        index = 0;
    }
    item = &list->mItems[index];
    PrintAccessoryRow(list, (struct AccessoryRowCells *) rowCells, item);
    LoadCellImage(5, 2, rowCells[0], item->mIconName, row);
    itemId = item->mId;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        usedCount += itemId == list->mWornItemIds[dogSlot];
        usedCount += itemId == list->mOtherWornItemIds[dogSlot];
    }
    for (dogNumber = 0; dogNumber < list->mDogCount; dogNumber++) {
        isWorn = item->mId == list->mWornItemIds[GetNthOwnDogIndex(dogNumber)];
        if (isWorn) {
            buttonImage = 0x29;
        } else {
            ownedCount = item->mCount;
            if (usedCount >= ownedCount) {
                buttonImage = 0x2a;
            } else {
                buttonImage = 0x28;
            }
        }
        SetCellVisible(CELL_LAYER_SUB, rowCells[dogNumber + 7], isWorn);
        SetCellImage(CELL_LAYER_SUB, rowCells[dogNumber + 4], GetCellImage(CELL_LAYER_SUB, buttonImage));
    }
}
