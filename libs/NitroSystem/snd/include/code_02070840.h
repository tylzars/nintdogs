#pragma once

#include "types.h"
#include "code_0200c0d8.h"
#include "code_020703a4.h"
#include "code_020723ec.h"

struct Unk020706f4;
struct Unk02070840;
struct Unk02070c84B;
struct Unk020737fc;

struct Unk020706f4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02070840 *mUnk_04;
    /* 08 */ u8 pad_08[0x14];
    /* 1c */ struct Unk020737fc mUnk_1c;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 pad_2f[0x1];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x6];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 pad_3d[0x1];
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
};

struct Unk02070840 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

void func_02070840(NNSSndSeqPlayer *a0, const void *a1, u32 a2, SNDBankData *a3);
void func_020708bc(NNSSndSeqPlayer *a0);
