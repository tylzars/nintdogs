#pragma once

#include "types.h"

struct Unkov016_0215a4f0Y;
struct Unkov016_0215a4f0Z;
struct Unkov016_0215b260B;

struct Unkov016_0215a4f0Z {
    /* 0 */ u8 pad_00[0x2];
};

struct Unkov016_0215a4f0Y {
    /* 000 */ struct Unkov016_0215a4f0Z mUnk_00[2];
    /* 004 */ u16 mUnk_04[1664];
    /* d04 */ s32 mUnk_d04;
    /* d08 */ s32 mUnk_d08;
};

struct Unkov016_0215b260B {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ u16 mUnk_04[0x600];
    /* c04 */ u8 mUnk_c04[16][16];
    /* d04 */ s32 mUnk_d04;
    /* d08 */ s32 mUnk_d08;
    /* d0c */ u8 mUnk_d0c[8][16];
    /* d8c */ u8 mUnk_d8c[16][8];
    /* e0c */ s32 mUnk_e0c;
};

extern u8 data_ov016_0215ae44[];
extern u8 data_ov016_0215ae5c[];
extern struct Unkov016_0215b260B *data_ov016_0215b260;

void func_ov016_0215a0a0(void);
void func_ov016_0215a428(void);
void func_ov016_0215a4f0(void);
s32 func_ov016_0215a6a8(void);
void func_ov016_0215a760(void);
void func_ov016_0215a7a4(void);
void func_ov016_0215ac04(void);
