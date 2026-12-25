#pragma once

#include "types.h"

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
