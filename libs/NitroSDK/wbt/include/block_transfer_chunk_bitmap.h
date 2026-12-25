#pragma once

#include "block_transfer_replies.h"

BOOL IsChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex);
void MarkChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex);
s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap);
BOOL StoreReceivedChunk(WBTPacketBitmap *bitmap, s32 chunkIndex, void *chunkData);
