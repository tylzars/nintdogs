#pragma once

#include "wave_data_and_bank_access.h"

struct NNSSndHeap;

void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SingleWaveDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
BOOL LoadSingleWave(SNDWaveArc *waveArc, s32 waveNo, u32 fileId, struct NNSSndHeap *heap);
BOOL LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, s32 waveArcNo, u32 fileId, struct NNSSndHeap *heap);
struct NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
void NNS_SndHeapDestroy(struct NNSSndHeap *heap);
