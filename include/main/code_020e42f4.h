#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e4538;
struct Unk020e4d5c;
struct Unk020e4db4;
struct Unk020e4e08;
struct Unk020e4f08;
struct Unk020e8bfc;

struct Unk020e4db4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e4e08 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020e4e08 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unk020e4f08 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

struct Unk020e8bfc {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern u16 data_021445d8[];

void func_020e42f4(struct Unk0203b934_108 *a0);
struct Unk020dc008 *func_020e44d8(struct Unk0207d42cB **a0, void *a1);
void func_020e4538(struct Unk020e4538 *a0);
void func_020e477c(struct Unk020e4538 *a0);
void func_020e4a84(struct Unk020e4538 *a0);
u16 *func_020e4c84(s32 a0, s32 a1);
void func_020e4d00(void);
void func_020e4d04(struct Unk0203b934_108 *a0);
struct Unk020e4d5c *func_020e4d5c(struct Unk0207d42cB **a0, void *a1);
void func_020e4db4(struct Unk020e4db4 *a0);
void func_020e4e08(struct Unk020e4db4 *a0);
void func_020e4ec4(void);
struct Unk020dc008 *func_020e4ec8(struct Unk0207d42cB **a0);
void func_020e4f08(struct Unk020e4f08 *a0);
