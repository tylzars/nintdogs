#pragma once

#include "types.h"

BOOL StartRecordSound(s32 kind, s32 position, s32 volume);
void StartVoiceRecordSound(s32 position);
void StopRecordSoundNow(void);
BOOL StopRecordSound(s32 fadeFrames);
void UpdateRecordSound(void);
void SetRecordModulation(s32 penDelta);
s32 GetRecordLength(s32 kind);
void PauseRecordSound(BOOL pause);
void PlayRecordEndNoise(void);
void PlayRecordScratchSound(s32 delta, BOOL isOnRecord);
