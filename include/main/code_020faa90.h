#pragma once

#include "types.h"

struct Unk020f4f70;
struct Unk020faa90Y;
struct Unk020faa90Z;
struct Unk020fad20Z;
struct Unk020fad44Z;

struct Unk020faa90Z {
    /* 000 */ s32 pad_00[156];
    /* 270 */ u16 mUnk_270;
    /* 272 */ u16 mUnk_272;
};

struct Unk020faa90Y {
    /* 00 */ s32 pad_00[46];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ struct Unk020faa90Z mUnk_c4;
};

struct Unk020fad20Z {
    /* 0000 */ s32 pad_00[46];
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 pad_bc[1813];
    /* 1d10 */ s32 mUnk_1d10;
};

struct Unk020fad44Z {
    /* 0000 */ s32 pad_00[46];
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 pad_bc[1812];
    /* 1d0c */ s32 mUnk_1d0c;
};

extern u16 data_02144ea4;

void func_020faa90(s32 a0);
s32 func_020faabc(void);
void func_020faae0(struct Unk020f4f70 *a0);
void func_020fac74(struct Unk020f4f70 *a0);
s32 func_020fad20(void);
s32 func_020fad44(void);
void func_020fad68(void);
void func_020fad80(void);
void func_020fad84(void);
void func_020fad88(void);
void func_020fad8c(void);
void func_020fada4(void);
void func_020fada8(void);
void func_020fadac(void);
s32 func_020fadb0(s32 a0);
