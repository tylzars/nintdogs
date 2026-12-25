#pragma once

#include "types.h"

extern struct FrameCallbacks gFrameCallbacks;

s32 RunFrames(s32 frameCount);
s32 PrepareDisplayFrame(void);
s32 FinishDisplayFrame(void);
s32 RecordFrameTimes(void);
s32 RecordFrameTimesNoCallback(void);
s32 StartFadeToClear(s16 frameCount);
s32 StartMainFadeToClear(s16 frameCount);
s32 StartSubFadeToClear(s16 frameCount);
void StartWipeToClear(void);
void StartFadeToFadedNegative(s16 frameCount);
void StartFadeToFadedPositive(s16 frameCount);
void StartMainFadeToFadedPositive(s16 frameCount);
void StartSubFadeToFadedPositive(s16 frameCount);
void StartWipeToFaded(void);
s32 RunFramesUntilFaded(void (*updateFunc)(), void (*afterFunc)());
BOOL AreBrightnessFadesFaded(void);
BOOL IsMainBrightnessFadeFaded(void);
BOOL IsSubBrightnessFadeFaded(void);
BOOL AreBrightnessFadesClear(void);
BOOL IsMainBrightnessFadeClear(void);
BOOL IsSubBrightnessFadeClear(void);
void SetFrameCallback(s32 phase, void (*callback)());
