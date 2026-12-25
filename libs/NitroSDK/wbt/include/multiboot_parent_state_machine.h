#pragma once

#include "code_0206dc00.h"

BOOL IsChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex);
void MarkChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex);
s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap);
BOOL StoreReceivedChunk(WBTPacketBitmap *bitmap, s32 chunkIndex, void *chunkData);
