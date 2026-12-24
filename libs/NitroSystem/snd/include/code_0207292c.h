#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "code_020723ec.h"
#include "code_02072b1c.h"

struct Unk02071ae4;
struct Unk020727f8;

struct Unk020727f8 {
    /* 0 */ u8 pad_00[0x4];
};

struct Unk02071ae4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x24];
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk020727f8 mUnk_3c;
};

SNDWaveArc *func_0207292c(u32 a0, NNSSndHeap *a1, BOOL a2);
SNDBankData *func_020729a8(u32 a0, NNSSndHeap *a1, BOOL a2);
NNSSndSeqArc *func_02072a24(u32 a0, NNSSndHeap *a1, BOOL a2);
NNSSndSeqData *func_02072aa0(u32 a0, NNSSndHeap *a1, BOOL a2);
