#pragma once

#include "types.h"

struct CircleWipeState;

extern struct CircleWipeState gSubCircleWipe;

void SetGrowingWipeBrightness(struct CircleWipeState *wipe);
void SetShrinkingWipeBrightness(struct CircleWipeState *wipe);
void SetCircleWipeWindowLine(struct CircleWipeState *wipe, s32 line);
void InitCircleWipe(struct CircleWipeState *wipe, BOOL useWindows);
void InitSubCircleWipe(void);
void UpdateGrowingCircleWipe(struct CircleWipeState *wipe);
void UpdateShrinkingCircleWipe(struct CircleWipeState *wipe);
void StartGrowingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount);
void StartShrinkingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount);
void StartGrowingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY);
void StartShrinkingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY);
