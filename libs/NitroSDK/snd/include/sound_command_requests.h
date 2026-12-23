#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void PushCommand_impl(u32 id, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg);
void SNDi_SetTrackParam(int playerNo, u32 trackBitMask, u32 offset, u32 data, int size);
void SNDi_SetPlayerParam(int playerNo, u32 offset, u32 data, int size);
void SND_SetOutputSelector(int left, int right, int channel1, int channel3);
void SND_InvalidateWaveData(const void *start, const void *end);
void SND_InvalidateBankData(const void *start, const void *end);
void SND_InvalidateSeqData(const void *start, const void *end);
void SND_SetupChannelPcm(int chNo, int format, const void *dataaddr, int loop, int loopStart, int loopLen, u32 volume,
                         int shift, int timer, int pan);
void SND_SetChannelVolume(u32 chBitMask, int volume, int shift);
void SND_UnlockChannel(u32 chBitMask, u32 flags);
void SND_LockChannel(u32 chBitMask, u32 flags);

#ifdef __cplusplus
}
#endif
