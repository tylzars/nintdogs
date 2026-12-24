#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk020de614;
struct Unk020de630;
struct Unk020de73c;
struct Unk020de854;
struct Unk020dece0;

struct Unk020de614 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

struct Unk020de630 {
    /* 00 */ u8 pad_00[0x7c];
    /* 7c */ s16 mUnk_7c;
};

struct Unk020dece0 {
    /* 000 */ u8 pad_00[0x26];
    /* 026 */ s16 mUnk_26;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 pad_2a[0x4];
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u16 mUnk_30;
    /* 032 */ u8 pad_32[0x44];
    /* 076 */ u16 mUnk_76;
    /* 078 */ u16 mUnk_78;
    /* 07a */ s16 mUnk_7a;
    /* 07c */ s16 mUnk_7c;
    /* 07e */ u16 mUnk_7e;
    /* 080 */ u16 mUnk_80;
    /* 082 */ u8 pad_82[0x8c];
    /* 10e */ u16 mUnk_10e;
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u16 mUnk_114;
};

extern s16 data_02159e90;

s32 func_020de5c8(void);
s32 func_020de614(struct Unk020de614 *a0);
s32 func_020de628(void);
s32 func_020de630(struct Unk020de630 *a0);
s32 func_020de734(void);
void func_020de73c(struct Unk020de73c *a0);
void func_020de854(struct Unk020de854 *a0);
s32 func_020deb00(void);
s32 func_020deb3c(void);
s32 func_020deb98(struct Unk0203b934_108 *a0);
void func_020dec04(struct Unk0203b934_108 *a0, s32 a1);
s32 func_020dec84(struct Unk0203b934_108 *a0);
void func_020decbc(void *a0, s32 a1);
void func_020decd0(void *a0, s32 a1);
void func_020dece0(struct Unk020dece0 *a0, s32 a1, s32 a2);
