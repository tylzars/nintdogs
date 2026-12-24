#pragma once

#include "types.h"

struct Unk020770dc;
struct Unk020770dcB;
struct Unk020770dcC;
struct Unk02077268;
struct Unk02077294;
struct Unk020772c0;
struct Unk02079c6c;
struct Unk02079c6cB;
struct Unk0213cc90;
struct Unk021510bcB;

struct Unk020770dc {
    /* 000 */ struct Unk020770dcB *mUnk_00;
    /* 004 */ struct Unk020770dcC *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ u8 pad_18[0x76];
    /* 08e */ u8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x1d];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0xb];
    /* 0b8 */ s32 *mUnk_b8;
    /* 0bc */ u8 pad_bc[0xc8];
    /* 184 */ s32 mUnk_184;
};

struct Unk020770dcB {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03[0x4];
};

struct Unk020770dcC {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)();
    /* 20 */ u8 pad_20[0x2c];
    /* 4c */ s32 mUnk_4c[1];
};

struct Unk02077268 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 (*mUnk_10)();
};

struct Unk02077294 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
    /* c */ s32 (*mUnk_0c)();
};

struct Unk0213cc90 {
    /* 00 */ s32 (*mUnk_00[6])();
    /* 18 */ s32 (*mUnk_18)();
};

struct Unk021510bcB {
    /* 00 */ struct Unk02079c6c *mUnk_00;
    /* 04 */ struct Unk020772c0 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c[32];
    /* 8c */ u8 mUnk_8c[56];
    /* c4 */ s32 mUnk_c4[4];
    /* d4 */ struct Unk02079c6cB *mUnk_d4;
    /* d8 */ void *mUnk_d8;
    /* dc */ void *mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 (*mUnk_e8)();
    /* ec */ s32 mUnk_ec;
    /* f0 */ s32 mUnk_f0;
    /* f4 */ u8 pad_f4[0x98];
};

extern u8 data_02129104[];
extern s32 data_0213cb68[];
extern s32 (*data_0213cb74[])();
extern s32 data_0213cb80[];
extern struct Unk0213cc90 data_0213cc90;
extern struct Unk021510bcB *NNS_G3dRS;
extern u8 data_021510c0[];

void func_02076b9c(s32 a0, s32 a1, s32 a2, u32 a3);
void func_02077004(s32 a0);
void func_020770dc(struct Unk020770dc *a0);
void func_02077268(struct Unk02077268 *a0);
void func_02077294(struct Unk02077294 *a0);
void func_020772c0(struct Unk020772c0 *a0);
void func_020773bc(void *a0, s32 a1);
void func_02077434(struct Unk021510bcB *a0, struct Unk020772c0 *a1);
void func_020775c8(struct Unk021510bcB *a0);
