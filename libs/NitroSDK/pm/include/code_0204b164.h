#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027f7c;
struct Unk0204b710Y;
struct Unk0204b710Z;

struct Unk0204b710Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk0204b710Y {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ u8 mUnk_93;
    /* 094 */ s32 pad_94[1];
    /* 098 */ s8 mUnk_98;
    /* 099 */ u8 pad_99[0x63];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x54];
    /* 152 */ s16 mUnk_152;
    /* 154 */ s32 pad_154[14];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[1];
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 pad_198[3];
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 pad_1a8[1];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 pad_1b0[47];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 pad_278[10];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[45];
    /* 360 */ struct Unk0204b710Z mUnk_360;
    /* 36c */ s32 pad_36c[18];
    /* 3b4 */ struct Unk0204b710Z mUnk_3b4;
};

void func_0204b164(struct Unk0200cf88 *a0);
void func_0204b3c8(struct Unk02025bfc *a0);
void func_0204b568(struct Unk0200cf88 *a0);
void func_0204b710(struct Unk0204b710Y *a0);
void func_0204b890(struct Unk0200cf88 *a0);
void func_0204b930(struct Unk0200cf88 *a0);
void func_0204b978(struct Unk0200cf88 *a0);
void func_0204b9c0(struct Unk0200cf88 *a0);
void func_0204ba64(struct Unk0200cf88 *a0);
struct Unk02027f7c *func_0204bb68(struct Unk0200cf88 *a0, struct Unk02027f7c *a1, s32 a2);
