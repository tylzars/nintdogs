#pragma once

#include "types.h"
#include "code_020a6d78.h"

struct Unk0207d42cB;
struct Unk020c4238;
struct Unk020c9f64;
struct Unk020c9f94;
struct Unk021316d8;
struct Unk021316d8B;
struct Unk021316da;
struct Unk021316daB;
struct Unk021316dc;
struct Unk021316dcB;
struct Unk02140fe8;
struct Unk0215a070;

struct Unk021316d8B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
};

struct Unk021316d8 {
    /* 0 */ struct Unk021316d8B mUnk_00[3];
};

struct Unk021316daB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
};

struct Unk021316da {
    /* 0 */ struct Unk021316daB mUnk_00[3];
};

struct Unk021316dcB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
};

struct Unk021316dc {
    /* 0 */ struct Unk021316dcB mUnk_00[3];
};

extern struct Unk027c0bbc data_021316cc[];
extern struct Unk021316d8 data_021316d8[];
extern struct Unk021316da data_021316da[];
extern struct Unk021316dc data_021316dc[];
extern struct Unk027c0bbc data_021316fc[][4][3];
extern u8 data_021316fd[];
extern u8 data_021316fe[];
extern u8 data_02131705[];
extern u8 data_02131706[];
extern u8 data_02131707[];
extern u8 data_0213170e[];
extern u8 data_0213170f[];
extern u8 data_02131710[];
extern u8 data_02131717[];
extern u8 data_02131718[];
extern u8 data_02131719[];
extern u8 *data_0214a084[];
extern s8 data_027c0bb0;
extern u8 data_027c0bb4;
extern s8 data_027c0bb8;
extern u32 data_027c0bc0;
extern s32 data_027c0bc4;

void func_02111e28(struct Unk020c4238 *a0, struct Unk0207d42cB **a1);
s32 func_02111ea4(s32 a0);
void func_02111f1c(u8 *a0);
void func_02111f58(void);
struct Unk0215a070 **func_02111f90(void);
void func_02111fc4(s32 *a0);
s32 func_021120d0(s32 a0, s32 a1);
s32 func_02112108(s32 a0, s32 a1);
void func_02112140(u32 a0);
s32 func_02112160(void);
void func_02112170(s32 a0);
struct Unk020c9f94 *func_02112180(struct Unk0207d42cB **a0, s32 a1);
void func_02112290(struct Unk020c9f64 *a0);
void func_02112384(void);
s32 func_021125cc(s32 a0, s32 a1);
void func_0211296c(void);
