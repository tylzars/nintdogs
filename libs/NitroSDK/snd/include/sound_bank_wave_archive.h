#pragma once

#include "wave_data_and_bank_access.h"

void SND_AssignWaveArc(SNDBankData *bank, s32 index, SNDWaveArc *waveArc);
void SND_DestroyBank(SNDBankData *bank);
void SND_DestroyWaveArc(SNDWaveArc *waveArc);
