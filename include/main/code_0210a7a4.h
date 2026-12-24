#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02027f7c;
struct Unk0210a860;
struct Unk0210a860B;
struct Unk0210ac00;
struct Unk0210af98;
struct Unk0210b1a4;
struct Unk0210b1f0;
struct Unk0210b284;
struct Unk0210b39c;
struct Unk0210b39cB;
struct Unk0210b580;
struct Unk0210b7f8;
struct Unk0210b7f8B;

struct Unk0210a860 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unk0200cf88 *mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk0210a860B {
    /* 0 */ s16 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

struct Unk0210af98 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0210b1a4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0210b1f0 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0210b284 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0210b39c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210b39cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0210b580 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0210b7f8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210b7f8 {
    /* 00 */ struct Unk0210b7f8B mUnk_00[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern s32 data_0214795c;
extern u8 data_021479b8[];
extern u8 data_021479c8[];
extern u8 data_021479dc[];
extern s32 data_0215a030;
extern s32 data_0215a034;

u16 *func_0210a7a4(void);
void func_0210a860(struct Unk0210a860 *a0);
void func_0210aa68(struct Unk0210a860 *a0);
void func_0210aad0(struct Unk0210a860 *a0);
void func_0210ab30(struct Unk0210a860 *a0);
void func_0210ab98(struct Unk0210a860 *a0);
void func_0210ac00(struct Unk0210ac00 *a0, s32 a1, struct Unk02027f7c *a2);
s32 func_0210aee4(void);
void func_0210af18(s32 *a0);
void func_0210af48(s32 *a0);
void func_0210af54(s32 *a0);
void func_0210af8c(void);
void func_0210af90(void);
void func_0210af94(void);
void func_0210af98(struct Unk0210af98 *a0);
void func_0210b19c(void);
void func_0210b1a0(void);
void func_0210b1a4(struct Unk0210b1a4 *a0);
void func_0210b1c0(void);
void func_0210b1d8(void);
void func_0210b1f0(struct Unk0210b1f0 *a0);
void func_0210b274(void);
void func_0210b278(void);
void func_0210b27c(void);
void func_0210b280(void);
void func_0210b284(struct Unk0210b284 *a0);
void func_0210b340(struct Unk0210b7f8 *a0, struct Unk0210b7f8 *a1, struct Unk0210b580 *a2, s32 a3);
