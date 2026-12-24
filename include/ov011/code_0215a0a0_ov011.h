#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

struct NNSG3dRS;
struct Unk0207d42cB;
struct DogSoundEmitter;
struct Unk020cf098;
struct Unk020c7c48W;
struct Unk020c9f94;
struct Unkov011_0215ac2cB;
struct Unkov011_0215b3c4B;
struct Unk02159e2c;

struct Unkov011_0215ac2cB {
    /* 00 */ struct ModelObject mUnk_00;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
};

struct Unkov011_0215b3c4B {
    /* 000 */ struct Unk02159e2c *mUnk_00;
    /* 004 */ struct Unk020c7c48W *mUnk_04;
    /* 008 */ struct Unk020cf098 mUnk_08;
    /* 864 */ u16 mUnk_864;
    /* 866 */ s16 mUnk_866;
    /* 868 */ s16 mUnk_868;
    /* 86a */ u16 mUnk_86a;
    /* 86c */ u16 mUnk_86c;
    /* 86e */ u16 mUnk_86e;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s16 mUnk_878;
    /* 87a */ s16 mUnk_87a;
    /* 87c */ struct DogSoundEmitter mUnk_87c;
};

extern const u8 data_ov011_0215b328[];
extern const u8 data_ov011_0215b338[];
extern const u8 data_ov011_0215b348[];
extern const u16 data_ov011_0215b358[];
extern char data_ov011_0215b3a0[];
extern struct Unkov011_0215b3c4B *data_ov011_0215b3c4;

s32 func_ov011_0215a0a0(void);
void func_ov011_0215a168(void);
void func_ov011_0215a184(void);
void func_ov011_0215a76c(void);
void *func_ov011_0215a8cc(struct Unk0207d42cB **a0);
struct Unk020c9f94 *func_ov011_0215aa9c(struct Unk0207d42cB **a0, s32 a1);
struct Unkov011_0215b3c4B *func_ov011_0215ab48(struct Unk0207d42cB **a0);
void func_ov011_0215ac2c(struct Unk020c7c48W *a0, s32 a1);
void func_ov011_0215ad64(struct NNSG3dRS *a0, MtxFx43 *a1);
void func_ov011_0215ad74(struct NNSG3dRS *a0, MtxFx43 *a1);
