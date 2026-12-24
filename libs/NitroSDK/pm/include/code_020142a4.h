#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk020142a4Y;
struct Unk020145e8;
struct Unk02014b14;
struct Unk02014da4Y;
struct Unk02025908B;
struct Unk0202644c;
struct Unk0202812c;
struct Unk0202812cB;
struct Unk0202812cC;
struct Unk02035780;
struct Unkov003_02170478Z;
struct Unkov003_02187774;

struct Unk020142a4Y {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk02014b14 {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x9a];
    /* 12e */ u16 mUnk_12e;
};

struct Unk02014da4Y {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
};

struct Unk02025908B {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[25];
    /* 70 */ u16 mUnk_70;
};

struct Unk0202812c {
    /* 000 */ u8 pad_00[0xd2];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x915];
    /* 9e8 */ struct Unk0202812cB *mUnk_9e8;
};

struct Unk0202812cC {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unk0202812cB {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk0202812cC mUnk_74;
};

struct Unkov003_02170478Z {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x73];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x54];
    /* 152 */ s16 mUnk_152[1];
    /* 154 */ s32 pad_154[549];
    /* 9e8 */ s32 mUnk_9e8;
};

struct Unkov003_02187774 {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0xa];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 pad_98[0xb];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0xb];
    /* 0af */ u8 mUnk_af;
    /* 0b0 */ u8 pad_b0[0x2];
    /* 0b2 */ u8 mUnk_b2;
    /* 0b3 */ u8 pad_b3[0x1f];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x25];
    /* 0f8 */ s16 mUnk_f8;
    /* 0fa */ u8 pad_fa[0x2];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1a];
    /* 118 */ u16 mUnk_118;
    /* 11a */ u8 pad_11a[0xa];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x4];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x22];
    /* 152 */ u16 mUnk_152;
    /* 154 */ u8 pad_154[0x2];
    /* 156 */ u16 mUnk_156;
    /* 158 */ s32 pad_158[58];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 pad_248[1];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 pad_250[38];
    /* 2e8 */ u8 mUnk_2e8[0xcc];
    /* 3b4 */ u8 mUnk_3b4[0xb4];
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 pad_46c[6];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 pad_488[294];
    /* 920 */ s32 mUnk_920;
    /* 924 */ s32 pad_924[14];
    /* 95c */ u8 mUnk_95c[0x4];
    /* 960 */ s32 pad_960[34];
    /* 9e8 */ struct Unk02025908B *mUnk_9e8;
};

extern void (*data_02139a0c[])();

void func_020142a4(struct Unkov003_02187774 *a0, s32 a1);
void func_02014394(struct Unk02035780 *a0);
void func_020143f0(struct Unk02035780 *a0);
void func_0201444c(struct Unk02035780 *a0);
void func_020144a8(struct Unk02035780 *a0);
void func_02014504(struct Unk02035780 *a0);
void func_02014560(struct Unk020145e8 *a0);
void func_020145e8(struct Unk020145e8 *a0);
void func_02014670(struct Unk020145e8 *a0);
void func_020146f8(struct Unk020145e8 *a0);
void func_02014780(struct Unk020145e8 *a0);
void func_02014808(struct Unk020145e8 *a0);
void func_02014890(struct Unk02035780 *a0);
void func_020148ec(struct Unk02035780 *a0);
void func_02014948(struct Unk02035780 *a0);
void func_020149a4(struct Unk02035780 *a0);
void func_02014a00(struct Unk02035780 *a0);
void func_02014a5c(struct Unk02035780 *a0);
void func_02014ab8(struct Unk02035780 *a0);
void func_02014b14(struct Unk0200cf88 *a0, s32 a1);
void func_02014ba0(struct Unk0200cf88 *a0, s32 a1);
void func_02014da4(struct Unk0202644c *a0, s32 a1);
