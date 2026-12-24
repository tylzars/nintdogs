#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"

struct Unk02025bfc;
struct Unk02027f7c;
struct Unk020285d8B;
struct Unk02033c98V;
struct Unk02033c98W;
struct Unk02033c98X;
struct Unk02033c98Y;
struct Unk02033dd4X;
struct Unk02033dd4Y;
struct Unk02033e94;
struct Unk02033ea0;
struct Unk02033eac;
struct Unk02033eb8;
struct Unk02033ec4;
struct Unk02033ed0;
struct Unk02033ee8;
struct Unk02033f30;
struct Unk02033ff0Z;
struct Unk02034208;
struct Unk02034208B;
struct Unk02034208Z;
struct Unk021399dc;

struct Unk02033c98V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02033c98W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02033c98X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[6];
};

struct Unk02033c98Y {
    /* 000 */ u8 pad_00[0x8b];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x9];
    /* 095 */ s8 mUnk_95;
    /* 096 */ u8 pad_96[0x54];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[43];
    /* 198 */ u8 mUnk_198[0xc];
    /* 1a4 */ u8 mUnk_1a4[0x3c];
    /* 1e0 */ u8 mUnk_1e0[0x1bc];
    /* 39c */ struct Unk020285d8B mUnk_39c;
    /* 3a8 */ struct Unk020285d8B mUnk_3a8;
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unk02033dd4Y {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unk02033dd4X {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unk02033dd4Y mUnk_88;
};

struct Unk02033e94 {
    /* 000 */ u8 pad_00[0x948];
    /* 948 */ s32 mUnk_948;
};

struct Unk02033ea0 {
    /* 000 */ u8 pad_00[0x948];
    /* 948 */ s32 mUnk_948;
};

struct Unk02033eac {
    /* 000 */ u8 pad_00[0x948];
    /* 948 */ s32 mUnk_948;
};

struct Unk02033eb8 {
    /* 000 */ u8 pad_00[0x948];
    /* 948 */ s32 mUnk_948;
};

struct Unk02033ec4 {
    /* 000 */ u8 pad_00[0x948];
    /* 948 */ s32 mUnk_948;
};

struct Unk02033ed0 {
    /* 00 */ u8 pad_00[0xb5];
    /* b5 */ u8 mUnk_b5;
};

struct Unk02033ee8 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x62];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
};

struct Unk02033f30 {
    /* 000 */ u8 pad_00[0xea];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x62];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
};

struct Unk02033ff0Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk02034208 {
    /* 000 */ u8 pad_00[0x13e];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x8a8];
    /* 9e8 */ struct Unk02034208B *mUnk_9e8;
};

struct Unk02034208B {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ s16 mUnk_2e;
};

struct Unk02034208Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

s32 func_02033bf4(void);
void func_02033c98(struct Unk02033c98Y *a0);
void func_02033dd4(struct Unk02025bfc *a0);
void func_02033e78(struct Unk02025bfc *a0);
s32 func_02033e94(struct Unk02033e94 *a0);
s32 func_02033ea0(struct Unk02033ea0 *a0);
s32 func_02033eac(struct Unk02033eac *a0);
s32 func_02033eb8(struct Unk02033eb8 *a0);
s32 func_02033ec4(struct Unk02033ec4 *a0);
s32 func_02033ed0(struct Unk02033ed0 *a0);
s32 func_02033edc(struct Unk02027f7c *a0);
s32 func_02033ee8(struct Unk02033ee8 *a0);
s32 func_02033f30(struct Unk02033f30 *a0);
s32 func_02033ff0(struct Unk02027f7c *a0);
s32 func_02034208(struct Unk02034208 *a0);
