#pragma once

#include "types.h"

struct VoiceClip;

void SetVoiceInstrument(struct VoiceClip *voice, s32 bankId, s32 instrument);
void SliceVoiceIntoKeys(void *buffer, struct VoiceClip *voice, s32 bankId, s32 instrument, u32 keyCount);
void FadeSamples(void *samples, s32 start, s32 end, s16 startVolume, s16 endVolume, BOOL is16Bit);
