#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0207d42cB;
struct Unk020ff1b4X;
struct Unk020ff1b4Y;
struct Unk020ff5e8W;
struct Unk020ff5e8Z;
struct Unk02102d24W;
struct Unk020fbe04B;
struct Unk020ffcb4;
struct Unk021482b8;
struct Unk0214cf5cB;
struct Unk0215a028;

struct Unk020ff5e8W {
    /* 0 */ u8 pad_00[0xa];
    /* a */ u16 mUnk_0a;
};

struct Unk020ff5e8Z {
    /* 0 */ u16 mUnk_00[3];
};

struct Unk020ff1b4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ char *mUnk_04;
};

extern u8 *data_021456a4[];
extern u8 data_021456cc[];
extern u8 data_021456d4[];
extern u8 data_021456e0[];
extern u8 data_021456ec[];
extern u8 data_021456f8[];
extern u8 data_02145708[];
extern u8 data_02145790[];
extern u8 data_021457b0[];
extern struct Unk020ff1b4X data_02146044[73];
extern struct Unk020fbe04B *data_0215a02c;

void *func_020ff1b4(s32 a0);
void func_020ff29c(u8 *a0, s32 a1, u8 *a2);
void func_020ff2b4(void);
s32 func_020ff358(void);
void func_020ff3ac(struct Unk0215a028 *a0, struct Unk0207d42cB **a1);
s32 func_020ff42c(s32 a0, void *a1, u16 a2);
void func_020ff4d4(void);
struct Unk021482b8 *func_020ff59c(s32 a0, s32 a1);
struct Unk02102d24W *func_020ff5e8(s32 a0, s32 a1, s32 a2, NNSG2dBinaryFileHeader *a3, Unk02085d14 *a4,
                                   struct Unk0214cf5cB *a5, u16 a6, s32 a7);
struct Unk02102d24W *func_020ff75c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
struct Unk02102d24W *func_020ff788(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_020ff880(s32 a0, s32 a1);
s32 func_020ff8a0(s32 a0);
void func_020ff908(void);
void func_020ff950(struct Unk020ffcb4 *a0);
void func_020ff994(struct Unk020ffcb4 *a0);
void func_020ffa70(struct Unk020ffcb4 *a0);
void func_020ffab8(struct Unk020ffcb4 *a0);
void func_020ffb1c(struct Unk020ffcb4 *a0);
