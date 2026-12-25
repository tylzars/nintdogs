#pragma once

#include "types.h"
#include "main/code_021232d0.h"

struct ItemObject;
struct BestRecordsSceneView;
struct RankCellIds;

struct BestRecordsSceneView {
    /* 00 */ s32 mState;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s16 mKind;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct ButtonShift mButtonShifts[15];
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ BOOL mRowHasRecord[1];
};

struct RankCellIds {
    /* 0 */ u8 mIds[3];
};

extern const struct RankCellIds gBestRecordsRankCellIds[];
extern const s32 gWalkItemRadii[3];

void UpdateBestRecordsCells(void *work);
void UpdateBestRecordsRankCells(struct BestRecordsSceneView *scene);
void MarkWalkItemReached(struct ItemObject *item);
void UpdateWalkItemState(struct ItemObject *item);
