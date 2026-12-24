#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk020230ecZ;
struct Unk0202321c;
struct Unk0202321cZ;
struct Unk0202333cX;
struct Unk0202333cY;
struct Unk0202333cZ;
struct Unk020234f8Z;
struct Unk02023778;
struct Unk02023778B;
struct Unk02023778Z;
struct Unk02023828Z;
struct Unk0202405cY;
struct Unk02025bfc;
struct Unk02027f7c;
struct Unk02035780;
struct Unk020d058cZ;
struct Unk020d0668;

struct Unk020230ecZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0202321cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0202333cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk0202333cY {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0202333cZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020234f8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x26];
    /* 28 */ u8 mUnk_28;
};

struct Unk02023778 {
    /* 000 */ u8 pad_00[0x9e8];
    /* 9e8 */ struct Unk02023778B *mUnk_9e8;
};

struct Unk02023778B {
    /* 00 */ u8 pad_00[0x13];
    /* 13 */ u8 mUnk_13;
};

struct Unk02023778Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02023828Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0202405cY {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unk020d058cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020d0668 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_020230ec(struct Unk02027f7c *a0);
void func_0202321c(struct Unk0202321c *a0);
s32 func_0202333c(struct Unk02027f7c *a0);
s32 func_020234f8(struct Unk0200cf88 *a0, s32 a1, s32 a2);
void func_02023580(struct Unk02025bfc *a0);
void func_020235a4(struct Unk02025bfc *a0, s32 a1, s32 a2);
void func_020235f4(struct Unk02035780 *a0, s32 a1, s32 a2);
void func_02023644(struct Unk02025bfc *a0, s32 a1, s32 a2);
void func_02023674(struct Unk02035780 *a0, u32 a1, s32 a2, s32 a3);
s32 func_02023770(struct Unk0200cf88 *a0);
s32 func_02023778(struct Unk02023778 *a0, s32 a1);
void func_02023828(struct Unk02027f7c *a0);
