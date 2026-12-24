#pragma once

#include "types.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020c8d14;
struct Unk020cfe48;
struct Unk020dc008;
struct Unk020e4a84;
struct Unk020e4f08;
struct Unk020e5188Y;
struct Unk020e5544;
struct Unk020e565c;
struct Unk020e565cB;
struct Unk020e5830;
struct Unk020e5830Z;
struct Unk020e58c4;
struct Unk020e5984;
struct Unk02154224B;
struct Unk02159e2c;
struct Unkov005_021652cc;
struct Unkov028_0215bfa8;

struct Unk020e5188Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[6];
    /* 20 */ s16 mUnk_20;
};

struct Unk020e5544 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unk020e5830 {
    /* 000 */ u8 pad_00[0x640];
    /* 640 */ s32 mUnk_640;
    /* 644 */ s32 mUnk_644;
    /* 648 */ u8 pad_648[0x4];
    /* 64c */ u16 mUnk_64c;
    /* 64e */ u8 pad_64e[0x2];
};

struct Unk020e5830Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
};

struct Unkov005_021652cc {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ s16 *mUnk_214;
};

struct Unkov028_0215bfa8 {
    /* 0000 */ struct Unk02159e2c *mUnk_00;
    /* 0004 */ struct Unk020e5830 mUnk_04;
    /* 0654 */ u8 pad_654[0x1fbc];
    /* 2610 */ u16 mUnk_2610;
    /* 2612 */ u16 mUnk_2612;
    /* 2614 */ s32 mUnk_2614;
    /* 2618 */ s32 mUnk_2618;
    /* 261c */ u8 pad_261c[0x4ed4];
    /* 74f0 */ u16 mUnk_74f0;
};

void func_020e4f5c(struct Unk020e4f08 *a0);
void func_020e5184(void);
void func_020e5188(struct Unk0203b934_108 *a0);
void func_020e5300(struct Unk0203b934_108 *a0);
u16 *func_020e54bc(s32 a0);
struct Unk020dc008 *func_020e5504(struct Unk0207d42cB **a0);
void func_020e5544(struct Unk020e5544 *a0);
void func_020e5598(void);
void func_020e559c(void *a0);
void func_020e55fc(struct Unk02154224B *a0, struct Unk020e4a84 *a1);
u8 *func_020e5624(s32 a0);
struct Unk020c8d14 *func_020e5634(s32 a0);
s16 *func_020e5644(struct Unk020e4a84 *a0);
struct Unk020cfe48 *func_020e5654(struct Unk020e4a84 *a0);
void func_020e565c(struct Unk020e565c *a0, s32 a1, struct Unk020e565cB *a2);
void func_020e5830(struct Unkov028_0215bfa8 *a0, s32 a1);
void func_020e58c4(struct Unk020e58c4 *a0);
s32 func_020e5984(struct Unk020e5984 *a0);
void func_020e5b50(struct Unk0203b934_108 *a0);
