#pragma once

#include "types.h"

struct Unk02007344;
struct Unk0207d42cB;
struct Unk020bae4c;
struct Unk02159e5cB;
struct Unkov014_0215a4c4X;
struct Unkov014_0215a4c4Y;
struct Unkov014_0215a4c4Z;
struct Unkov014_0215a71cY;
struct Unkov014_0215a71cZ;

struct Unkov014_0215a4c4X {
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
    /* 1a */ u8 pad_1a[0x12];
};

struct Unkov014_0215a4c4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov014_0215a4c4Z {
    /* 000 */ s16 mUnk_00;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ void *mUnk_04;
    /* 008 */ struct Unk020bae4c *mUnk_08;
    /* 00c */ u8 mUnk_0c[0x2c];
    /* 038 */ s16 mUnk_38;
    /* 03a */ u16 mUnk_3a;
    /* 03c */ u8 pad_3c[0x4];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u8 pad_42[0xa];
    /* 04c */ s16 mUnk_4c;
    /* 04e */ u8 pad_4e[0x2e];
    /* 07c */ s16 mUnk_7c;
    /* 07e */ u8 pad_7e[0x2];
    /* 080 */ s16 mUnk_80;
    /* 082 */ u8 pad_82[0x2];
    /* 084 */ s32 mUnk_84[3];
    /* 090 */ u8 pad_90[0x2];
    /* 092 */ u16 mUnk_92[0x183];
    /* 398 */ struct Unk02007344 *mUnk_398;
    /* 39c */ u16 mUnk_39c[1];
};

struct Unkov014_0215a71cZ {
    /* 0 */ s32 pad_00[1];
};

struct Unkov014_0215a71cY {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ struct Unkov014_0215a71cZ mUnk_48;
};

extern u8 data_ov014_0215a800[];
extern u8 data_ov014_0215a820[];
extern struct Unkov014_0215a4c4Z *data_ov014_0215a840;

void func_ov014_0215a0a0(void);
void func_ov014_0215a170(void);
void func_ov014_0215a1b8(void);
void func_ov014_0215a4c4(void);
void *func_ov014_0215a71c(struct Unk0207d42cB **a0);
void func_ov014_0215a7ec(void);
