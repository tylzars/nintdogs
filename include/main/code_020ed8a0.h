#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk020edc34;
struct Unk020fbf44B;
struct Unk02085ce8;
struct Unk02103f64Z;
struct Unk02104164Z;
struct Unk021041e0Z;
struct Unkov001_0215ba74;
struct Unkov001_0215bb70;
struct Unkov001_0215c540;

struct Unk020edfdcF {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020edfdcD {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02103f64Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ void *mUnk_18;
};

struct Unk02104164Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov001_0215ba74 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ u16 mUnk_1e;
};

struct Unkov001_0215bb70 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov001_0215c540 {
    /* 0000 */ s16 mUnk_00;
    /* 0002 */ s16 mUnk_02;
    /* 0004 */ s16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ struct Unkov001_0215bb70 mUnk_34;
    /* 0035 */ u8 pad_35[0xbfff];
    /* c034 */ struct Unk020fbf44B mUnk_c034;
    /* c044 */ u8 pad_c044[0xb0];
    /* c0f4 */ s32 mUnk_c0f4;
    /* c0f8 */ u8 pad_c0f8[0x6];
    /* c0fe */ u16 mUnk_c0fe;
    /* c100 */ struct Unkov001_0215ba74 mUnk_c100;
    /* c120 */ u8 pad_c120[0x4];
    /* c124 */ s32 mUnk_c124;
    /* c128 */ u8 pad_c128[0x6];
    /* c12e */ u16 mUnk_c12e;
    /* c130 */ u8 pad_c130[0x4];
    /* c134 */ s32 mUnk_c134;
    /* c138 */ s32 mUnk_c138;
    /* c13c */ s32 mUnk_c13c;
    /* c140 */ s32 mUnk_c140;
    /* c144 */ s32 mUnk_c144;
    /* c148 */ s32 mUnk_c148;
    /* c14c */ s32 mUnk_c14c;
    /* c150 */ s32 mUnk_c150;
    /* c154 */ s32 mUnk_c154;
    /* c158 */ s32 mUnk_c158;
    /* c15c */ void *mUnk_c15c;
    /* c160 */ s32 mUnk_c160;
    /* c164 */ void *mUnk_c164;
    /* c168 */ struct Unk02085ce8 *mUnk_c168;
    /* c16c */ s32 *mUnk_c16c[14];
    /* c1a4 */ s32 mUnk_c1a4[14];
    /* c1dc */ s32 mUnk_c1dc;
    /* c1e0 */ struct Unk0207d42cB **mUnk_c1e0;
};

void func_020ed8a0(void);
struct Unk020edc34 *func_020edc34(void);
void func_020edc68(void);
void func_020eddbc(void);
void func_020edfdc(void);
