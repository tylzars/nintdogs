#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0207d42cB;
struct Unk020ff1b4X;
struct Unk020ff1b4Y;
struct Unk020ff4d4Z;
struct Unk020ff950;
struct Unk020ff994Z;
struct Unk020ffa70Z;
struct Unk020ffab8Z;
struct Unk020ffb1cZ;
struct Unk02102d24W;
struct Unk021482b8;
struct Unk0214cf5cB;
struct Unk0215a028;

struct Unk020ff1b4X {
    /* 0 */ struct Unk020ff1b4Y *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020ff4d4Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x6];
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x12];
};

struct Unk020ff950 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020ff994Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020ffa70Z {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk020ffab8Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
};

struct Unk020ffb1cZ {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0x4];
};

extern struct Unk020ff1b4Y *data_021456a4[];
extern u8 data_021456cc[];
extern u8 data_021456d4[];
extern u8 data_021456e0[];
extern u8 data_021456ec[];
extern u8 data_021456f8[];
extern u8 data_02145708[];
extern u8 data_02145790[];
extern u8 data_021457b0[];
extern struct Unk020ff1b4X data_02146044;
extern u8 data_0215a02c[];

struct Unk020ff1b4Y *func_020ff1b4(struct Unk020ff1b4Y *a0);
void func_020ff29c(u8 *a0, s32 a1, u8 *a2);
void func_020ff2b4(void);
struct Unk0215a028 *func_020ff358(void);
void func_020ff3ac(struct Unk0215a028 *a0, struct Unk0207d42cB **a1);
s32 func_020ff42c(s32 a0, void *a1, u16 a2);
void func_020ff4d4(void);
struct Unk021482b8 *func_020ff59c(s32 a0, s32 a1);
struct Unk02102d24W *func_020ff5e8(u16 *a0, s32 a1, s32 a2, NNSG2dBinaryFileHeader *a3, Unk02085d14 *a4,
                                   struct Unk0214cf5cB *a5, s32 a6, s32 a7);
struct Unk02102d24W *func_020ff75c(struct Unk020ff1b4Y *a0, u16 *a1, s32 a2, s32 a3, s32 a4);
struct Unk02102d24W *func_020ff788(struct Unk020ff1b4Y *a0, u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_020ff880(s32 a0, s32 a1);
struct Unk020ff1b4Y *func_020ff8a0(s32 a0);
void func_020ff908(void);
void func_020ff950(struct Unk020ff950 *a0);
void func_020ff994(struct Unk020ff994Z *a0);
void func_020ffa70(struct Unk020ffa70Z *a0);
void func_020ffab8(struct Unk020ffab8Z *a0);
void func_020ffb1c(struct Unk020ffb1cZ *a0);
