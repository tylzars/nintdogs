#pragma once

#include "types.h"

void FadeSamples(void *samples, s32 start, s32 end, s16 startVolume, s16 endVolume, s32 is16Bit);
struct VoiceClip;
void SliceVoiceIntoKeys(void *buffer, struct VoiceClip *voice, s32 bankId, s32 instrument, u32 keyCount);
void SetVoiceInstrument(struct VoiceClip *voice, s32 bankId, s32 instrument);
