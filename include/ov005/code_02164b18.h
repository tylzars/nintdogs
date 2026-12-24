#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk020b2748;
struct Unk021249c8;
void func_ov005_02164c20(struct Unk020b2748 *a0);
void func_ov005_02164b18(struct Unk021249c8 *a0);

struct Unk02081174;
struct Unk020a7924;
struct Unk020b2748;
struct Unk021249c8;
struct Unkov005_02164d60Z;
struct Unkov005_02165080;
struct Unkov005_021650cc;
struct Unkov005_021652cc;
struct Unkov005_02165308Z;

struct Unkov005_02164d60Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_02165080 {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x60];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x16];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x168];
    /* 214 */ struct Unkov005_021650cc *mUnk_214;
};

struct Unkov005_021650cc {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02081174 *mUnk_08;
    /* 0c */ struct Unk02081174 *mUnk_0c;
    /* 10 */ struct Unk02081174 *mUnk_10;
    /* 14 */ struct Unk02081174 *mUnk_14;
    /* 18 */ s16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
};

struct Unkov005_02165308Z {
    /* 0 */ s32 mUnk_00[3];
};

extern s32 data_ov005_02165f74;
extern struct Unk021249c8 *data_ov005_02165fac;

void func_ov005_02164d60(struct Unk020b2748 *a0);
void func_ov005_02164f14(struct Unk020b2748 *a0);
void func_ov005_02165080(struct Unkov005_02165080 *a0);
void func_ov005_021650cc(struct Unk021249c8 *a0);
s32 func_ov005_021652cc(struct Unkov005_021652cc *a0);
s32 func_ov005_02165308(struct Unk021249c8 *a0, void *a1);
void func_ov005_02165430(struct Unk021249c8 *a0);
void func_ov005_021654b0(struct Unk020a7924 *a0, s32 *a1);
void func_ov005_021654c0(struct Unk020a7924 *a0, s32 *a1);
void func_ov005_021654d0(struct Unk020a7924 *a0, s32 *a1, s32 a2);
void func_ov005_02165578(struct Unk02081174 *a0);
void func_ov005_02165764(struct Unk02081174 *a0);
