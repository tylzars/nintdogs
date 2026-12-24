#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020d2d84.h"
#include "code_020703a4.h"

struct Unk020861a4Z;
struct Unk020cb784Z;
struct Unk0207d1a0;
struct Unk0207d42cB;
struct Unk020a7924;
struct Unk0210efa4B;
struct Unk020c9720B;
struct Unk020c4238;
struct Unk020c9518B;
struct Unk020ca3a8;
struct Unk020ca4b8;
struct Unk020ca604;
struct Unk020ca4b8B;
struct Unk020ca4f4;
struct Unk020ca530;
struct Unk020ca574;
struct Unk020ca6f4;
struct Unk020ca73c;
struct Unk020ca944;
struct Unk020caa40;
struct Unk021249c8;
struct Unk02085e88;
struct Unk02086374;
struct Unk02140fe8;
struct Unk02159e2c;

struct Unk020ca604 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ Vec3 mUnk_48;
    /* 54 */ Vec3 mUnk_54;
    /* 60 */ Vec3 mUnk_60;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s16 mUnk_6e;
};

struct Unk020ca918Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x52];
    /* 72 */ u16 mUnk_72;
    /* 74 */ s32 pad_74[3];
    /* 80 */ struct Unk020c9518B *mUnk_80;
};

struct Unk020ca944 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk0210efa4B *mUnk_1c;
    /* 20 */ u8 pad_20[0x4c];
    /* 6c */ s16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ struct Unk020c9720B *mUnk_74;
    /* 78 */ struct Unk020c9518B *mUnk_78;
    /* 7c */ struct Unk020c9518B *mUnk_7c;
    /* 80 */ struct Unk020c9518B *mUnk_80;
};

extern u8 data_02142c00[];
extern s32 data_02159e24;
extern struct Unk02159e2c *data_02159e2c;

struct Unk020ca3a8 *func_020ca3a8(void *a0, NNSG3dResFileHeader *a1);
NNSFndList *func_020ca484(struct Unk0207d42cB **a0);
void func_020ca4a8(struct Unk020a7924 *a0, void (*a1)());
struct Unk021249c8 *func_020ca4b0(struct Unk021249c8 *a0, void (*a1)());
void func_020ca4b8(struct Unk020ca4b8 *a0, struct Unk020ca4b8B *a1);
void func_020ca4f4(struct Unk020ca4f4 *a0, struct Unk021249c8 *a1);
void func_020ca530(void *a0, s32 a1);
struct Unk020ca574 *func_020ca574(struct Unk0207d42cB **a0);
void *func_020ca5d4(void *a0, s32 a1);
void *func_020ca5ec(void *a0, s32 a1);
void *func_020ca604(void *a0);
struct Unk02159e2c **func_020ca618(struct Unk02159e2c *a0);
void func_020ca670(void *a0, void *a1);
void func_020ca69c(void *a0, struct Unk021249c8 *a1);
void func_020ca6c8(void *a0, struct Unk021249c8 *a1);
void func_020ca6f4(struct Unk020ca6f4 *a0);
void func_020ca73c(struct Unk020ca73c *a0, s32 a1);
void func_020ca750(void *a0, s32 a1);
void func_020ca764(struct Unk021249c8 *a0, s32 a1);
void func_020ca778(struct Unk021249c8 *a0, s32 a1);
void func_020ca78c(void *a0, s32 a1);
void func_020ca7a0(struct Unk021249c8 *a0, s32 a1);
void func_020ca7ac(struct Unk021249c8 *a0, s32 a1);
void func_020ca7b8(struct Unk020c4238 *a0, void *a1);
void func_020ca7c8(struct Unk020c4238 *a0, void *a1);
void func_020ca7d8(void *a0, s32 a1, s32 (*a2)());
void func_020ca7f0(void *a0, s32 a1, s32 a2);
void func_020ca864(void *a0, s32 a1, s32 a2);
void func_020ca918(struct Unk020ca944 *a0, void *a1, s32 a2);
void func_020ca944(struct Unk020ca944 *a0, struct Unk0207d42cB **a1, s32 a2);
void func_020ca970(void *a0, struct Unk0207d42cB **a1, s32 a2);
void func_020ca9b8(void *a0, struct Unk0207d42cB **a1, s32 a2);
void func_020caa40(struct Unk020caa40 *a0, s32 a1);
struct Unk021249c8 *func_020caa6c(void *a0, u32 a1, void *a2);
s32 func_020caae0(struct Unk021249c8 *a0);
s32 func_020cab80(u16 *a0);
u16 *func_020cabcc(s32 a0, u32 a1);
u16 *func_020cac38(s32 a0);
s32 func_020cac88(struct Unk020cb784Z *a0, struct Unk02085e88 *a1, struct Unk02086374 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, s32 (*a9)(), s32 a10);
s32 func_020cacf0();
