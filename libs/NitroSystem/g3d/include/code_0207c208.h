#pragma once

#include "types.h"

struct Unk0207c208;
struct Unk0207c208B;
struct Unk0207c268;
struct Unk0207c268B;
struct Unk0207c2f0;
struct Unk0207c2f0B;
struct Unk0207c3dcY;
struct Unk0207c3dcZ;
struct Unk0213cd9c;

struct Unk0207c208 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207c208B {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk0207c268 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207c268B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk0207c2f0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0207c2f0B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk0207c3dcY {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unk0207c3dcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[6];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0213cd9c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
};

extern struct Unk0213cd9c vramRegions_[];

void func_0207c208(struct Unk0207c208 *a0, struct Unk0207c208B *a1);
void func_0207c268(struct Unk0207c268 *a0, struct Unk0207c268B *a1);
void func_0207c2f0(struct Unk0207c2f0 *a0, struct Unk0207c2f0B *a1);
void func_0207c3dc(struct Unk0207c3dcZ *a0, struct Unk0207c3dcY *a1);
s32 func_0207c53c(void);
s32 func_0207c544(void);
s32 func_0207c54c(void);
s32 func_0207c554(void);
s32 *func_0207c55c(s32 *a0);
s32 func_0207c5ac(void);

extern s32 (*data_0213cd70)();
extern s32 (*data_0213cd74)();
extern s32 (*data_0213cd78)();
extern s32 (*data_0213cd7c)();
