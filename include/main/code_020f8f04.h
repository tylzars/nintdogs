#pragma once

#include "types.h"

#define AG_POINT_BG_FAILED 1
#define AG_POINT_BG_PASSED 2
#define AG_POINT_BG_STREAK 3

struct DogShowTrickList;

BOOL IsScriptNextPressed(void);
void *GetDogName(s32 slot);
s32 GetDogSexBySlot(s32 slot);
s32 GetDogBreedBySlot(s32 slot);
void ResetKeepButtons(void);
void ConsoleResetKeepButtons(void);
void HideKeepBackAndNumber(void);
void OpenClockWindow(void);
void CloseClockWindow(void);
void SetKeepBackButtonVisible(BOOL visible);
void StartKeepBackSlideIn(void);
void StartKeepBackSlideOut(void);
void PlaceKeepBackSlideOut(void);
void StartKeepItemSlideIn(void);
void StartKeepItemSlideOut(void);
void PlaceKeepItemSlideOut(void);
void SetKeepItemSlideDelay(s32 frames);
BOOL SetKeepTouchEnabled(BOOL enabled);
void RequestOpeningScene(void);
void RequestTestScene(void);
void RequestLiveTestScene(void);
void RequestKeyboardScene(s32 entryKind, s32 canCancel, void *text);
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
