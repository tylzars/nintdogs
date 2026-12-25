#pragma once

#include "types.h"

s32 StartSoundReverb(void *buffer, u32 bufSize, s32 format, s32 sampleRate, s32 volume);
void StopSoundReverb(s32 fadeFrames);
