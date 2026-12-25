#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd01c.h"
#include "main/code_020e0524.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "main/code_02123cfc.h"
#include "main/code_02124520.h"
#include "ov004/code_0215a0a0_ov004.h"

const s32 gBestRecordsButtonHiddenX[3] = {-0x100000, -0x140000, -0x180000};
const struct RankCellIds gBestRecordsRankCellIds[4] = {{{0, 1, 2}}, {{3, 4, 5}}, {{6, 7, 8}}, {{9, 10, 11}}};
const u8 gBestRecordsCellIds[20] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19,
};

void UpdateWalkItemState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case 1:
            item->mMotion.mPos.x = item->mMotion.mPos.x - GetRoadScrollPerFrame();
            if (item->mMotion.mPos.x >= -GetRoadEdgeX()) {
                return;
            }
            func_020e0c84(data_02159e94);
            func_ov004_0215a6b4();
            return;
        case 2:
            return;
    }
}

void MarkWalkItemReached(struct ItemObject *item) {
    s32 *isReached;

    isReached = item->mWork;
    if (*isReached != 0) {
        return;
    }
    *isReached = TRUE;
    func_ov004_0215a1d0();
}

void UpdateBestRecordsRankCells(struct BestRecordsSceneView *scene) {
    s32 hideRow;
    s32 hidden;
    s32 i;
    const u8 *recordNumber;
    const struct RankCellIds *cells;
    const struct RankCellIds *rowCells;
    s32 row;
    s32 place;

    cells = gBestRecordsRankCellIds;
    hideRow = 0;
    hidden = 0;
    do {
        for (i = 0; i < 3; i++) {
            func_02102c14(2, cells->mIds[i], hidden);
        }
        hideRow++;
        cells++;
    } while (hideRow < 4);
    if ((u32) (scene->mState - BEST_RECORDS_STATE_OPEN_OBJ) > 2) {
        return;
    }
    recordNumber = gBestRecordsRecordNumbers;
    rowCells = gBestRecordsRankCellIds;
    row = 0;
    do {
        place = func_020cd92c(scene->mKind, *recordNumber)->mUnk_14;
        if (place >= 1 && place <= 3) {
            func_02102c14(2, rowCells->mIds[place - 1], TRUE);
        }
        row++;
        recordNumber++;
        rowCells++;
    } while (row < 4);
}

void UpdateBestRecordsCells(void *work) {
    struct BestRecordsSceneView *scene;
    s32 i;
    const u8 *cellId;

    scene = work;
    cellId = gBestRecordsButtonCellIds;
    for (i = 0; i < 3; i++) {
        func_02102ecc(2, *cellId, (s16) (scene->mButtonShifts[i].mUnk_00 >> 12),
                      (s16) (scene->mButtonShifts[i].mUnk_04 >> 12));
        cellId++;
    }
    cellId = gBestRecordsCellIds;
    for (i = 0; i < 0x14; i++) {
        if ((u32) (scene->mState - BEST_RECORDS_STATE_OPEN_OBJ) <= 2) {
            func_02102c14(2, *cellId, TRUE);
        } else {
            func_02102c14(2, *cellId, FALSE);
        }
        cellId++;
    }
    cellId = gBestRecordsIconCellIds;
    for (i = 0; i < 4; i++) {
        if ((u32) (scene->mState - BEST_RECORDS_STATE_OPEN_OBJ) <= 2 && scene->mRowHasRecord[i] != 0) {
            func_02102c14(2, *cellId, TRUE);
        } else {
            func_02102c14(2, *cellId, FALSE);
        }
        cellId++;
    }
    UpdateBestRecordsRankCells(scene);
}
