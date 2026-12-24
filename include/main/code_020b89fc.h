#pragma once

#include "types.h"
#include "code_020a54c0.h"

struct Unk020a561c;
struct Unk020b3708X;
struct Unk020b3708Y;
struct Unk020b3708Z;
struct Unk020b89fcS;
struct Unk020b89fcU;
struct Unk020b89fcV;
struct Unk020b89fcW;
struct Unk020b89fcX;
struct Unk020b89fcY;
struct Unk020b89fcZ;
struct Unk020bc2ec;
struct Unk020bc2ecB;

struct Unk020b3708Y {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b3708X {
    /* 00 */ s32 pad_00[47];
    /* bc */ struct Unk020b3708Y mUnk_bc;
    /* c8 */ s32 pad_c8[6];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
};

struct Unk020b3708Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020b89fcS {
    /* 00 */ s32 pad_00[28];
    /* 70 */ s32 mUnk_70;
};

struct Unk020b89fcU {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)();
    /* c */ s32 pad_0c[3];
    /* 18 */ s32 (*mUnk_18)(s32);
};

struct Unk020b89fcV {
    /* 0 */ struct Unk020b89fcZ mUnk_00;
};

struct Unk020b89fcW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04[7];
    /* 20 */ s16 mUnk_20;
};

struct Unk020b89fcX {
    /* 00 */ struct Unk020b89fcZ mUnk_00;
    /* 28 */ s32 pad_28[67];
};

struct Unk020bc2ecB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk020bc2ec {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unk020bc2ecB mUnk_60;
};

extern struct Unk020b89fcU data_02134f84;

void func_020b89fc(struct Unk020b89fcY *a0, struct Unk020a561c *a1);
