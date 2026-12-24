#pragma once

#include "types.h"
#include "code_020219c8.h"

struct Unk02081b5c;
struct Unk020090bcB;
struct Unk020138fcB;
struct Unk02027b28;
struct Unk020285d8B;
struct Unk0202a9ccY;
struct Unk0202a9ccZ;
struct Unk02150e58;
struct Unkov004_0216ae44;

struct Unk0202a9ccY {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unk0202a9ccZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk02150e58 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[5];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[3];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[6];
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 pad_70[3];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 pad_bc[9];
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 pad_100[80];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
};

struct Unkov004_0216ae44 {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x1a];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0xe];
    /* 0b7 */ s8 mUnk_b7;
    /* 0b8 */ u8 pad_b8[0x32];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x8];
    /* 0fa */ u16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x3e];
    /* 152 */ s16 mUnk_152;
    /* 154 */ s32 pad_154[14];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x2e0];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 pad_488[2];
    /* 490 */ struct Unk0202a9ccZ mUnk_490;
    /* 49c */ s32 pad_49c[339];
    /* 9e8 */ struct Unk0202a9ccY *mUnk_9e8;
};

extern struct Unk02150e58 NNS_G3dGlb;

void func_02008d74(struct Unk02081b5c *a0);
void func_02008e00(struct Unk02081b5c *a0);
void func_02008e8c(struct Unk02081b5c *a0);
void func_02008f18(struct Unk02081b5c *a0);
void func_02008fa4(struct Unk02081b5c *a0);
void func_02009030(struct Unk02081b5c *a0);
void func_020090bc(struct Unk02027b28 *a0, struct Unk02081b5c *a1, Vec3 *a2, struct Unk020090bcB *a3);
void func_02009220(struct Unkov004_0216ae44 *a0);
void func_0200925c(void *a0, s32 a1, s32 a2);
void func_020092e4(void *a0, s32 a1);
s32 func_020093f8(void *a0, s32 a1, s32 a2, void *a3, s32 a4);
s32 func_02009434(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, Vec3 *a6, Vec3 *a7, s32 a8);
s32 func_0200962c(struct Unk02027b28 *a0, s32 a1, s32 a2);
