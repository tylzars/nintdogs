#pragma once

#include "types.h"
#include "main/code_0203ec80.h"

struct Unk0206ccdc;
struct Unk020a9a88;
struct Unk020a9a88B;
struct Unk020aa380Z;
struct Unk020bcfb0;
struct Unk020bd010;
struct Unk021249c8;

struct Unk020a9a88 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 mUnk_3c[0x150];
    /* 18c */ struct Unk020a9a88B *mUnk_18c;
};

struct Unk020a9a88B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
};

struct Unk020aa380Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bcfb0 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk0206ccdc mUnk_20;
    /* 50 */ u8 pad_50[0x30];
    /* 80 */ struct Unk0206ccdc mUnk_80;
};

struct Unk020bd010 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

extern s32 data_0213e9dc;
extern s32 data_0213e9e0;
extern s32 data_0213e9e4;
extern s32 data_0213e9e8;
extern s32 data_0213e9ec;
extern s32 data_0213e9f4;

void func_020a9a88(struct Unk020a9a88 *a0);
void func_020a9ae4(struct Unk021249c8 *a0);
void func_020a9d9c(struct Unk021249c8 *a0);
s32 func_020a9f20(struct Unk021249c8 *a0);
void func_020aa02c(struct Unk021249c8 *a0);
void func_020aa160(struct Unk021249c8 *a0);
void func_020aa218(struct Unk021249c8 *a0);
void func_020aa380(struct Unk021249c8 *a0);
void func_020aa550(struct Unk021249c8 *a0);
