#pragma once

#include "types.h"
#include "main/code_02120a10.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct DogReportScene;
extern struct SceneHandlers gDogReportSceneHandlers;

void InitDogReportScene(struct DogReportScene *scene);
void NopUpdateDogReportScene(void);
void NopSetupDogReportSceneMain(void);
void UpdateDogReportSceneMain(struct DogReportScene *scene);
void NopDogReportSceneBeforeTransfer(void);
void NopDogReportSceneAfterTransfer(void);
void SetupDogReportSceneEnter(void);
void UpdateDogReportSceneEnter(void);
void NopSetupDogReportSceneLeave(void);
void UpdateDogReportSceneLeave(void);
