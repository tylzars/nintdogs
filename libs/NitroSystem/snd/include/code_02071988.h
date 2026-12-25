#pragma once

#include "types.h"

BOOL StartSoundReverb(void *buffer, u32 bufSize, s32 format, s32 sampleRate, s32 volume);
void StopSoundReverb(s32 fadeFrames);
