#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "sound_archive_open_and_lookup.h"
#include "code_020723ec.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeqDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);
SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);

#ifdef __cplusplus
}
#endif
