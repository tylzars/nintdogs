#pragma once

#include "types.h"
#include "code_0203de80.h"

struct Unk02025bfc;
struct Unk02089ccc;
struct Unk020a6610Y;
struct Unk020a6610Z;
struct Unk020a72f0;
struct Unk020a72f0C;
struct Unk020c8b58W;
struct Unk020c8b58X;
struct Unk020c8b58Y;
struct Unk020c8b58Z;
struct Unk021249c8;
struct Unk021555f8B;

struct Unk020a6610Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk020a6610Y {
    /* 00 */ struct Unk020a6610Z mUnk_00[1];
    /* 04 */ s32 mUnk_04[7];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
};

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

struct Unk020c8b58Z {
    /* 00 */ s32 pad_00[17];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

struct Unk020c8b58Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020c8b58X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020c8b58W {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u8 mUnk_04[0x24];
    /* 028 */ void *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x2];
    /* 032 */ u16 mUnk_32;
    /* 034 */ u16 mUnk_34;
    /* 036 */ u16 mUnk_36;
    /* 038 */ struct Unk020c8b58Z mUnk_38;
    /* 084 */ s32 pad_84[57];
    /* 168 */ struct Unk020c8b58Y mUnk_168;
    /* 178 */ s32 pad_178[12];
    /* 1a8 */ struct Unk020c8b58X mUnk_1a8;
    /* 1b4 */ s32 pad_1b4[45];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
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
void func_020a67f8(struct Unk02025bfc *a0);
struct Unk021555f8B **func_020a6818(void);
struct Unk021555f8B *func_020a6854(s32 *a0);
void func_020a6920(s32 a0, s32 a1);
s32 func_020a6990(s32 a0);
s32 func_020a6b10(s32 a0);
s32 func_020a6d60(s32 a0);
