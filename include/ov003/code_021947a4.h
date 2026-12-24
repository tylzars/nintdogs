#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02027f7c;
struct Unk021399dc;
struct Unkov003_021949dcY;
struct Unkov003_02194c60X;

struct Unkov003_021949dcY {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u8 pad_96[0x26];
    /* bc */ struct Unk021399dc mUnk_bc;
    /* c8 */ s32 pad_c8[6];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_02194c60X {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[15];
};

extern u8 data_02139e27[];

void func_ov003_021947a4(struct Unk0200cf88 *a0);
void func_ov003_021949ac(struct Unk0200cf88 *a0);
void func_ov003_021949b8(struct Unk0200cf88 *a0);
void func_ov003_021949c4(struct Unk0200cf88 *a0);
void func_ov003_021949d0(struct Unk0200cf88 *a0);
void func_ov003_021949dc(struct Unk0200cf88 *a0);
void func_ov003_02194c18(struct Unk0200cf88 *a0);
void func_ov003_02194c24(struct Unk0200cf88 *a0);
void func_ov003_02194c30(struct Unk0200cf88 *a0);
void func_ov003_02194c3c(struct Unk0200cf88 *a0);
void func_ov003_02194c48(struct Unk0200cf88 *a0);
void func_ov003_02194c54(struct Unk0200cf88 *a0);
void func_ov003_02194c60(struct Unk0200cf88 *a0);
void func_ov003_021950a8(struct Unk02027f7c *a0);
void func_ov003_021952e4(struct Unk02027f7c *a0);
void func_ov003_021952f0(struct Unk02027f7c *a0);
void func_ov003_021952fc(struct Unk02027f7c *a0);
void func_ov003_02195308(struct Unk02027f7c *a0);
void func_ov003_02195314(struct Unk02027f7c *a0);
void func_ov003_02195320(struct Unk02027f7c *a0);
