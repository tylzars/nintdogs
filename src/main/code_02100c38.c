#include "main/code_02100c38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"

// Fills one row of the accessory list
void SetupAccessoryRow(s32 row, s32 itemIndex) {
    s32 ownedCount;
    s32 isWorn;
    s32 unused6;
    s32 unused5;
    s32 unused4;
    s32 unused3;
    s32 unused2;
    s32 unused1;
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
        usedCount += itemId == list->mWornItemIds[dogSlot] ? 1 : 0;
        usedCount += itemId == list->mOtherWornItemIds[dogSlot] ? 1 : 0;
    }
    dogNumber = 0;
    if (list->mDogCount <= 0) {
        return;
    }
    unused4 = 0x28;
    unused5 = 0;
    unused6 = 0x2a;
    do {
        isWorn = (item->mId == list->mWornItemIds[func_0209a094(dogNumber)]);
        if (isWorn != 0) {
            buttonImage = 0x29;
        } else {
            ownedCount = item->mCount;
            if (usedCount >= ownedCount) {
                buttonImage = 0x2a;
            } else {
                buttonImage = 0x28;
            }
        }
        SetCellVisible(2, rowCells[dogNumber + 7], isWorn);
        SetCellImage(2, rowCells[dogNumber + 4], GetCellImage(2, buttonImage));
        dogNumber++;
    } while (dogNumber < list->mDogCount);
}
