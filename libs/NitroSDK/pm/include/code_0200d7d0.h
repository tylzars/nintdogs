#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk020138fcB;
struct Unk0200cf88;
struct Unk0200e1b4;
struct Unk0200e790;
struct Unk0202517c;
struct Unk020cf098;
struct Unk0202a610;
struct Unk0202f6e8;
struct Unk0203560cB;
struct Unk02036164B;
struct Unk0206ab00;
struct Unk0208a56cZ;
struct Unk020aba98B;
struct Unkov003_02191cf4Z;
struct Unkov003_0219299cY;
struct Unkov003_0219299cZ;
struct Unkov003_02196f4c;

struct Unk0200e1b4 {
    /* 00 */ u8 pad_00[0xfc];
    /* fc */ u16 mUnk_fc;
};

struct Unk0200e790 {
    /* 000 */ u8 pad_00[0xac];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x9b];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x4];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
    /* 164 */ u8 pad_164[0x28];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x8c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
};

struct Unkov003_0219299cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unkov003_0219299cY {
    /* 0 */ struct Unkov003_0219299cZ mUnk_00;
};

struct Unk0202517c {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0xb];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xa1];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
    /* 164 */ s32 pad_164[13];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ s32 pad_1ec[29];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ Vec3 mUnk_26c;
    /* 278 */ Vec3 mUnk_278;
    /* 284 */ s32 pad_284[76];
    /* 3b4 */ Vec3 mUnk_3b4;
};

struct Unkov003_02196f4c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unk0202a610 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x6];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ s16 mUnk_96;
    /* 098 */ u8 pad_98[0x18];
    /* 0b0 */ Vec3 mUnk_b0;
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0x4];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ u8 pad_d0[0x8];
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u8 pad_dc[0x8];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ u8 mUnk_160;
    /* 161 */ u8 pad_161[0xb3];
    /* 214 */ struct Unk020aba98B *mUnk_214;
};

struct Unk0202f6e8 {
    /* 000 */ u8 pad_00[0xa3];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
};

struct Unkov003_02191cf4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0203560cB {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ s16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 pad_9a[0xa];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0xa];
    /* b0 */ Vec3 mUnk_b0;
    /* bc */ Vec3 mUnk_bc;
    /* c8 */ s32 pad_c8[6];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 pad_e4[5];
    /* f8 */ s32 mUnk_f8;
};

struct Unk02036164B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ Vec3 mUnk_08;
};

struct Unk0208a56cZ {
    /* 00 */ s32 mUnk_00[2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x8];
    /* 12 */ s16 mUnk_12[12];
    /* 2a */ u16 mUnk_2a;
};

struct Unk020aba98B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

void func_0200d7d0(void *a0);
void func_0200d930(struct Unk0200cf88 *a0);
void func_0200d9c0(struct Unk0200cf88 *a0);
void func_0200da50(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_0200db0c(struct Unk0200cf88 *a0);
void func_0200db18(struct Unk0200cf88 *a0);
void func_0200db24(struct Unk0200cf88 *a0);
void func_0200db30(struct Unk0200cf88 *a0);
void func_0200db3c(struct Unk0200cf88 *a0);
void func_0200ddd8(void *a0);
void func_0200dec0(struct Unk0200cf88 *a0);
void func_0200dee8(struct Unk0200cf88 *a0);
void func_0200df78(struct Unk0200cf88 *a0);
void func_0200e008(struct Unk0202517c *a0);
void func_0200e1b4(struct Unk0200e1b4 *a0);
void func_0200e1e0(struct Unk0200cf88 *a0);
void func_0200e2ec(struct Unk0200cf88 *a0);
