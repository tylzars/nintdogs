#pragma once

#include "types.h"
#include "code_020703a4.h"

struct Unk02071e38;
struct Unk0207d1a0;
struct Unk020992dcB;
struct Unk020ca3a8;
struct Unk02154224B;
struct Unk02154228;
struct NNSSndSeqPlayer;
struct Unk0215422c;

struct Unk0207d1a0 {
    /* 0 */ struct Unk020ca3a8 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02071e38 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0207d1a0 mUnk_04;
};

struct Unk020992dcB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
};

struct Unk02154224B {
    /* 0000 */ u8 pad_00[0x4e30];
    /* 4e30 */ s16 mUnk_4e30;
};

struct Unk02154228 {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ struct Unk020992dcB mUnk_0c;
    /* 0010 */ s32 pad_10[5000];
    /* 4e30 */ s16 mUnk_4e30;
};

struct Unk02154234 {
    /* 0 */ s16 mUnk_00[5];
    /* a */ u16 mUnk_0a;
};

struct Unk0215422c {
    /* 00 */ NNSSndHeap *mUnk_00;
    /* 04 */ NNSSndHeap *mUnk_04;
    /* 08 */ struct Unk02154234 mUnk_08;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct NNSSndSeqPlayer *mUnk_20;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s32 mUnk_40;
};

extern struct Unk02154224B *data_02154224;
extern struct Unk02154228 *data_02154228;
extern struct Unk0215422c data_0215422c;

s32 func_02088dd0(void);
void func_02088df0(void);
s32 func_02088e24(void);
s32 func_02088e78(void);
s32 func_02088ecc(void);
