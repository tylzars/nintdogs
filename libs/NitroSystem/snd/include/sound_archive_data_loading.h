#pragma once

#include "wave_data_and_bank_access.h"
#include "sound_archive_setup.h"

SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);
void SeqDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
