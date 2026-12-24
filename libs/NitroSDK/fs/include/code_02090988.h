#pragma once

#include "types.h"
#include "code_020239a4.h"
#include "code_02089a4c.h"

struct Unk0200cf88;
struct Unk02027f7c;
struct Unk0204474c;
struct Unk0208a2b4;
struct Unk02090ac0Z;
struct Unk02090c1cW;
struct Unk02090c1cX;
struct Unk02090c1cY;
struct Unk02090c1cZ;
struct Unk021544dc;
struct Unk021544e0;
struct Unk02154520;

struct Unk02090ac0Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28[4];
    /* 38 */ s32 mUnk_38;
};

struct Unk02090c1cX {
    /* 0 */ s32 pad_00[1];
};

struct Unk02090c1cW {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u8 mUnk_08[0x4];
    /* 0c */ struct Unk02090c1cX mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk02090c1cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unk02090c1cY {
    /* 00 */ u16 mUnk_00[4];
    /* 08 */ u16 mUnk_08[4];
    /* 10 */ u16 mUnk_10[4];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02090c1cZ mUnk_28;
    /* 2c */ s32 pad_2c[3];
    /* 38 */ u8 mUnk_38[0x4];
};

struct Unk021544e0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern s16 data_0213ceb8;
extern s16 data_0213cebc;
extern struct Unk0204474c *data_021544d8;
extern struct Unk021544dc data_021544dc;
extern struct Unk021544e0 data_021544e0[];
extern struct Unk02154520 data_02154520[];

void func_02090988(void);
s32 func_02090ac0(void);
s32 func_02090c1c(void);
s32 func_02090d30(struct Unk02027f7c *a0);
struct Unk02154520 *func_02090d94(void);
s32 func_02090da0(s32 a0, s32 a1);
void func_02090e7c(void);
void func_02090fbc(s32 a0, s32 a1);
void func_02091138(void);
void func_0209114c(void);
void func_02091170(void);
void func_020911e8(struct Unk0208a2b4 *a0);
s32 func_02091344(void *a0, s32 a1, s32 a2);
s32 func_020914bc(void *a0, s32 a1);
void func_0209150c(struct Unk0200cf88 *a0, s32 a1);
void func_02091578(void);
struct Unk021544dc *func_02091590(void);
