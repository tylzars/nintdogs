#pragma once

#include "types.h"
#include "code_0206dc00.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 StoreReceivedChunk(Unk0206dc00C *a, s32 b, void *c);
s32 WBTi_FindBitmapIndex(Unk0206dc00C *bitmap);
void MarkChunkReceived(Unk0206dc00C *a, s32 b);
s32 IsChunkReceived(Unk0206dc00C *a, s32 b);

#ifdef __cplusplus
}
#endif
