#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211e344.h"

const struct ButtonCellIds gOwnerInfoButtonCells[4] = {
    {{0, 0, 0, 0, 0, 0}}, {{2, 19, 0, 0, 0, 0}}, {{1, 22, 23, 24, 25, 26}}, {{3, 20, 0, 0, 0, 0}}};

const u8 gOwnerInfoIconCellId = 7;
const u8 gOwnerInfoEditButtonCellId = 0x20;
const u8 gOwnerInfoDogCellIds[4] = {6, 8, 9, 0};
const u8 gOwnerInfoButtonCellCounts[4] = {1, 2, 6, 2};
const u8 gOwnerInfoEditSlideCellIds[] = "9:";
const struct DogMarkCellPair gOwnerInfoDogMarkCells[4] = {{0xa, 0xb}, {0xc, 0xd}, {0xe, 0xf}, {0, 0}};
const u8 gOwnerInfoPageCellIds[12] = {4, 5, 0x10, 0x11, 0x12, 0x15, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0};

void UpdateOwnerInfoSceneCells(struct OwnerInfoScene *scene) {
    s32 index;
    u8 *cellIdPtr;
    s32 cell;
    s32 unused1;
    s32 zeroX;
    s32 dogCount;
    u32 secondCell;
    u32 firstCell;
    s32 unused2;
    s32 zero1;
    s32 zero2;
    s32 zero3;
    struct DogObject *dog;
    s32 unused3;
    s32 zeroY;

    for (index = 0; index < 4; index++) {
        for (cell = 0; cell < gOwnerInfoButtonCellCounts[index]; cell++) {
            func_02102c14(2, gOwnerInfoButtonCells[index].mCellIds[cell], 1);
            func_02102ecc(2, gOwnerInfoButtonCells[index].mCellIds[cell], scene->mButtonOffsets[index].mX << 4 >> 0x10,
                          scene->mButtonOffsets[index].mY << 4 >> 0x10);
        }
    }
    zeroX = 0;
    for (index = 0; index < 0xb; index++) {
        func_02102c14(2, gOwnerInfoPageCellIds[index], 1);
        func_02102ecc(2, gOwnerInfoPageCellIds[index], zeroX, scene->mPageSlideY << 4 >> 0x10);
    }
    dogCount = 0;
    for (index = 0; index < 3; index++) {
        func_02102c14(2, gOwnerInfoDogCellIds[index], dogCount);
        firstCell = gOwnerInfoDogMarkCells[index].mFirstCellId;
        func_02102c14(2, firstCell, dogCount);
        secondCell = gOwnerInfoDogMarkCells[index].mSecondCellId;
        func_02102c14(2, secondCell, dogCount);
        func_02102ecc(2, firstCell, dogCount, scene->mPageSlideY << 4 >> 0x10);
        func_02102ecc(2, secondCell, dogCount, scene->mPageSlideY << 4 >> 0x10);
    }
    zero1 = 0;
    zero2 = 0;
    zero3 = 0;
    for (index = 0; index < 3; index++) {
        dog = func_01ffdb08((s16) index);
        if (dog != NULL) {
            func_02102c14(2, gOwnerInfoDogCellIds[dogCount], 1);
            func_02102ecc(2, gOwnerInfoDogCellIds[dogCount], zero1, scene->mPageSlideY << 4 >> 0x10);
            if (func_020280f0(dog) == 0) {
                func_02102c14(2, gOwnerInfoDogMarkCells[dogCount].mFirstCellId, 1);
                func_02102c14(2, gOwnerInfoDogMarkCells[dogCount].mSecondCellId, zero3);
            } else {
                func_02102c14(2, gOwnerInfoDogMarkCells[dogCount].mFirstCellId, zero2);
                func_02102c14(2, gOwnerInfoDogMarkCells[dogCount].mSecondCellId, 1);
            }
            dogCount++;
        }
    }
    cellIdPtr = (u8 *) &gOwnerInfoIconCellId;
    func_02102c14(2, *cellIdPtr, 1);
    func_02102ecc(2, *cellIdPtr, (s16) (scene->mIconOffsetX >> 0xc), (s16) (scene->mIconOffsetY >> 0xc));
    cellIdPtr = (u8 *) &gOwnerInfoEditButtonCellId;
    func_02102c14(2, *cellIdPtr, 1);
    func_02102ecc(2, *cellIdPtr, scene->mEditButtonSlideX << 4 >> 0x10, 0);
    zeroY = 0;
    for (index = 0; index < 2; index++) {
        func_02102c14(2, gOwnerInfoEditSlideCellIds[index], 1);
        func_02102ecc(2, gOwnerInfoEditSlideCellIds[index], scene->mEditCellsSlideX << 4 >> 0x10, zeroY);
    }
}
