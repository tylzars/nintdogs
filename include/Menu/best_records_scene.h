#pragma once

#include "types.h"

struct BestRecordsScene;

extern const u8 gBestRecordsButtonCellIds[];
extern const u8 gBestRecordsButtonRectIds[];

void NopUpdateBestRecordsScene(void);
void NopSetupBestRecordsSceneMain(void);
void UpdateBestRecordsSceneMain(struct BestRecordsScene *scene);
void BestRecordsSceneBeforeTransfer(struct BestRecordsScene *scene);
void NopBestRecordsSceneAfterTransfer(void);
void NopSetupBestRecordsSceneEnter(void);
void UpdateBestRecordsSceneEnter(void);
void NopSetupBestRecordsSceneLeave(void);
void UpdateBestRecordsSceneLeave(void);
