#pragma once

#include "types.h"

void StartDogShowHoldRound(s32 trick, s32 seconds);
void StartDogShowFreeRound(void);
void OpenDogShowJudge(void);
s32 GetDogShowTrickValue(void);
u16 *GetDogShowTrickText(void);
void RequestDogShowTrickResult(s32 roundType, s32 value, u16 *text);
void RequestDogShowRoundDone(void);
void ShowDogShowMiss(u16 *text);
void ClearDogShowRequests(void);
void SetDogShowPointBg(s32 pointBg);
void ShowDogShowRoundEnd(void);
