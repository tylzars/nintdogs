#pragma once

#include "types.h"

struct Unkov001_0215c540;
struct Unkov004_0215af28;
struct Unkov004_0215af28Z;
struct Unkov004_0215b240Y;
struct Unkov004_0215b240Z;
struct Unkov004_0215b44cZ;
struct Unkov004_0216df5c;
struct Unkov004_0216df5cB;
struct Unkov004_0216df8c;
struct Unkov004_0216df9c;
struct Unkov004_0216e0ac;
struct Unkov004_0216e0acB;

struct Unkov004_0216e0acB {
    /* 0 */ struct Unkov004_0215af28 *mUnk_00[4];
};

struct Unkov004_0215af28Z {
    /* 00 */ struct Unkov004_0216e0acB mUnk_00;
    /* 10 */ s32 pad_10[13];
};

struct Unkov004_0216df5cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
    /* c */ s16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

struct Unkov004_0215b240Y {
    /* 00 */ struct Unkov004_0216df5cB mUnk_00;
    /* 10 */ s32 pad_10[1];
};

struct Unkov004_0215b240Z {
    /* 0 */ struct Unkov004_0216df5cB mUnk_00;
};

struct Unkov004_0215b44cZ {
    /* 00 */ struct Unkov004_0216df5cB mUnk_00;
    /* 10 */ s32 pad_10[1];
};

struct Unkov004_0216df5c {
    /* 0 */ struct Unkov004_0216df5cB mUnk_00;
};

struct Unkov004_0216df8c {
    /* 0 */ struct Unkov004_0216df5cB mUnk_00;
};

struct Unkov004_0216df9c {
    /* 0 */ struct Unkov004_0216df5cB mUnk_00;
};

struct Unkov004_0216e0ac {
    /* 0 */ struct Unkov004_0216e0acB mUnk_00;
};

extern struct Unkov004_0216df5c data_ov004_0216df5c;
extern struct Unkov004_0216df8c data_ov004_0216df8c;
extern struct Unkov004_0216df9c data_ov004_0216df9c;
extern struct Unkov004_0216e0ac data_ov004_0216e0ac;

s32 func_ov004_0215ad34(void);
struct Unkov001_0215c540 *func_ov004_0215af28(void);
void func_ov004_0215b240(void);
s32 func_ov004_0215b44c(void);
