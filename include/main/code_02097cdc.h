#pragma once

#include "types.h"
#include "code_02088dd0.h"

struct Unk02097cdcB;

struct VoiceClip;

struct Unk02097cdcB {
    /* 000 */ s32 mUnk_000[0xc8];
    /* 320 */ struct WaveData mUnk_320[1];
};

void func_02097cdc(struct Unk02097cdcB *a0, struct VoiceClip *a1, s32 a2, s32 a3, u32 a4, u8 a5, s32 a6);
