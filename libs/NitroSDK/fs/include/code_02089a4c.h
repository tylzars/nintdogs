#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0207d42cB;
struct Unk02089c24;
struct Unk02089ccc;
struct Unk0208a2b4;
struct Unk0208ad24;
struct Unk02154314B;
struct Unk021544dc;

struct Unk02154314B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02089c24 {
    /* 0 */ struct Unk02154314B mUnk_00;
};

struct Unk021544dc {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04[0x40];
    /* 44 */ u8 mUnk_44[0x40];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s16 mUnk_88;
    /* 8a */ s16 mUnk_8a;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
};

extern u8 data_0213ce60[];
extern u8 data_0213ce78[];
extern const s16 data_02129378[];
extern u16 data_0213ce90;
extern NNSSndArc data_02154270;

void func_02089a4c(struct Unk0207d42cB **a0);
s32 func_02089c24(struct Unk02089c24 *a0);
s32 func_02089c5c(struct Unk02089c24 *a0);
void func_02089ccc(struct Unk02089ccc *a0);
s32 func_02089d38(struct Unk0208ad24 *a0, s32 a1, s32 a2);
s32 func_02089d60(void *a0);
void func_02089dd0(void);
void func_02089e1c(struct Unk02089ccc *a0);
void func_02089e28(struct Unk0208a2b4 *a0, struct Unk02089c24 *a1);
s32 func_0208a2b4(struct Unk0208a2b4 *a0, s32 a1, s32 a2);
s32 func_0208a3cc(struct Unk0208a2b4 *a0, s32 a1, s32 a2);
s32 func_0208a418(struct Unk0208a2b4 *a0, s32 a1);
s32 func_0208a53c(struct Unk0208a2b4 *a0, s32 a1, s32 a2);
s32 func_0208a56c(struct Unk0208a2b4 *a0, s32 a1);
