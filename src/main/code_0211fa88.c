#include "main/code_0211fa88.h"
#include "main/code_020208f4.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211e344.h"
#include "main/code_021081f0.h"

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
    s32 dogCount;
    u32 secondCell;
    u32 firstCell;
    struct DogObject *dog;

    for (index = 0; index < 4; index++) {
        for (cell = 0; cell < gOwnerInfoButtonCellCounts[index]; cell++) {
            SetCellVisible(CELL_LAYER_SUB, gOwnerInfoButtonCells[index].mCellIds[cell], TRUE);
            SetCellShift(2, gOwnerInfoButtonCells[index].mCellIds[cell], scene->mButtonOffsets[index].mX << 4 >> 0x10,
                         scene->mButtonOffsets[index].mY << 4 >> 0x10);
        }
    }
    for (index = 0; index < 0xb; index++) {
        SetCellVisible(CELL_LAYER_SUB, gOwnerInfoPageCellIds[index], TRUE);
        SetCellShift(2, gOwnerInfoPageCellIds[index], 0, scene->mPageSlideY << 4 >> 0x10);
    }
    dogCount = 0;
    for (index = 0; index < 3; index++) {
        SetCellVisible(CELL_LAYER_SUB, gOwnerInfoDogCellIds[index], dogCount);
        firstCell = gOwnerInfoDogMarkCells[index].mFirstCellId;
        SetCellVisible(CELL_LAYER_SUB, firstCell, dogCount);
        secondCell = gOwnerInfoDogMarkCells[index].mSecondCellId;
        SetCellVisible(CELL_LAYER_SUB, secondCell, dogCount);
        SetCellShift(2, firstCell, dogCount, scene->mPageSlideY << 4 >> 0x10);
        SetCellShift(2, secondCell, dogCount, scene->mPageSlideY << 4 >> 0x10);
    }
    for (index = 0; index < 3; index++) {
        dog = GetDogObject((s16) index);
        if (dog != NULL) {
            SetCellVisible(CELL_LAYER_SUB, gOwnerInfoDogCellIds[dogCount], TRUE);
            SetCellShift(2, gOwnerInfoDogCellIds[dogCount], 0, scene->mPageSlideY << 4 >> 0x10);
            if (GetDogSex(dog) == 0) {
                SetCellVisible(CELL_LAYER_SUB, gOwnerInfoDogMarkCells[dogCount].mFirstCellId, TRUE);
                SetCellVisible(CELL_LAYER_SUB, gOwnerInfoDogMarkCells[dogCount].mSecondCellId, FALSE);
            } else {
                SetCellVisible(CELL_LAYER_SUB, gOwnerInfoDogMarkCells[dogCount].mFirstCellId, FALSE);
                SetCellVisible(CELL_LAYER_SUB, gOwnerInfoDogMarkCells[dogCount].mSecondCellId, TRUE);
            }
            dogCount++;
        }
    }
    cellIdPtr = (u8 *) &gOwnerInfoIconCellId;
    SetCellVisible(CELL_LAYER_SUB, *cellIdPtr, TRUE);
    SetCellShift(2, *cellIdPtr, (s16) FROM_FIXED12(scene->mIconOffsetX), (s16) FROM_FIXED12(scene->mIconOffsetY));
    cellIdPtr = (u8 *) &gOwnerInfoEditButtonCellId;
    SetCellVisible(CELL_LAYER_SUB, *cellIdPtr, TRUE);
    SetCellShift(2, *cellIdPtr, scene->mEditButtonSlideX << 4 >> 0x10, 0);
    for (index = 0; index < 2; index++) {
        SetCellVisible(CELL_LAYER_SUB, gOwnerInfoEditSlideCellIds[index], TRUE);
        SetCellShift(2, gOwnerInfoEditSlideCellIds[index], scene->mEditCellsSlideX << 4 >> 0x10, 0);
    }
}
