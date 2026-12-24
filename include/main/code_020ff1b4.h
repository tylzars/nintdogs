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

#include "code_0200347c.h"

struct Unk020ffcb4;
struct Unk020ffcb4C;
struct Unk02100c38;

struct Unk020ffcb4C {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
};

struct Unk020ffcb4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u8 mUnk_2c[0x48];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ u8 pad_78[0x4];
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ u8 pad_80[0x14];
    /* 0094 */ struct Unk02100c38 mUnk_94[70];
    /* 0954 */ s16 mUnk_954[3];
    /* 095a */ s16 mUnk_95a[3];
    /* 0960 */ s16 mUnk_960[2396];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0x50];
    /* 1c6c */ struct Unk020ffcb4C mUnk_1c6c;
    /* 1c7a */ u8 pad_1c7a[0x6];
    /* 1c80 */ s16 mUnk_1c80;
};

extern const u16 data_0213164c[];
extern const u16 data_02131654[];
extern const u16 data_0213165c[];

void func_020ffcb4(struct Unk020ffcb4 *a0);

struct Unk021005b0;

struct Unk021005b0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
};

void func_021005b0(struct Unk021005b0 *a0);
void func_021005d4(void);

#include "main/code_0209e17c.h"

struct Unk020ffcb4;
struct Unk021005d8B;
struct Unk021005d8C;
struct Unk021005d8D;
struct Unk02145f98B;

struct Unk021005d8B {
    /* 0 */ u16 mUnk_00[3];
};

struct Unk021005d8C {
    /* 00 */ u16 mUnk_00[9];
};

struct Unk021005d8D {
    /* 00 */ u16 mUnk_00[13];
};

extern u8 data_021457c8[];
extern u8 data_021457e4[];
extern u8 data_02145800[];
extern u8 data_0214581c[];
extern u8 data_0214583c[];
extern u8 data_02145858[];
extern u8 data_02145878[];
extern u8 data_02145898[];
extern u8 data_021458bc[];
extern struct Unk02145f98B data_0214575c;

void func_021005d8(struct Unk020ffcb4 *a0);
