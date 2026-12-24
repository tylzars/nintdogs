#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk020258ac;
struct Unk02027f7c;
struct Unk0203647c;
struct Unk0203647cY;
struct Unk0203647cZ;
struct Unk02036768;
struct Unk02036768B;
struct Unk02036768Y;
struct Unk02036768Z;
struct Unk02036b54Z;
struct Unk021399dc;
struct Unkov003_021949dcW;
struct Unkov003_021949dcX;

struct Unk0203647c {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x1];
    /* 095 */ s8 mUnk_95;
    /* 096 */ s8 mUnk_96;
    /* 097 */ u8 pad_97[0xf5];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x3c];
    /* 1e0 */ u8 mUnk_1e0[0xc0];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ u8 mUnk_3b4[0x4];
};

struct Unk0203647cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0203647cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unk02036768 {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 pad_9a[0xa];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0xa];
    /* b0 */ struct Unk021399dc mUnk_b0;
    /* bc */ struct Unk021399dc mUnk_bc;
    /* c8 */ s32 pad_c8[12];
    /* f8 */ s32 mUnk_f8;
};

struct Unk02036768Y {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02036768Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk02036b54Z {
    /* 0 */ struct Unk02036768B mUnk_00;
};

extern u8 data_0213f5ec[];

s32 func_020362a8(void *a0, void *a1);
void func_0203647c(struct Unk0203647c *a0);
s32 func_02036768(struct Unk02027f7c *a0, struct Unk02036768 *a1, struct Unk02036768B *a2, struct Unk02036768B *a3,
                  s16 *a4);
s32 func_02036874(s32 a0, void *a1);
s32 func_0203688c(struct Unk02027f7c *a0, struct Unkov003_021949dcX *a1, struct Unkov003_021949dcW *a2);
void func_02036b54(struct Unk020258ac *a0, s32 a1);
