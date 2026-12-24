#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_0210f100.h"

struct NNSG3dRS;
struct Unk0207d42cB;
struct SoundEmitter;
struct ItemObject;
struct Unk0210fe90B;
struct Unk02110104E;

struct Unk0210fe90B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ Vec3 mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk02110104E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
};

void func_0210f74c(struct ItemObject *a0, Vec3 *a1);
void func_0210f8f8(struct ItemObject *a0);
void func_0210f904(struct ItemObject *a0, Vec3 *a1);
s32 func_0210fcf4(struct ItemObject *a0, s32 a1);
void func_0210fe08(struct ItemObject *a0);
void func_0210fe60(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_0210fe70(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_0210fe80(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_0210fe90(struct ItemObject *a0, struct Unk0207d42cB **a1, s32 a2);
void func_0210fff0(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_02110058(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_021100c0(struct ItemObject *a0);
