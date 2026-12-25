#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020d9b88;
struct Unk020dc008;
struct Unk020dc008 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ void (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

extern struct Unk020dc008 *data_02159e8c;

void func_020dbb00(void *a0);
void *func_020dbe24(struct Unk0207d42cB **a0, s32 a1, s32 a2, void *a3);
void func_020dc008(void *a0);
void func_020dc03c(void);
void func_020dc074(struct Unk0203b934_108 *a0);
void func_020dc0fc(struct Unk0203b934_108 *a0);
void func_020dc1e8(struct Unk0203b934_108 *a0);
void func_020dc1f4(s32 a0);
struct Unk0203b934_108 *func_020dc250(struct Unk0203b934_108 *a0, s32 a1);
void func_020dc2bc(struct Unk0203b934_108 *a0, s32 a1);
void func_020dc378(struct Unk0203b934_108 *a0, Vec3 *a1);
void func_020dc38c(struct Unk0203b934_108 *a0, Vec3 *a1, s32 a2);
s32 func_020dc3c8(struct Unk0203b934_108 *a0, s32 a1);
s32 func_020dc3d4(struct Unk0203b934_108 *a0, void *a1, s32 a2);
s32 func_020dc448(struct Unk0203b934_108 *a0, void *a1, s32 a2);
void func_020dc4bc(struct Unk0203b934_108 *a0, void *a1, void *a2, void *a3);
void func_020dc4f0(struct Unk0203b934_108 *a0, void *a1, void *a2);
void func_020dc53c(struct Unk0203b934_108 *a0, void *a1, void *a2);
s32 func_020dc574(struct Unk0203b934_108 *a0, Vec3 *a1);
void func_020dc5cc(s32 a0);
s32 func_020dc654(void);
void func_020dc688(s32 a0);
