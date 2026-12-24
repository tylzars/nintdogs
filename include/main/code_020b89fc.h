#pragma once

#include "types.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020142a4.h"

struct Unk020a561c;
struct Unk020b89fcU;
struct Unk020b89fcV;
struct Unk020b89fcX;
struct Unk020b89fcY;
struct Unk020b8774B;
struct Unk020bc2ec;
struct Unk020bc2ecB;

struct Unk020b89fcU {
    /* 0 */ s32 (*mUnk_00)(s32);
    /* 4 */ s32 (*mUnk_04)(s32);
    /* 8 */ s32 (*mUnk_08)(s32);
    /* c */ s32 (*mUnk_0c)(s32);
    /* 10 */ s32 (*mUnk_10)(s32);
    /* 14 */ s32 (*mUnk_14)(s32);
    /* 18 */ s32 (*mUnk_18)(s32);
    /* 1c */ s32 (*mUnk_1c)(s32);
    /* 20 */ s32 (*mUnk_20)(s32);
};

struct Unk020b89fcV {
    /* 0 */ struct Unk020b8774B mUnk_00;
};

struct Unk020b89fcX {
    /* 00 */ struct Unk020b8774B mUnk_00;
};

struct Unk020bc2ecB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

struct Unk020bc2ec {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unk020bc2ecB mUnk_60;
};

extern struct Unk020b89fcU data_02134f84;

void func_020b89fc(struct Unk020b89fcY *a0, struct Unk020a561c *a1);
