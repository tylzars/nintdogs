#pragma once

#include "types.h"

struct Unk020edc34;
struct Unk020f8f04;
struct Unk020f8f04V;
struct Unk020f8f04W;
struct Unk020f9070Z;
struct Unk020f9268Z;
struct Unk020f93d0Z;
struct Unk020f93fcZ;
struct Unk020f96c0Y;
struct Unk020f96c0Z;
struct Unk020f9734Y;
struct Unk020f9734Z;
struct Unk020f9800Y;
struct Unk020f9800Z;
struct Unk020f9874Y;
struct Unk020f9874Z;

struct Unk020f8f04W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x6];
    /* 1c */ u16 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020f8f04V {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[87];
    /* 160 */ struct Unk020f8f04W mUnk_160;
};

struct Unk020f9070Z {
    /* 00 */ s32 pad_00[42];
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 pad_ac[3];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[9];
    /* e0 */ s32 mUnk_e0;
};

struct Unk020f9268Z {
    /* 00 */ s32 pad_00[42];
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 pad_ac[3];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[9];
    /* e0 */ s32 mUnk_e0;
};

struct Unk020f93d0Z {
    /* 00 */ s32 pad_00[42];
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 pad_ac[3];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[10];
    /* e4 */ s32 mUnk_e4;
};

struct Unk020f93fcZ {
    /* 00 */ s32 pad_00[42];
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 pad_ac[3];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[9];
    /* e0 */ s32 mUnk_e0;
};

struct Unk020f96c0Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[117];
    /* 1d8 */ u8 mUnk_1d8[0x14];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 pad_1f0[2];
    /* 1f8 */ u8 mUnk_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
};

struct Unk020f96c0Y {
    /* 0000 */ s32 pad_00[5130];
    /* 5028 */ struct Unk020f96c0Z mUnk_5028;
};

struct Unk020f9734Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[117];
    /* 1d8 */ u8 mUnk_1d8[0x14];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 pad_1f0[2];
    /* 1f8 */ u8 mUnk_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
};

struct Unk020f9734Y {
    /* 0000 */ s32 pad_00[5130];
    /* 5028 */ struct Unk020f9734Z mUnk_5028;
};

struct Unk020f9800Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[101];
    /* 198 */ u8 mUnk_198[0x14];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 pad_1b0[2];
    /* 1b8 */ u8 mUnk_1b8[0x14];
    /* 1cc */ s32 mUnk_1cc;
};

struct Unk020f9800Y {
    /* 0000 */ s32 pad_00[5130];
    /* 5028 */ struct Unk020f9800Z mUnk_5028;
};

struct Unk020f9874Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[101];
    /* 198 */ u8 mUnk_198[0x14];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 pad_1b0[2];
    /* 1b8 */ u8 mUnk_1b8[0x14];
    /* 1cc */ s32 mUnk_1cc;
};

struct Unk020f9874Y {
    /* 0000 */ s32 pad_00[5130];
    /* 5028 */ struct Unk020f9874Z mUnk_5028;
};

void func_020f8f04(struct Unk020f8f04 *a0, s32 a1);
void func_020f9034(void);
s32 func_020f9070(void);
void func_020f909c(void);
void func_020f90f8(void);
void func_020f9150(void);
void func_020f91a8(s32 a0);
void func_020f91d0(void);
void func_020f9214(void);
void func_020f9258(void);
s32 func_020f9268(void);
void func_020f9294(s32 a0);
void func_020f931c(s32 a0, s32 a1);
s32 func_020f9390(void);
s32 func_020f93d0(void);
s32 func_020f93fc(void);
void func_020f9428(void);
void func_020f9468(void);
void func_020f94a4(s32 a0, s32 a1, u8 *a2);
void func_020f958c(void);
void func_020f959c(void);
void func_020f95d8(void);
s32 func_020f9614(s32 a0);
void func_020f9640(s32 a0);
void func_020f9678(void);
void func_020f96c0(void);
void func_020f9734(void);
void func_020f97b8(void);
void func_020f9800(void);
void func_020f9874(void);
void func_020f98f8(s32 a0);
void func_020f9910(void);
void func_020f9980(void);
s32 func_020f9a28(void);
void func_020f9aa8(void);
struct Unk020edc34 *func_020f9aec(void);
s32 func_020f9b30(s32 a0);
s32 func_020f9b58(s32 a0);
void *func_020f9b80(s32 a0);
s32 func_020f9ba8(void);
