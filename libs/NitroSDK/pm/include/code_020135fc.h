#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_0200e3f4.h"

struct Unk0200cf88;
struct Unk02012dc8;
struct Unk020138fc;
struct Unk020138fcB;
struct Unk02014188;
struct Unk02025bfc;
struct Unk02027644X;
struct Unk02027aac;
struct Unk02028490;
struct Unk0202a610;
struct Unk02037d34;
struct Unk021399dc;

struct Unk02028490 {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk020138fc {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x4];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ s8 mUnk_97;
    /* 098 */ u8 pad_98[0x1e];
    /* 0b6 */ u8 mUnk_b6;
    /* 0b7 */ u8 pad_b7[0x33];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x6];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x16];
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ u8 pad_120[0x28];
    /* 148 */ u16 mUnk_148;
    /* 14a */ u8 pad_14a[0x8];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0x38];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x4];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0xc8];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x4];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ struct Unk02028490 mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x30];
    /* 2dc */ u8 mUnk_2dc[0x90];
    /* 36c */ u8 mUnk_36c[0x48];
    /* 3b4 */ struct Unk02028490 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xa4];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x8];
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 pad_474[0x14];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x470];
    /* 8fc */ struct Unk020138fcB *mUnk_8fc[20];
    /* 94c */ struct Unk0202a610 *mUnk_94c;
    /* 950 */ u8 pad_950[0x98];
    /* 9e8 */ struct Unk02037d34 *mUnk_9e8;
};

struct Unk020138fcB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02081174 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02081174 *mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u32 mUnk_1c_0 : 1;
    /* 1c */ u32 mUnk_1c_1 : 31;
    /* 20 */ u8 pad_20[0x24];
    /* 44 */ s32 mUnk_44;
};

struct Unk02027aac {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1c];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0xa];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x21];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x1e];
    /* 132 */ u16 mUnk_132[3];
    /* 138 */ u16 mUnk_138[1];
    /* 13a */ u8 pad_13a[0x132];
    /* 26c */ struct Unk02027644X mUnk_26c;
    /* 278 */ s32 pad_278[10];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[66];
    /* 3b4 */ struct Unk02027644X mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[50];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 pad_48c[343];
    /* 9e8 */ struct Unk02027f7cB *mUnk_9e8;
};

struct Unk02037d34 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

void func_020135fc(struct Unk0200cf88 *a0);
void func_0201377c(struct Unk0200cf88 *a0);
void func_020138fc(struct Unk02012dc8 *a0);
void func_02013a2c(struct Unk02025bfc *a0);
void func_02013a6c(struct Unk02025bfc *a0);
void func_02013aac(struct Unk0200cf88 *a0);
void func_02013be8(struct Unk0200cf88 *a0);
void func_02013e14(struct Unk0200cf88 *a0);
void func_02013f50(struct Unk0200cf88 *a0);
void func_0201408c(struct Unk02025bfc *a0, s32 a1);
void func_02014188(struct Unk02014188 *a0, s32 a1);
