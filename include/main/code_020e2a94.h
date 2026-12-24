#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "screen_data_unpack.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e2ba4;
struct Unk020d9b88;
struct Unk021444acB;
struct Unk02159e9cB;
struct Unk0214cf5cB;

struct Unk02159e9cB {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ NNSG2dCellDataBank *mUnk_08;
    /* 0c */ struct Unk0214cf5cB *mUnk_0c;
    /* 10 */ NNSG2dPaletteData *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk020e2ba4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

extern struct Unk02159e9cB *data_02159e9c;

void func_020e2a94(struct Unk0203b934_108 *a0);
struct Unk020dc008 *func_020e2b64(struct Unk0207d42cB **a0);
void func_020e2ba4(struct Unk020e2ba4 *a0);
void func_020e2db4(void);
struct Unk02159e9cB **func_020e2db8(void);
void func_020e2dcc(void);
void func_020e2df4(void);
void func_020e3018(void);
struct Unk02159e9cB *func_020e3078(void *a0, s32 a1, s32 a2);
struct Unk020dc008 *func_020e328c(struct Unk0207d42cB **a0, s32 a1, struct Unk020d9b88 *a2);
void func_020e32fc(struct Unk020d9b88 *a0, s32 a1);
s32 func_020e3474(s32 *a0, s32 a1, s32 a2);
