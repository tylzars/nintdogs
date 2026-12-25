#pragma once

#include "types.h"
#include "code_0206dc00.h"

s32 StoreReceivedChunk(WBTPacketBitmap *a, s32 b, void *c);
s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap);
void MarkChunkReceived(WBTPacketBitmap *a, s32 b);
s32 IsChunkReceived(WBTPacketBitmap *a, s32 b);
