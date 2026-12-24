#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027f7c;
struct Unk0202a688;
struct Unkov003_0218c834Z;
struct Unkov003_0218c9d4Y;
struct Unkov003_0218c9d4Z;
struct Unkov003_0218cfd8Z;
struct Unkov003_0218d07cX;
struct Unkov003_0218d07cY;
struct Unkov003_0218d07cZ;
struct Unkov003_0218d2dc;
struct Unkov003_0218d378;
struct Unkov003_02198844;
struct Unkov003_02198844B;

struct Unkov003_02198844B {
    /* 0 */ s32 mUnk_00[4];
};

struct Unkov003_0218c834Z {
    /* 00 */ struct Unkov003_02198844B mUnk_00;
    /* 10 */ s32 pad_10[2];
};

struct Unkov003_0218c9d4Y {
    /* 0 */ s32 mUnk_00[4];
};

struct Unkov003_0218c9d4Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_0218cfd8Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov003_0218d07cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218d07cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218d07cZ {
    /* 00 */ s32 pad_00[36];
    /* 90 */ s16 mUnk_90;
    /* 92 */ u8 pad_92[0x2];
    /* 94 */ s16 mUnk_94;
};

struct Unkov003_0218d2dc {
    /* 000 */ u8 pad_00[0xfa];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1a6];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ u8 pad_2a8[0x1bc];
    /* 464 */ s32 mUnk_464;
};

struct Unkov003_0218d378 {
    /* 000 */ u8 pad_00[0xfa];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1a6];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ u8 pad_2a8[0x1bc];
    /* 464 */ s32 mUnk_464;
};

struct Unkov003_02198844 {
    /* 0 */ struct Unkov003_02198844B mUnk_00;
};

extern u8 data_ov003_02198844[];

void func_ov003_0218c834(struct Unk0200cf88 *a0);
void func_ov003_0218c9d4(void *a0);
void func_ov003_0218cb50(void *a0);
void func_ov003_0218cbd4(struct Unk02027f7c *a0);
void func_ov003_0218cfd8(void *a0);
void func_ov003_0218d07c(struct Unk0202a688 *a0);
void func_ov003_0218d268(struct Unk0202a688 *a0);
void func_ov003_0218d280(struct Unk0202a688 *a0);
void func_ov003_0218d298(struct Unk02025bfc *a0);
void func_ov003_0218d2dc(struct Unkov003_0218d2dc *a0);
void func_ov003_0218d378(struct Unkov003_0218d378 *a0);
void func_ov003_0218d414(struct Unk0202a688 *a0);
void func_ov003_0218d428(struct Unk0202a688 *a0);
void func_ov003_0218d43c(struct Unk0202a688 *a0);
void func_ov003_0218d450(struct Unk0202a688 *a0);
void func_ov003_0218d4b4(struct Unk0202a688 *a0);
