#pragma once

#include "types.h"

struct Unkov004_02161208V;
struct Unkov004_02161208W;
struct Unkov004_02161208X;
struct Unkov004_02161208Y;
struct Unkov004_02161208Z;

struct Unkov004_02161208V {
    /* 0 */ u8 mUnk_00[8];
    /* 8 */ u8 mUnk_08;
};

struct Unkov004_02161208W {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov004_02161208Z {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
};

struct Unkov004_02161208Y {
    /* 0 */ struct Unkov004_02161208Z mUnk_00[2];
};

struct Unkov004_02161208X {
    /* 0000 */ u8 pad_00[0xc1a];
    /* 0c1a */ u16 mUnk_c1a;
    /* 0c1c */ u8 pad_c1c[0x47e];
    /* 109a */ u16 mUnk_109a[4491];
    /* 33b0 */ struct Unkov004_02161208Y mUnk_33b0[1];
};

extern struct Unkov004_02161208W data_ov004_0216ddcc[];
extern struct Unkov004_02161208V data_ov004_0216dde8;

void func_ov004_02161208(void);
void func_ov004_02161380(void);
s32 func_ov004_021615b0(void);
