#pragma once

#include "types.h"

struct Unk0206ff0cY;
struct Unk0206ff0cZ;

struct Unk0206ff0cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[21];
};

struct Unk0206ff0cY {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[120];
    /* 1f8 */ struct Unk0206ff0cZ mUnk_1f8[1];
};

s32 WBT_GetCurrentDownloadProgress(s32 blockId, s32 entryIndex, s32 *receivedChunkCountOut, s32 *chunkCountOut);
