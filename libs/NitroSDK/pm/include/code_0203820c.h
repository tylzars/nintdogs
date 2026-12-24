#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk020138fc;
struct Unk02027e3c;
struct Unk02027f7c;
struct Unk020384a0;
struct Unk020384a0B;
struct Unk020384a0Z;
struct Unk02038514Z;
struct Unk020387f0X;
struct Unkov006_0215c720;
struct Unkov006_0215c720B;

struct Unkov006_0215c720 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov006_0215c720B {
    /* 0 */ struct Unkov006_0215c720 mUnk_00;
};

struct Unk020384a0 {
    /* 000 */ u8 pad_00[0x89];
    /* 089 */ s8 mUnk_89;
    /* 08a */ u8 pad_8a[0x26];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x3f];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x17a];
    /* 26c */ struct Unkov006_0215c720 mUnk_26c;
    /* 278 */ struct Unkov006_0215c720B mUnk_278;
    /* 284 */ u8 pad_284[0x1e0];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 pad_474[0x574];
    /* 9e8 */ struct Unk020384a0B *mUnk_9e8;
};

struct Unk020384a0B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk020384a0Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s16 mUnk_6c[1];
};

struct Unk02038514Z {
    /* 00 */ s32 pad_00[18];
    /* 48 */ s16 mUnk_48[1];
};

extern u8 data_0213ef80[];

s32 func_0203820c(struct Unk020138fc *a0);
s32 func_020382c4(struct Unk0200cf88 *a0);
s32 func_020383b0(struct Unk0200cf88 *a0);
s32 func_020384a0(struct Unk020384a0 *a0, s32 a1);
s32 func_02038514(struct Unk02027e3c *a0, s32 a1);
s32 func_02038588(void *a0, s32 a1);
s32 func_02038620(struct Unk02027f7c *a0, void *a1);
void func_020387f0(struct Unk020387f0X *a0, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 a5, s32 a6, s32 a7);
