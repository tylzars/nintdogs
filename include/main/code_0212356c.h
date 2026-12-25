#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct BestRecordsScene;
void NopUpdateBestRecordsScene(void);
void NopSetupBestRecordsSceneMain(void);
void UpdateBestRecordsSceneMain(struct BestRecordsScene *scene);
void BestRecordsSceneBeforeTransfer(struct BestRecordsScene *scene);
void NopBestRecordsSceneAfterTransfer(void);
void NopSetupBestRecordsSceneEnter(void);
void UpdateBestRecordsSceneEnter(void);
void NopSetupBestRecordsSceneLeave(void);
void UpdateBestRecordsSceneLeave(void);
