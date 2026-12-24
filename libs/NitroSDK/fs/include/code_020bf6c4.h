#pragma once

#include "types.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"

struct Unk020bd8fc;
struct Unk020bd9bc;
struct Unk020bde30;
struct Unk020be218;
struct Unk020bf820;
struct Unk020bf854;
struct Unk020bf888;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020bfff4;
struct Unk020e4538;
struct Unk020e477c;
struct Unk02155680;
struct Unk021556a0;
struct Unk021556e0;
struct Unkov007_0215a7d8Y;

struct Unk020bf820 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020bf854 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020bf888 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020e4538 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e477c *mUnk_1c;
    /* 20 */ s16 mUnk_20;
};

struct Unk020e477c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

extern void *data_021402d4;
extern void *data_02140328[];
extern s32 data_02140a04[];
extern void *data_02140a34[];
extern void *data_02140a90[];
extern u8 data_02140b34[];
extern u8 data_02140b38[];
extern u8 data_02140b3c[];
extern u8 data_02140b48[];
extern u8 data_02140b54[];
extern u16 data_02155664;
extern u16 data_02155668;
extern u16 data_0215566c;
extern u16 data_02155670;
extern u16 data_02155674;
extern s32 data_0215567c;
extern struct Unk02155680 data_02155680;
extern struct Unk021556a0 data_021556a0;
extern struct Unk021556e0 data_021556e0;
extern s32 gMultiBootParentActive;

s32 func_020bf6c4(struct Unk020e4538 *a0);
void func_020bf820(struct Unk020bf820 *a0);
void func_020bf854(struct Unk020bf854 *a0);
void func_020bf888(struct Unk020bf888 *a0);
s32 func_020bf8c0();
s32 func_020bf8cc(void);
s32 func_020bf8e8(s32 a0, void *a1, s32 a2, s32 a3);
void *func_020bf910(u32 a0, s32 a1);
void *func_020bf960(u32 a0, s32 a1);
s32 func_020bf97c(s32 a0);
void func_020bf9a8(s32 a0);
void func_020bfa14(s32 a0, u8 *a1);
s32 func_020bfa64(void);
s32 func_020bfa74(void (*a0)(), s32 a1, u16 *a2);
s32 func_020bfafc(void);
s32 func_020bfb34(void);
s32 func_020bfb6c(void);
s32 func_020bfba4(u32 a0);
s32 func_020bfbe8(struct Unk020bfbe8 *a0);
s32 func_020bfc20(void (*a0)(), u16 *a1);
s32 func_020bfcc4(struct Unk020bd8fc *a0);
s32 func_020bfd2c(void (*a0)(), void *a1, s32 a2, void *a3, s32 a4, s32 a5, u16 *a6);
s32 func_020bfe18(struct Unk020bfe18 *a0);
s32 func_020bfe50(void (*a0)(), void *a1);
s32 func_020bfecc(struct Unk020bd9bc *a0);
s32 func_020bff2c(void (*a0)(), struct Unkov007_0215a7d8Y *a1, u16 *a2);
s32 func_020bfff4(struct Unk020bfff4 *a0);
s32 *func_020c002c(void (*a0)(), void *a1);
s32 *func_020c0050(struct Unk020bde30 *a0);
s32 *func_020c0088(s32 (*a0)(), u16 *a1);
s32 func_020c0178(struct Unk020be218 *a0);
s32 func_020c01fc(s32 (*a0)(), void *a1);
