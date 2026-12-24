#pragma once

#include "types.h"
#include "code_020723ec.h"

void SND_DestroyWaveArc(SNDWaveArc *waveArc);
void SND_DestroyBank(SNDBankData *bank);
void SND_AssignWaveArc(SNDBankData *bank, s32 index, SNDWaveArc *waveArc);
