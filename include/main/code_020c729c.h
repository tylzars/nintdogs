#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020c665c.h"

struct Unk0207836c;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk020bae4c;
struct Unk020c7b00;
struct Unk020c7c48W;
struct Unk020ff1b4Y;
struct Unk02130fb0;
struct Unk02140fe8;

struct Unk02130fb0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
    /* 0c */ char *mUnk_0c;
    /* 10 */ char *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s8 mUnk_18;
    /* 19 */ s8 mUnk_19;
    /* 1a */ s16 mUnk_1a;
};

extern const struct Unk02130fb0 data_02130fb0[];
extern char *data_02140d40[];
extern char *data_02140d64[];
extern u8 data_02140f44[];
extern u8 data_02140f48[];
extern u8 data_02140f58[];
extern u8 data_02140f70[];
extern u8 data_02140f88[];
extern u8 data_02140f98[];
extern u8 data_02140fac[];
extern u8 data_02140fbc[];
extern u8 data_02140fd0[];
extern u8 data_02140fe8[];
extern u8 data_02140ff8[];
extern u8 data_02141000[];
extern u8 data_02141010[];

void func_020c729c(u8 *a0, s32 a1, s32 a2, s32 a3);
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
void *func_020c7a3c(void *a0, s32 a1);
void func_020c7a6c(void *a0, s32 a1);
void func_020c7ab8(void *a0, s32 a1);
s32 func_020c7ae4(struct Unk020c7b00 *a0, s32 a1);
s32 func_020c7b00(struct Unk020c7b00 *a0, s32 a1, s32 a2);
NNSG3dResMdlSet *func_020c7bb0(struct Unk020c7b00 *a0);
void func_020c7c48(struct Unk020c7c48W *a0);
