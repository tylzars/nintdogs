#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_02085d14.h"

struct Unk02007344;
struct Unk02085ce8;
struct Unk02086528;
struct Unk020cb9f8;
struct Unk020f1da8W;
struct Unk020f1da8X;
struct Unk020f1da8Y;
struct Unk020f1da8Z;
struct Unk020f1e64Y;
struct Unk020f1e64Z;
struct Unk020f20fcX;
struct Unk020f20fcY;
struct Unk020f20fcZ;
struct Unk020f2254W;
struct Unk020f2254X;
struct Unk020f2254Y;
struct Unk020f2254Z;
struct Unk020f240cT;
struct Unk020f240cV;
struct Unk020f240cW;
struct Unk020f240cY;
struct Unk020f240cZ;
struct Unk020fdfd4;

struct Unk020f1da8Y {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
};

struct Unk020f1da8X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020f1da8Y mUnk_18;
    /* 40 */ s32 pad_40[94];
};

struct Unk020f1da8Z {
    /* 0 */ u8 pad_00[0x2];
};

struct Unk020f1da8W {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ struct Unk020f1da8X mUnk_04[24];
    /* 2944 */ s32 pad_2944[1];
    /* 2948 */ struct Unk020f1da8Z mUnk_2948;
};

struct Unk020f1e64Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[0x10];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
};

struct Unk020f1e64Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ struct Unk02007344 *mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ struct Unk020f1e64Z mUnk_18;
};

struct Unk020f20fcX {
    /* 0000 */ s32 pad_00[1915];
    /* 1dec */ s32 mUnk_1dec;
    /* 1df0 */ s32 pad_1df0[329];
    /* 2314 */ s32 mUnk_2314;
};

struct Unk020f20fcZ {
    /* 000 */ s32 pad_00[101];
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 pad_198[1];
    /* 19c */ s32 mUnk_19c;
};

struct Unk020f20fcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020f20fcZ mUnk_18;
};

struct Unk020f2254X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unk020f2254Y *mUnk_10;
    /* 14 */ s32 pad_14[105];
};

struct Unk020f2254W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unk020f2254X mUnk_18[1];
};

struct Unk020f2254Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020f2254Y {
    /* 0 */ struct Unk020f2254Z mUnk_00[1];
};

struct Unk020f240cW {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk020f240cY *mUnk_10;
    /* 014 */ struct Unk02086528 mUnk_14[16];
    /* 114 */ s32 mUnk_114[16];
    /* 154 */ s32 mUnk_154[17];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unk020f240cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020f240cW mUnk_18;
};

struct Unk020f240cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020f240cY {
    /* 0 */ struct Unk020f240cZ mUnk_00[1];
};

void func_020f18dc(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, struct Unk020cb9f8 *a4, s32 a5, u16 *a6, s32 a7);
void func_020f1a44(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4, s32 a5);
void func_020f1ba4(s32 a0, struct Unk02085ce8 *a1, s32 a2, s32 a3, void *a4);
void func_020f1d00(s32 a0, s32 a1);
void func_020f1d30(void);
void func_020f1da8(s32 a0, s32 a1, s32 a2);
void func_020f1e64(s32 a0, struct Unk020f1e64Y *a1);
s32 func_020f1f90(s32 a0, s32 a1, struct Unk020fdfd4 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
void func_020f2038(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_020f20b4(void);
void func_020f20fc();
s32 func_020f21e4(s32 a0, s32 a1);
void func_020f2254(s32 a0, s32 a1, s32 a2);
s32 func_020f2314(s32 a0, Unk02085d14 *a1, struct Unk020f240cT *a2, s32 a3, s32 a4);
