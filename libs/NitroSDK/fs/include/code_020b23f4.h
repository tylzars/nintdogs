#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"

struct Unk0200cf88;
struct Unk0200db3c;
struct Unk020285d8B;
struct Unk02067cbc;
struct Unk02067cbcB;
struct Unk0206ab00;
struct Unk0208ad24;
struct Unk020a7400;
struct Unk020b23f4;
struct Unk020b257c;
struct Unk020b257cZ;
struct Unk020b2748;
struct Unk020b2b3cZ;
struct Unk020b2c40;
struct Unk020b2d2c;
struct Unk020b2d2cZ;
struct Unk020b89fc;
struct Unk021249c8;
struct Unkov003_0218927cY;

struct Unk020b257c {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ u8 pad_f8[0x98];
    /* 190 */ struct Unk0208ad24 mUnk_190;
};

struct Unk020b257cZ {
    /* 0 */ struct Unk0200db3c mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unk020b2b3cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020b2c40 {
    /* 0 */ struct Unk020285d8B mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unk020b2d2cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

extern s32 data_0213ec38;
extern s32 data_0213ec3c;
extern s32 data_0213ec40;
extern s32 data_0213ec44;
extern s32 data_0213ec4c;
extern s32 data_0213ec50;
extern s32 data_0213ec54;
extern s32 data_0213ec58;
extern s32 data_0213ec5c;

void func_020b23f4(struct Unk021249c8 *a0, s32 (*a1)(), struct Unk020b23f4 *a2);
void func_020b257c(struct Unk020b257c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6,
                   struct Unkov003_0218927cY *a7);
void func_020b26f0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_020b2748(struct Unk020b2748 *a0, struct Unkov003_0218927cY *a1);
void func_020b27dc(struct Unk020a7400 *a0);
s32 func_020b2874(void);
struct Unk020b89fc *func_020b28d8(void);
struct Unk020b89fc *func_020b2924(void);
s32 func_020b2970(void);
struct Unk020b89fc *func_020b29bc(s32 a0);
s32 func_020b2a08(void);
void func_020b2a54(struct Unk0200cf88 *a0, struct Unk02067cbc *a1);
s32 func_020b2af4(s32 a0);
void func_020b2b3c(s16 *a0, s16 *a1, void *a2, u8 *a3, struct Unk0206ab00 *a4);
s32 func_020b2c40(struct Unk020b2c40 *a0);
void func_020b2d2c(struct Unk020b2d2c *a0, s32 a1, s32 a2, s32 a3);
void func_020b2da0(struct Unk020b2d2c *a0, s32 a1);
void func_020b2e1c(struct Unk020b2d2c *a0, s32 a1);
void func_020b2ea8(struct Unk02067cbcB *a0, struct Unk020b89fc *a1);
