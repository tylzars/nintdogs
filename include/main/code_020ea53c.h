#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020eabdcY;
struct Unk020eabdcZ;
struct Unk020ead7c;
struct Unk020eadcc;

struct Unk020eabdcZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020eabdcY {
    /* 000 */ u8 pad_00[0x10e];
    /* 10e */ struct Unk020eabdcZ mUnk_10e;
};

struct Unk020eadcc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern u16 data_021445f0[];

void func_020ea53c(struct Unk0203b934_108 *a0);
void func_020ea630(struct Unk0203b934_108 *a0);
void func_020ea6dc(struct Unk0203b934_108 *a0);
void func_020ea908(struct Unk0203b934_108 *a0);
void func_020ea99c(struct Unk0203b934_108 *a0);
void func_020eaac4(struct Unk0203b934_108 *a0);
struct Unk020eabdcZ *func_020eabdc(s32 a0, s32 a1);
u16 *func_020eac04(s32 a0, s32 a1);
s32 func_020eacb8(s32 a0);
struct Unk020ead7c *func_020ead7c(struct Unk0207d42cB **a0);
void func_020eadcc(struct Unk020eadcc *a0);
void func_020eae54(void);
void func_020eae58(s32 a0);
void func_020eae70(struct Unk0203b934_108 *a0);
void func_020eaef0(struct Unk0203b934_108 *a0);
void func_020eaf70(struct Unk0203b934_108 *a0);
