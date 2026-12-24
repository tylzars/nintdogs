#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200cf88;
struct Unk02025bfc;
struct Unk02027f7c;
struct Unk0202a688;
struct Unkov003_0218c834Z;
struct Unkov003_0218c9d4Y;
struct Unkov003_02198844;
struct Unkov003_02198844B;
struct Unkov003_0218c9d4X;
struct Unkov003_0218c9d4Z;

struct Unkov003_02198844B {
    /* 0 */ s32 mUnk_00[4];
};

struct Unkov003_0218c834Z {
    /* 00 */ struct Unkov003_02198844B mUnk_00;
    /* 10 */ s32 pad_10[2];
};

struct Unkov003_0218c9d4X {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_0218c9d4Y {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0x20];
};

struct Unkov003_0218c9d4Z {
    /* 00 */ struct Unk021399dc mUnk_00;
    /* 0c */ u8 pad_0c[0x38];
};

struct Unkov003_02198844 {
    /* 0 */ struct Unkov003_02198844B mUnk_00;
};

extern struct Unkov003_02198844 data_ov003_02198844;

void func_ov003_0218c834(struct Unk0200cf88 *a0);
void func_ov003_0218c9d4(struct Unk0200cf88 *a0);
void func_ov003_0218cb50(struct Unk0200cf88 *a0);
void func_ov003_0218cbd4(struct Unk02027f7c *a0);
void func_ov003_0218cfd8(struct Unk0200cf88 *a0);
void func_ov003_0218d07c(struct Unk0202a688 *a0);
void func_ov003_0218d268(struct Unk0202a688 *a0);
void func_ov003_0218d280(struct Unk0202a688 *a0);
void func_ov003_0218d298(struct Unk0200cf88 *a0);
void func_ov003_0218d2dc(struct Unk0200cf88 *a0);
void func_ov003_0218d378(struct Unk0200cf88 *a0);
void func_ov003_0218d414(struct Unk0202a688 *a0);
void func_ov003_0218d428(struct Unk0202a688 *a0);
void func_ov003_0218d43c(struct Unk0202a688 *a0);
void func_ov003_0218d450(struct Unk0202a688 *a0);
void func_ov003_0218d4b4(struct Unk0202a688 *a0);
