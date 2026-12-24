#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct Unk0206ccdc;
struct Unk020bcfb0;
struct ItemObject;

struct Unk020bcfb0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 *mUnk_04;
    /* 08 */ Vec3 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ Vec3 *mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk0206ccdc mUnk_20;
    /* 50 */ u8 pad_50[0x30];
    /* 80 */ struct Unk0206ccdc mUnk_80;
};

extern s32 data_0213e9dc;
extern s32 data_0213e9e0;
extern s32 data_0213e9e4;
extern s32 data_0213e9e8;
extern s32 data_0213e9ec;
extern s32 data_0213e9f4;

void func_020a9a88(struct ItemObject *a0);
void func_020a9ae4(struct ItemObject *a0);
void func_020a9d9c(struct ItemObject *a0);
s32 func_020a9f20(struct ItemObject *a0);
void func_020aa02c(struct ItemObject *a0);
void func_020aa160(struct ItemObject *a0);
