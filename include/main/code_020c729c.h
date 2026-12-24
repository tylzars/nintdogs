#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "model_set_and_texture_getters.h"

struct Unk0207836c;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk020bae4c;
struct Unk020c729c;
struct Unk020c72e8Z;
struct Unk020c739cZ;
struct Unk020c744cZ;
struct Unk020c74f0Z;
struct Unk020c75d0X;
struct Unk020c75d0Y;
struct Unk020c78f4Z;
struct Unk020c79a0Z;
struct Unk020c7a6cZ;
struct Unk020c7ab8Z;
struct Unk020c7b00;
struct Unk020c7c48W;
struct Unk020ff1b4Y;
struct Unk02130fb0;
struct Unk02140fe8;

struct Unk020c729c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u8 mUnk_04;
};

struct Unk020c72e8Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[7];
};

struct Unk020c739cZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[8];
};

struct Unk020c744cZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[8];
};

struct Unk020c74f0Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[7];
};

struct Unk020c75d0X {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[7];
};

struct Unk020c75d0Y {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[7];
};

struct Unk020c78f4Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[8];
};

struct Unk020c79a0Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[8];
};

struct Unk020c7a6cZ {
    /* 0000 */ s32 pad_00[5137];
    /* 5044 */ u16 mUnk_5044;
    /* 5046 */ s16 mUnk_5046;
};

struct Unk020c7ab8Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk02130fb0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s8 mUnk_18;
    /* 19 */ s8 mUnk_19;
    /* 1a */ s16 mUnk_1a;
};

extern struct Unk02130fb0 data_02130fb0[];
extern s32 data_02140d40[];
extern u8 data_02140d64[];
extern u8 data_02140f44[];
extern u8 data_02140f48[];
extern u8 data_02140f58[];
extern u8 data_02140f70[];
extern u8 data_02140f88[];
extern u8 data_02140f98[];
extern u8 data_02140fac[];
extern u8 data_02140fbc[];
extern u8 data_02140fd0[];
extern struct Unk02140fe8 data_02140fe8;
extern u8 data_02140ff8[];
extern u8 data_02141000[];
extern u8 data_02141010[];

void func_020c729c(struct Unk020c729c *a0, s32 a1, s32 a2, s32 a3);
void *func_020c72e8(struct Unk0207d42cB **a0, s32 a1);
void *func_020c739c(struct Unk0207d42cB **a0, s32 a1);
struct Unk0207836c *func_020c744c(struct Unk0207d42cB **a0, s32 a1);
void *func_020c74f0(struct Unk0207d42cB **a0, s32 a1);
struct Unk02140fe8 *func_020c75bc(void);
struct Unk02140fe8 *func_020c75d0(s32 *a0);
struct Unk02140fe8 *func_020c7740(void);
void *func_020c7790(u8 *a0);
void func_020c77e0(s32 *a0, s32 a1);
struct Unk020ff1b4Y *func_020c78f4(void *a0, void *a1, u8 *a2);
struct Unk02081174 *func_020c79a0(struct Unk0207d42cB **a0, u8 *a1);
u32 func_020c7a14(FSFile *a0, FSFileID a1);
void *func_020c7a3c(s32 a0, s32 a1);
void func_020c7a6c(s32 a0, s32 a1);
void func_020c7ab8(void *a0, s32 a1);
s32 func_020c7ae4(struct Unk020c7b00 *a0, s32 a1);
s32 func_020c7b00(struct Unk020c7b00 *a0, s32 a1, s32 a2);
NNSG3dResMdlSet *func_020c7bb0(struct Unk020c7b00 *a0);
void func_020c7c48(struct Unk020c7c48W *a0);
