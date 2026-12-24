#pragma once

#include "types.h"
#include "code_020742bc.h"

struct Unk0213cc00 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04[2];
    /* 0c */ MtxFx33 mUnk_0c;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
};

void MTX_Copy43To44_(const void *a0, void *a1);
extern struct Unk0213cc00 data_0213cc48;
s32 MIi_CpuSend32(const void *a0, volatile void *a1, u32 a2);

void func_02075eac(NNSG3dRS *a0, u32 a1);
