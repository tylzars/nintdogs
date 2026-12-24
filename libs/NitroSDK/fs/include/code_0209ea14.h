#pragma once

#include "types.h"

struct Unk0209ea14Y;
struct Unk0209ea14Z;
struct Unk0209eec0Z;
struct Unk020fd6e4;
struct Unk020fd6e4B;
struct Unk020fdfd4;
struct Unk02102d24W;

struct Unk0209ea14Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209ea14Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk0209eec0Z {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk020fd6e4B {
    /* 0 */ u16 mUnk_00[32];
};

struct Unk020fd6e4 {
    /* 0 */ struct Unk020fd6e4B mUnk_00[1];
};

struct Unk020fdfd4 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02102d24W *func_0209ea14(s32 a0, s32 a1);
void func_0209edb0(void);
void func_0209ee40(void);
void func_0209ee7c(void);
void func_0209eec0(struct Unk0209eec0Z *a0);
void func_0209ef30(void);
void func_0209ef34(void);
