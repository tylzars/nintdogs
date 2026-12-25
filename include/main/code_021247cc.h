#pragma once

#include "main/code_02124520.h"

struct ItemObject;

struct RankCellIds {
    /* 0 */ u8 mIds[3];
};

extern const struct RankCellIds gBestRecordsRankCellIds[];
extern const s32 gBestRecordsButtonHiddenX[];
extern const u8 gBestRecordsCellIds[];

void UpdateWalkItemState(struct ItemObject *item);
void MarkWalkItemReached(struct ItemObject *item);
void UpdateBestRecordsRankCells(struct BestRecordsScene *scene);
void UpdateBestRecordsCells(struct BestRecordsScene *scene);
