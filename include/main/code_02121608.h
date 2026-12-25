#pragma once

#include "types.h"

struct DogReportScene;

extern struct SceneHandlers gDogReportSceneHandlers;
extern const u8 gDogReportEntryBoxIds[];
extern const u8 gDogReportEntryLabelIds[];
extern const u8 gDogReportCountLabelIds[];
extern const u8 gDogReportCountBoxIds[];
extern const u8 gDogReportCountCellIds[][2];
extern const u8 gDogReportRankCellIds[][3];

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
