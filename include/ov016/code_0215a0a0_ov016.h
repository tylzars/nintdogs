#pragma once

#include "types.h"

struct Unkov016_0215a4f0Y;
struct Unkov016_0215a4f0Z;
struct Unkov016_0215ac04Z;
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

struct Unkov016_0215ac04Z {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 pad_04[832];
    /* d04 */ s32 mUnk_d04;
    /* d08 */ s32 mUnk_d08;
};

struct Unkov016_0215b260B {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ u16 mUnk_04[1664];
    /* d04 */ s32 mUnk_d04;
    /* d08 */ s32 mUnk_d08;
    /* d0c */ u8 pad_d0c[0x100];
    /* e0c */ s32 mUnk_e0c;
};

extern u8 data_ov016_0215ae44[];
extern u8 data_ov016_0215ae5c[];
extern struct Unkov016_0215ac04Z *data_ov016_0215b260;

s32 func_ov016_0215a0a0(void);
s32 func_ov016_0215a428(void);
s32 func_ov016_0215a4f0(void);
s32 func_ov016_0215a6a8(void);
void func_ov016_0215a760(void);
s32 func_ov016_0215a7a4(void);
void func_ov016_0215ac04(void);
