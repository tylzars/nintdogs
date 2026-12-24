#pragma once

#include "types.h"
#include "code_020080c8.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02028ec4;
struct Unkov003_02188bb0Z;
struct Unkov003_0218927c;
struct Unkov003_0218927cX;
struct Unkov003_0218927cY;
struct Unkov003_0218927cZ;
struct Unkov003_021987f0;
struct Unkov003_021987fc;

struct Unkov003_02188bb0Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unkov003_0218927cX {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov003_0218927cY mUnk_30;
};

struct Unkov003_0218927cZ {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov003_0218927c mUnk_30;
};

struct Unkov003_021987f0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unkov003_021987fc {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

extern struct Unkov003_021987f0 data_ov003_021987f0;
extern struct Unkov003_021987fc data_ov003_021987fc;

void func_ov003_02188bb0(struct Unk0200cf88 *a0, s32 a1, s32 a2, u8 *a3, s32 a4, s32 a5);
void func_ov003_021890cc(struct Unk02028ec4 *a0);
void func_ov003_021890f8(struct Unk02028ec4 *a0);
void func_ov003_02189124(struct Unk02028ec4 *a0);
void func_ov003_02189160(struct Unk02028ec4 *a0);
void func_ov003_0218919c(struct Unk02028ec4 *a0);
void func_ov003_021891c8(struct Unk02028ec4 *a0);
void func_ov003_021891f4(struct Unk02028ec4 *a0);
void func_ov003_02189220(struct Unk02028ec4 *a0);
void func_ov003_0218924c(struct Unk02028ec4 *a0);
void func_ov003_0218927c(struct Unk02028ec4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov003_0218972c(struct Unk0200cf88 *a0);
void func_ov003_02189738(struct Unk0200cf88 *a0);
void func_ov003_02189744(struct Unk02025bfc *a0);
void func_ov003_02189788(struct Unk0200cf88 *a0);
