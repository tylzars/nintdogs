#pragma once

#include "types.h"

struct DisplaySettingsDesc;
struct BrightnessFade;

void NopFrameCallback(void);
void InitDisplaySettingsDesc(struct DisplaySettingsDesc *desc);
void SetMainLineBrightness(struct BrightnessFade *fade, s32 line);
void SetSubLineBrightness(struct BrightnessFade *fade, s32 line);
struct BrightnessFade *InitBrightnessFade(struct BrightnessFade *fade, s32 screen);
void UpdateBrightnessFade(struct BrightnessFade *fade);
void UpdateBrightnessWipe(struct BrightnessFade *fade);
void StartBrightnessWipeToClear(struct BrightnessFade *fade);
void StartBrightnessWipeToFaded(struct BrightnessFade *fade);
void InitBrightnessFades(void);
