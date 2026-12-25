#include "Menu/best_records_cells.h"
#include "Item/item_object_init.h"
#include "Save/save_time_stamps.h"
#include "Save/friend_contest_records.h"
#include "Field/field_item_return.h"
#include "Graphics/cell_layout_geometry.h"
#include "Walk/walk_road_scenery.h"
#include "Wireless/friend_info_cells.h"
#include "Menu/best_records_scene.h"
#include "Menu/best_records_text.h"
#include "Walk/walk_map_route.h"
#include "Field/field_state_control.h"
#include "Menu/cell_slide_start.h"
#include "Menu/best_records_setup.h"

const s32 gBestRecordsButtonHiddenX[3] = {-0x100000, -0x140000, -0x180000};
const struct RankCellIds gBestRecordsRankCellIds[4] = {{{0, 1, 2}}, {{3, 4, 5}}, {{6, 7, 8}}, {{9, 10, 11}}};
const u8 gBestRecordsCellIds[20] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19,
};

void UpdateWalkItemState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case ITEM_STATE_FREE:
            item->mMotion.mPos.x -= GetRoadScrollPerFrame();
            if (item->mMotion.mPos.x >= -GetRoadEdgeX()) {
                return;
            }
            ResetFieldItem(gFieldControl);
            LoseWalkRoadItem();
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            return;
    }
}

void MarkWalkItemReached(struct ItemObject *item) {
    BOOL *isReached;

    isReached = item->mWork;
    if (*isReached) {
        return;
    }
    *isReached = TRUE;
    SetWalkRoadItemReached();
}

void UpdateBestRecordsRankCells(struct BestRecordsScene *scene) {
    s32 hideRow;
    s32 i;
    const u8 *recordNumber;
    const struct RankCellIds *rowCells;
    s32 row;
    s32 place;

    for (hideRow = 0; hideRow < 4; hideRow++) {
        for (i = 0; i < 3; i++) {
            SetCellVisible(CELL_LAYER_SUB, gBestRecordsRankCellIds[hideRow].mIds[i], FALSE);
        }
    }
    if ((u32) (scene->mState - BEST_RECORDS_STATE_OPEN_OBJ) > 2) {
        return;
    }
    recordNumber = gBestRecordsRecordNumbers;
    rowCells = gBestRecordsRankCellIds;
    for (row = 0; row < 4; row++) {
        place = GetContestRecord(scene->mKind, *recordNumber)->mPlace;
        if (place >= 1 && place <= 3) {
            SetCellVisible(CELL_LAYER_SUB, rowCells->mIds[place - 1], TRUE);
        }
        recordNumber++;
        rowCells++;
    }
}

void UpdateBestRecordsCells(struct BestRecordsScene *scene) {
    s32 i;

    for (i = 0; i < 3; i++) {
        SetCellShift(2, gBestRecordsButtonCellIds[i], (s16) FROM_FIXED12(scene->mButtonShifts[i].mX),
                     (s16) FROM_FIXED12(scene->mButtonShifts[i].mY));
    }
    for (i = 0; i < 0x14; i++) {
        if ((u32) (scene->mState - BEST_RECORDS_STATE_OPEN_OBJ) <= 2) {
            SetCellVisible(CELL_LAYER_SUB, gBestRecordsCellIds[i], TRUE);
        } else {
            SetCellVisible(CELL_LAYER_SUB, gBestRecordsCellIds[i], FALSE);
        }
    }
    for (i = 0; i < 4; i++) {
        if ((u32) (scene->mState - BEST_RECORDS_STATE_OPEN_OBJ) <= 2 && scene->mRowHasRecord[i]) {
            SetCellVisible(CELL_LAYER_SUB, gBestRecordsIconCellIds[i], TRUE);
        } else {
            SetCellVisible(CELL_LAYER_SUB, gBestRecordsIconCellIds[i], FALSE);
        }
    }
    UpdateBestRecordsRankCells(scene);
}
