#pragma once

#include "types.h"

struct VoicePattern;

void ComputeVoiceBandLevels(struct VoicePattern *pattern, s16 *samples, u32 sampleCount);
