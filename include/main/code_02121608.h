#pragma once

#include "types.h"

struct DogReportScene {
    /* 0000 */ s32 mState;
    /* 0004 */ s32 mNextState;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x3c];
    /* 0048 */ s32 mChoice;
    /* 004c */ u8 pad_4c[0x1cbc];
    /* 1d08 */ s32 mSavedChoice;
    /* 1d0c */ s32 mDogIndex;
};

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
