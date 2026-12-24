#pragma once

#include "types.h"

struct Unk02085e3cZ;
struct Unk020fd6e4W;
struct Unk020fd6e4X;
struct Unk020fd6e4Y;
struct Unk020fd6e4Z;
struct Unk020fd7f4;
struct Unk020fd94c;
struct Unk0215a020;

struct Unk020fd6e4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[5];
    /* 18 */ struct Unk020fd6e4Y *mUnk_18;
};

struct Unk020fd6e4W {
    /* 0000 */ s32 pad_00[2246];
    /* 2318 */ struct Unk02085e3cZ *mUnk_2318;
    /* 231c */ s32 pad_231c[7];
    /* 2338 */ struct Unk020fd6e4X mUnk_2338;
};

struct Unk020fd6e4Z {
    /* 0 */ u16 mUnk_00[32];
};

struct Unk020fd6e4Y {
    /* 0 */ struct Unk020fd6e4Z mUnk_00[1];
};

struct Unk020fd94c {
    /* 000 */ u8 pad_00[0x870];
    /* 870 */ s32 mUnk_870;
};

struct Unk0215a020 {
    /* 0 */ u16 *mUnk_00;
    /* 4 */ u16 *mUnk_04;
    /* 8 */ u8 mUnk_08[0x4];
};

extern s32 data_0214529c;
extern u16 data_02146858[];
extern u16 data_021468dc[];
extern struct Unk0215a020 data_02146aec;
extern struct Unk0215a020 data_02146b94;
extern struct Unk0215a020 data_02146c4c;
extern u16 data_0215a00c;
extern u16 data_0215a010;
extern u16 data_0215a014;
extern u16 data_0215a018;
extern struct Unk020fd7f4 *data_0215a01c;
extern struct Unk0215a020 *data_0215a020;
extern s32 data_0215a024;

void func_020fcfac(struct Unk020fd7f4 *a0, s32 a1, s32 a2);
void func_020fd4c8(struct Unk020fd7f4 *a0, struct Unk0215a020 *a1);
void func_020fd5f4(struct Unk020fd7f4 *a0);
void func_020fd6e4(void *a0, s32 a1, s32 a2);
void func_020fd7f4(struct Unk020fd7f4 *a0);
void func_020fd940(s32 *a0);
void func_020fd94c(struct Unk020fd94c *a0);
