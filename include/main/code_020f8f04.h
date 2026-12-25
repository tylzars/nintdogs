#pragma once

#include "types.h"

struct DsTrickList;

void StartDsListRound(struct DsTrickList *tricks, s32 count);
void OpenDsCountNumber(void);
s32 IsDsScriptCountCue(void);
void OpenDsPoint(void);
void ShowAgCourseDone(void);
void ShowAgTimeOut(void);
void SetAgPointBg(s32 pointBg);
void OpenAgPoint(void);
void OpenAgiMapAndCountNumber(void);
void RequestAgiMapScene(void);
s32 IsAgScriptCountCue(void);
void OpenDcEndWindow(s32 place);
void ShowDcPoints(s32 grade, s32 points);
s32 IsDcCountTxtOpen(void);
s32 IsDcScriptResultCue(void);
s32 IsDcScriptCountCue(void);
void OpenDcCountTxt(void);
void OpenDcCountNumber(void);
void RequestKeyboardScene(s32 entryKind, s32 a1, void *text);
void RequestLiveTestScene(void);
void RequestTestScene(void);
void RequestOpeningScene(void);
s32 SetKeepTouchEnabled(s32 enabled);
void SetKeepItemSlideDelay(s32 frames);
void PlaceKeepItemSlideOut(void);
void StartKeepItemSlideOut(void);
void StartKeepItemSlideIn(void);
void PlaceKeepBackSlideOut(void);
void StartKeepBackSlideOut(void);
void StartKeepBackSlideIn(void);
void SetKeepBackButtonVisible(s32 visible);
void CloseClockWindow(void);
void OpenClockWindow(void);
void HideKeepBackAndNumber(void);
void ConsoleResetKeepButtons(void);
void ResetKeepButtons(void);
s32 GetDogBreedBySlot(s32 slot);
s32 GetDogSexBySlot(s32 slot);
void *GetDogName(s32 slot);
BOOL IsScriptNextPressed(void);
