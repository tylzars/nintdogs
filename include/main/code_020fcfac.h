#pragma once

#include "types.h"

struct Unk02085e3cZ;
struct Unk020fd6e4Y;
struct Unk020fd6e4Z;
struct Unk020fd7f4;
struct Unk0215a020;

struct Unk020fd6e4Z {
    /* 0 */ u16 mUnk_00[32];
};

struct Unk020fd6e4Y {
    /* 0 */ struct Unk020fd6e4Z mUnk_00[1];
};

struct Unk0215a020 {
    /* 0 */ u16 *mUnk_00;
    /* 4 */ u16 *mUnk_04;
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
void func_020fd6e4(struct Unk020fd7f4 *a0, s32 a1, s32 a2);
void func_020fd7f4(struct Unk020fd7f4 *a0);
void func_020fd940(s32 *a0);
void func_020fd94c(struct Unk020fd7f4 *a0);
