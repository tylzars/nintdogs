#pragma once

#include "types.h"
#include "code_02071e20.h"

struct Unk0207d42cB;
struct Unk02089ccc;
struct Unk0208a2b4;
struct Unk0208ad24;
struct Unk021544dc;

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

extern const s16 data_02129378[];
extern u16 data_0213ce90;
extern NNSSndArc data_02154270;

void func_02089a4c(struct Unk0207d42cB **a0);
s32 func_02089c24(Vec3 *a0);
s32 func_02089c5c(Vec3 *a0);
void func_02089ccc(struct Unk02089ccc *a0);
s32 func_02089d38(struct Unk0208ad24 *a0, s32 a1, s32 a2);
s32 func_02089d60(void *a0);
void func_02089dd0(void);
void func_02089e1c(struct Unk02089ccc *a0);
void func_02089e28(struct Unk0208a2b4 *a0, Vec3 *a1);
s32 func_0208a2b4(struct Unk0208a2b4 *a0, s32 a1, s32 a2);
s32 func_0208a3cc(struct Unk0208a2b4 *a0, s32 a1, s32 a2);
s32 func_0208a418(struct Unk0208a2b4 *a0, s32 a1);
s32 func_0208a53c(struct Unk0208a2b4 *a0, s32 a1, s32 a2);
s32 func_0208a56c(struct Unk0208a2b4 *a0, s32 a1);

struct Unk02089ccc;
struct Unk0208a2b4;
struct Unk0208a664B;
struct Unk0208a824B;
struct Unk0208a824C;
struct Unk0208aa80Z;
struct Unk021293b0;
struct Unk0212c9dc;

struct Unk0208a824C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0208a824B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0208a824C mUnk_04[];
};

struct Unk021293b0 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk0212c9dc {
    /* 0 */ char *mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07;
    /* 8 */ u8 mUnk_08[4];
    /* c */ const struct Unk0208a824B *mUnk_0c[3];
};

extern const u8 data_0212938c[];
extern const struct Unk021293b0 data_021293b0[];
extern const u8 data_02129414[];

void func_0208a664(void *a0, s32 a1, struct Unk0208a664B *a2);
s32 func_0208a7b8();
void func_0208a824(struct Unk0208a2b4 *a0, Vec3 *a1, s32 *a2, s32 a3);
void func_0208aa80(struct Unk0208aa80Z *a0, s32 a1, s32 a2, s32 a3);
void func_0208aa98(s32 a0);
void func_0208abf8(struct Unk02089ccc *a0);

#include "data_02129424.h"
#include "data_0212941c.h"
#include "code_02070c3c.h"

struct Unk0208ad24;

extern u16 data_0213ce94;

void func_0208ad24(struct Unk0208ad24 *a0, Vec3 *a1);

struct NNSSndSeqPlayer;
struct Unk0208ad24;
struct Unk0208bad4D;
struct Unk0208c298;

struct Unk0208c298 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0208bad4D {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk0208c298 mUnk_08[];
};

s32 func_0208b340(struct Unk0208ad24 *a0);
s32 func_0208b39c(struct Unk0208ad24 *a0);
s32 func_0208b3dc(struct Unk0208ad24 *a0, s32 a1, s32 a2);
s32 func_0208b5c4(struct Unk0208ad24 *a0, s32 a1);
s32 func_0208b7b0(struct Unk0208ad24 *a0, s16 a1, s32 a2);
s32 func_0208b81c(struct Unk0208ad24 *a0, s16 a1, void *a2);
s32 func_0208b8ac(struct Unk0208ad24 *a0, s32 a1, s32 a2, void *a3);
s32 func_0208b908(struct Unk0208ad24 *a0, s32 a1, void *a2);

struct Unk0208ad24;

s32 func_0208b948(struct Unk0208ad24 *a0, s32 a1, s32 a2);
s32 func_0208b9c8(struct Unk0208ad24 *a0, s32 a1);

struct Unk0208bad4U;
struct Unk0208bad4V;
struct Unk0208bad4Y;
struct Unk0208bad4Z;
struct Unk02091784;
struct Unk02091784B;

struct Unk0208bad4U {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[8];
};

struct Unk0208bad4V {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 pad_34[2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[5];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
};

struct Unk0208bad4Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0208bad4Y {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[3];
    /* 12 */ u16 mUnk_12[3];
    /* 18 */ struct Unk0208bad4Z mUnk_18;
    /* 1c */ s32 pad_1c[2];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34[3];
    /* 40 */ s32 mUnk_40[3];
};

struct Unk02091784B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

struct Unk02091784 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02091784B mUnk_04[1];
};

extern const s32 data_02129374;
extern u8 data_0213ce98[];

s32 func_0208bad4(struct Unk0208bad4Y *a0, s32 a1);

extern struct Unk0215433c data_0215433c;
extern struct Unk02154350 data_02154350;
