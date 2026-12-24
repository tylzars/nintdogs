#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e1d68;
struct Unk020e2080;
struct Unk020e20ec;
struct Unk020e2140;
struct Unk020e2820;
struct Unk020e2924Z;
struct Unk02144490;

struct Unk020e20ec {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk020e2140 *mUnk_1c;
};

struct Unk020e2140 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk020e2820 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s16 mUnk_1c;
};

struct Unk020e2924Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk02144490 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern struct Unk02144490 data_02144490[];

void func_020e1dbc(struct Unk020e1d68 *a0);
void func_020e202c(void);
struct Unk020dc008 *func_020e2030(struct Unk0207d42cB **a0, void *a1);
s32 func_020e2080(struct Unk020e2080 *a0);
void func_020e20ec(struct Unk020e20ec *a0);
void func_020e2140(struct Unk020e20ec *a0);
void func_020e221c(void);
void func_020e2220(struct Unk0203b934_108 *a0);
void func_020e2284(struct Unk0203b934_108 *a0);
s32 func_020e251c(s32 a0);
u16 *func_020e279c(s32 a0, s32 a1);
struct Unk020e2820 *func_020e27d8(struct Unk0207d42cB **a0);
void func_020e2820(struct Unk020e2820 *a0);
void func_020e2924(void);
void func_020e2a90(void);
