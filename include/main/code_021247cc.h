#pragma once

#include "main/code_02124520.h"

struct ItemObject;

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
extern const s32 gBestRecordsButtonHiddenX[];
extern const u8 gBestRecordsCellIds[];

void UpdateWalkItemState(struct ItemObject *item);
void MarkWalkItemReached(struct ItemObject *item);
void UpdateBestRecordsRankCells(struct BestRecordsSceneView *scene);
void UpdateBestRecordsCells(void *work);
