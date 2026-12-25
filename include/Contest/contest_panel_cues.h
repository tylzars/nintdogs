#pragma once

#include "types.h"

struct DogShowTrickList;

#define AG_POINT_BG_FAILED 1
#define AG_POINT_BG_PASSED 2
#define AG_POINT_BG_STREAK 3

void OpenDcCountNumber(void);
void OpenDcCountTxt(void);
BOOL IsDcScriptCountCue(void);
BOOL IsDcScriptResultCue(void);
BOOL IsDcCountTxtOpen(void);
void ShowDcPoints(s32 grade, s32 points);
void OpenDcEndWindow(s32 place);
BOOL IsAgScriptCountCue(void);
void RequestAgiMapScene(void);
void OpenAgiMapAndCountNumber(void);
void OpenAgPoint(void);
void SetAgPointBg(s32 pointBg);
void ShowAgTimeOut(void);
void ShowAgCourseDone(void);
void OpenDogShowPoint(void);
BOOL IsDogShowScriptCountCue(void);
void OpenDogShowCountNumber(void);
void StartDogShowListRound(struct DogShowTrickList *tricks, s32 count);
