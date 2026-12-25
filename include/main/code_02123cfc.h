#pragma once

#include "types.h"

struct BestRecordsScene;

extern const u8 gBestRecordsRecordNumbers[];
extern const u8 gBestRecordsIconCellIds[];
extern const u8 gBestRecordsScoreCellIds[];
extern const u8 gBestRecordsNameLabelIds[];
extern const u8 gBestRecordsScoreLabelIds[];
extern const u8 gBestRecordsNameCellIds[];

void PrintBestRecords(struct BestRecordsScene *scene);
