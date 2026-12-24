#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unkov027_0215a308W;
struct Unkov027_0215a308X;
struct Unkov027_0215a308Y;
struct Unkov027_0215a308Z;
struct Unkov027_0215a52cY;
struct Unkov027_0215a52cZ;

struct Unkov027_0215a308W {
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
    /* 1a */ u8 pad_1a[0xe];
};

struct Unkov027_0215a308X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_0215a308Y {
    /* 0 */ void *mUnk_00;
    /* 4 */ struct Unkov027_0215a308Z *mUnk_04;
    /* 8 */ u16 mUnk_08[1];
};

struct Unkov027_0215a308Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_0215a52cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unkov027_0215a52cY {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ struct Unkov027_0215a52cZ mUnk_48;
};

extern u8 data_ov027_0215a600[];
extern u8 data_ov027_0215a604[];
extern u8 data_ov027_0215a620[];
extern u8 data_ov027_0215a624[];
extern u8 data_ov027_0215a628[];
extern struct Unkov027_0215a308Y *data_ov027_0215a660;

void func_ov027_0215a0a0(void);
void func_ov027_0215a204(void);
void func_ov027_0215a24c(void);
void func_ov027_0215a308(void);
void *func_ov027_0215a52c(struct Unk0207d42cB **a0);
void func_ov027_0215a5fc(void);
