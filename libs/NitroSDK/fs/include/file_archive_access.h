#pragma once

#include "types.h"

u32 IsMultiBootParentInactive(void);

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

extern u16 data_02155664;
extern u16 data_02155668;
extern u16 data_0215566c;
extern u16 data_02155670;
extern u16 data_02155674;
extern s32 data_0215567c;
extern char *data_021402d4;
extern char *data_02140328[4];
extern char *data_02140a04[12];
extern char *data_02140a34[23];
extern char *data_02140a90[41];
extern struct Unk02155680 data_02155680;
extern struct Unk021556a0 data_021556a0;
extern struct Unk021556e0 data_021556e0;
extern s32 gMultiBootParentActive;

s32 func_020bf6c4(void);
void func_020bf820(struct Unk020bf820 *a0);
void func_020bf854(struct Unk020bf854 *a0);
void func_020bf888(struct Unk020bf888 *a0);
s32 func_020bf8c0();
s32 func_020bf8cc(void);
s32 func_020bf8e8(s32 a0, void *a1, s32 a2, s32 a3);
void *func_020bf910(u32 a0);
void *func_020bf960(u32 a0);
s32 func_020bf97c(s32 a0);
void func_020bf9a8(s32 a0);
void func_020bfa14(s32 a0, void *a1);
s32 func_020bfa64(void);
s32 func_020bfa74(void (*a0)(), u16 a1, u16 *a2);
s32 func_020bfafc(void);
s32 func_020bfb34(void);
s32 func_020bfb6c(void);
s32 func_020bfba4(u32 a0);
s32 func_020bfbe8(struct Unk020bfbe8 *a0);
s32 func_020bfc20(void (*a0)(), u16 *a1);
s32 func_020bfcc4(struct Unk020bd8fc *a0);
s32 func_020bfd2c(void (*a0)(), void *a1, s32 a2, void *a3, u16 a4, s16 a5, u16 *a6);
s32 func_020bfe18(struct Unk020bfe18 *a0);
s32 func_020bfe50(void (*a0)(), void *a1);
s32 func_020bfecc(struct Unk020bd9bc *a0);
s32 func_020bff2c(void (*a0)(), struct Unkov007_0215a7d8Y *a1, u16 *a2);
s32 func_020bfff4(struct Unk020bfff4 *a0);
s32 func_020c002c(void (*a0)(), void *a1);
s32 func_020c0050(struct Unk020bde30 *a0);
s32 func_020c0088(void (*a0)(), u16 *a1);
s32 func_020c0178(struct Unk020be218 *a0);
s32 func_020c01fc(void (*a0)(), void *a1);

#include "code_0206dc00.h"
#include "code_0206f6c4.h"

struct Unk020bde30;
struct Unk020bfff4;
struct Unk020c0278;
struct Unk020c02d0;
struct Unk020c0410;
struct Unk020c046c;
struct Unk020c0514;
struct Unk020c056c;
struct Unk020c1028B;
struct Unk02155680;
struct Unk021556a0;
struct Unk021556e0;
struct Unk02156ec0;

struct Unk020c02d0 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c0514 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unk020c1028B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02156ec0 {
    /* 000 */ struct Unk02156ec0 *mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ WBTBlockInfoList mUnk_08;
    /* 03c */ u8 *mUnk_3c;
    /* 040 */ void *mUnk_40[16];
    /* 080 */ struct Unk020c1028B *mUnk_80[16];
    /* 0c0 */ void *mUnk_c0[16];
    /* 100 */ u8 mUnk_100;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 *mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ s16 mUnk_12e;
    /* 130 */ s16 mUnk_130;
};

extern u8 data_021557a0[];
extern u16 data_02156ea0;
extern u16 data_02156ea4;
extern s16 data_02156ea8;
extern s32 data_02156eac;
extern s32 data_02156eb0;
extern s32 data_02156eb4;
extern s32 data_02156eb8;
extern s32 data_02156ebc;

s32 func_020c0278(struct Unk020c0278 *a0);
s32 func_020c02ac(void (*a0)(), void *a1);
s32 func_020c02d0(struct Unk020c02d0 *a0);
s32 func_020c0354(void (*a0)(), u16 a1, u16 *a2);
s32 func_020c0410(struct Unk020c0410 *a0);
void func_020c0448(void (*a0)(), void *a1);
s32 func_020c046c(struct Unk020c046c *a0);
s32 func_020c04f0(void (*a0)(), void *a1);
s32 func_020c0514(struct Unk020c0514 *a0);
void func_020c0548(void (*a0)(), void *a1);
s32 func_020c056c(struct Unk020c056c *a0);
s32 func_020c05a4(void (*a0)(), void *a1);
s32 func_020c05c8(u8 *a0, s32 (*a1)(), void (*a2)(), u16 *a3);
s32 func_020c0678(u16 *a0);
s32 func_020c0720(u16 a0, u16 *a1);
void func_020c07c8(s32 a0);
s32 func_020c07ec(void);
s32 func_020c07fc(void);
s32 func_020c080c(void);
struct Unk021556e0 *func_020c081c(void);
struct Unk02155680 *func_020c0828(void);
struct Unk021556a0 *func_020c0834(void);
void func_020c0840(void);
void func_020c0898(void);
struct Unk02155680;
struct Unk021556e0;
struct Unk020c056c;
struct Unk020c0514;
struct Unk020c046c;
struct Unk020c0410;
void func_020c0840(void);
struct Unk02155680 *func_020c0828(void);
struct Unk021556e0 *func_020c081c(void);
s32 func_020c0720(u16 a0, u16 *a1);
s32 func_020c0678(u16 *a0);
s32 func_020c05a4(void (*a0)(), void *a1);
s32 func_020c056c(struct Unk020c056c *a0);
void func_020c0548(void (*a0)(), void *a1);
s32 func_020c0514(struct Unk020c0514 *a0);
s32 func_020c04f0(void (*a0)(), void *a1);
s32 func_020c046c(struct Unk020c046c *a0);
void func_020c0448(void (*a0)(), void *a1);
s32 func_020c0410(struct Unk020c0410 *a0);
