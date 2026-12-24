#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct Unk0200cf88;
struct Unk02089ccc;
struct Unk020a72f0;
struct Unk020a72f0C;
struct Unk021249c8;
struct Unk021555f8B;

struct Unk020a72f0 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x1e];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x68];
    /* 08a */ s16 mUnk_8a;
    /* 08c */ s16 mUnk_8c;
    /* 08e */ s16 mUnk_8e;
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0xec];
    /* 18c */ struct Unk020a72f0C *mUnk_18c;
    /* 190 */ struct Unk02089ccc mUnk_190;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
};

struct Unk020a72f0C {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
};

s32 func_020a60fc(s32 a0);
s32 func_020a61c0(void);
s32 func_020a61e0(void);
s32 func_020a6200(s32 a0, s32 a1);
s32 func_020a63dc(void);
void func_020a644c(void);
s32 func_020a6468(void);
s32 func_020a6518(void);
s32 func_020a6598(void);
void func_020a6610();
struct Unk021249c8 *func_020a66e0(s32 a0);
void func_020a67c0(struct Unk021249c8 *a0);
void func_020a67f8(struct Unk0200cf88 *a0);
struct Unk021555f8B **func_020a6818(void);
struct Unk021555f8B *func_020a6854(s32 *a0);
void func_020a6920(s32 a0, s32 a1);
s32 func_020a6990(s32 a0);
s32 func_020a6b10(s32 a0);
s32 func_020a6d60(s32 a0);
