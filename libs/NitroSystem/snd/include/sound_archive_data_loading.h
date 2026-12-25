#pragma once

#include "code_020c5e0c.h"
#include "code_02071e20.h"

SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);
void SeqDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
