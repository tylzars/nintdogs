#pragma once

#include "types.h"

struct Unk0203b934_108;

struct Unk020f8f04 {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020e6fb0 {
    /* 0 */ s16 mUnk_00[5];
};

struct Unk020e6fb0B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk020e67e4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ struct Unk020f8f04 mUnk_30;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ struct Unk020e6fb0 mUnk_42[3];
    /* 60 */ s16 mUnk_60[3];
    /* 66 */ struct Unk020e6fb0B mUnk_66[3];
};
struct Unk020d9b88;

extern u16 data_021445dc[];

void func_020e5be4(struct Unk0203b934_108 *a0);
s32 func_020e5d08(struct Unk0203b934_108 *a0);
void func_020e5dec(struct Unk0203b934_108 *a0);
void func_020e5eb4(struct Unk0203b934_108 *a0);
u16 *func_020e5f6c(s32 a0, s32 a1);
void func_020e600c(struct Unk0203b934_108 *a0);
void func_020e6180(struct Unk0203b934_108 *a0);
void func_020e6320(struct Unk0203b934_108 *a0);
void func_020e6378(struct Unk0203b934_108 *a0);
void func_020e63d4(void);
void *func_020e6438(void *a0, s32 a1, struct Unk020d9b88 *a2);
void func_020e6568(struct Unk020d9b88 *a0, s32 a1);
