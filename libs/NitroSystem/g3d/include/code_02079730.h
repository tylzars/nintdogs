#pragma once

#include "types.h"

struct Unk02079b0cS;
struct Unk02079b0cT;
struct Unk02079b0cU;
struct Unk02079b0cV;
struct Unk02079b0cW;
struct Unk02079b0cX;
struct Unk02079b0cY;
struct Unk02079b0cZ;
struct Unk02079b0c_108;
struct Unk02079b0c_109;

struct Unk02079b0cS {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unk02079b0cT {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unk02079b0cU {
    /* 00 */ struct Unk02079b0cW *mUnk_00;
    /* 04 */ s32 pad_04[52];
    /* d4 */ struct Unk02079b0cV *mUnk_d4;
};

struct Unk02079b0cV {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk02079b0cW {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unk02079b0cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[9];
    /* 28 */ s32 mUnk_28[1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

struct Unk02079b0cZ {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk02079b0cY {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ struct Unk02079b0cZ mUnk_04;
};

struct Unk02079b0c_108 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unk02079b0c_109 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

extern u8 NNS_G3dRS[];
extern struct Unk02079b0cT data_02129248[];
extern struct Unk02079b0cS data_02129249[];
extern struct Unk02079b0c_108 data_0212924a[];
extern struct Unk02079b0c_109 data_0212924b[];

void func_02079730(s32 a0, s32 a1, s32 a2, s32 a3, u8 *a4);
void func_02079b0c(struct Unk02079b0cX *a0);
