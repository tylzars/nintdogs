#pragma once

#include "types.h"
#include "main/code_02120a10.h"

struct DogReportScene;
struct SceneHandlers;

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

extern const u8 gOptionBirthLabelIds[];
extern const u8 gOptionBirthBoxIds[];
extern const u8 gOptionBirthArrowCellIds[][2][2];
extern const u8 gOptionBirthSlideCellIds[];
extern const u8 gDogReportEntryBoxIds[];
extern const u8 gDogReportEntryLabelIds[];
extern const u8 gDogReportCountLabelIds[];
extern const u8 gDogReportCountBoxIds[];
extern const u8 gDogReportCountCellIds[][2];
extern const u8 gDogReportRankCellIds[][3];

void InitOptionBirthScene(struct OptionBirthScene *sceneArg);
void ChangeOptionBirthDate(u32 arrow, u8 *month, u8 *day);
void DrawOptionBirthScene(struct OptionBirthScene *scene);
