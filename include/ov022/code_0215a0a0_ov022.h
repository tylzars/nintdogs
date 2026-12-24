#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk0207d42cB;
struct Unk020c4238;
struct Unk020c9990X;
struct Unk020ca3a8;
struct Unk02159e2c;
struct Unkov020_0215a4a8;
struct Unkov022_0215a180Z;
struct Unkov022_0215a268X;
struct Unkov022_0215a4e8Z;
struct Unkov022_0215a598;
struct Unkov022_0215a608Y;
struct Unkov022_0215a7c0B;

struct Unkov022_0215a180Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov022_0215a268X {
    /* 0 */ struct Unk020ca3a8 *mUnk_00[1];
    /* 4 */ struct Unk020ca3a8 *mUnk_04;
};

struct Unkov022_0215a4e8Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x4];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0xa];
};

struct Unkov022_0215a598 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unkov022_0215a608Y {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s16 mUnk_8c;
    /* 8e */ s16 mUnk_8e;
};

struct Unkov022_0215a7c0B {
    /* 0 */ struct Unk02159e2c *mUnk_00;
    /* 4 */ struct Unk020c4238 *mUnk_04;
    /* 8 */ void *mUnk_08;
    /* c */ void *mUnk_0c;
};

extern struct Unkov022_0215a608Y data_02125164;
extern s32 data_ov022_0215a740;
extern s32 data_ov022_0215a744;
extern u8 data_ov022_0215a748[];
extern u8 data_ov022_0215a760[];
extern u8 data_ov022_0215a778[];
extern u8 data_ov022_0215a790[];
extern u8 data_ov022_0215a7a8[];
extern struct Unkov022_0215a7c0B *data_ov022_0215a7c0;

void func_ov022_0215a0a0(void);
void func_ov022_0215a158(void);
void func_ov022_0215a164(void);
void func_ov022_0215a180(void);
struct Unk02159e2c *func_ov022_0215a268(struct Unk0207d42cB **a0);
struct Unk02004270Z *func_ov022_0215a4e8(struct Unk0207d42cB **a0);
void func_ov022_0215a598(struct Unkov022_0215a598 *a0);
void func_ov022_0215a5dc(void *a0);
void func_ov022_0215a5fc(void *a0);
struct Unk020c9990X *func_ov022_0215a608(s32 *a0);
void func_ov022_0215a670(struct Unkov020_0215a4a8 *a0);
void func_ov022_0215a728(void);
