#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk020edc34;
struct Unk020fbde0;
struct Unk02102770X;
struct Unk02102770Y;
struct Unk02102770Z;
struct Unk021027bcW;
struct Unk021027bcX;
struct Unk021027bcY;
struct Unk021027bcZ;
struct Unk021028e4W;
struct Unk021028e4X;
struct Unk021028e4Y;
struct Unk021028e4Z;
struct Unk02102aecV;
struct Unk02102aecW;
struct Unk02102aecX;
struct Unk02102aecY;
struct Unk02102aecZ;
struct Unk02102c34W;
struct Unk02102c34X;
struct Unk02102cd0V;
struct Unk02102d24W;
struct Unk02102f08B;
struct Unk02102fa4V;
struct Unk0210303cW;
struct Unk0210303cX;
struct Unk0210303cY;
struct Unk0210303cZ;
struct Unk0210306cW;
struct Unk0210306cX;
struct Unk0210306cY;
struct Unk0210306cZ;
struct Unk0210309cS;
struct Unk0210309cT;

struct Unk02102770Z {
    /* 0 */ struct Unk020fbde0 *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk02102770Y {
    /* 0 */ s32 pad_00[512];
};

struct Unk02102770X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ struct Unk02102770Z mUnk_1df4[3];
    /* 25b0 */ s32 pad_25b0[163];
    /* 283c */ struct Unk02102770Y mUnk_283c[1];
};

struct Unk021027bcX {
    /* 0 */ struct Unk021027bcY *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk021027bcW {
    /* 0000 */ s32 pad_00[1916];
    /* 1df0 */ struct Unk021027bcX mUnk_1df0[16];
    /* 4730 */ s32 pad_4730[75];
    /* 485c */ s32 mUnk_485c;
    /* 4860 */ s32 mUnk_4860;
};

struct Unk021027bcZ {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk021027bcY {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk021027bcZ mUnk_08;
};

struct Unk021028e4X {
    /* 0 */ struct Unk021028e4Y *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk021028e4W {
    /* 0000 */ s32 pad_00[1916];
    /* 1df0 */ struct Unk021028e4X mUnk_1df0[16];
    /* 4730 */ s32 pad_4730[75];
    /* 485c */ s32 mUnk_485c;
    /* 4860 */ s32 mUnk_4860;
};

struct Unk021028e4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk021028e4Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk021028e4Z mUnk_08[1];
};

struct Unk02102aecV {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk02102aecX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk02102aecY *mUnk_08;
    /* 0c */ Unk02085d14 *mUnk_0c;
    /* 10 */ s32 pad_10[161];
};

struct Unk02102aecW {
    /* 0000 */ s32 pad_00[1915];
    /* 1dec */ struct Unk02102aecX mUnk_1dec[1];
};

struct Unk02102aecZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unk02102aecY {
    /* 0 */ s32 pad_00[3];
    /* c */ struct Unk02102aecZ mUnk_0c[1];
};

struct Unk02102c34W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[2];
};

struct Unk02102cd0V {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk02102f08B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02102fa4V {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unk0210303cX {
    /* 0 */ struct Unk0210303cY *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk0210303cW {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ struct Unk0210303cX mUnk_1df4[1];
};

struct Unk0210303cZ {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x6];
};

struct Unk0210303cY {
    /* 0 */ u8 pad_00[0xa];
    /* a */ struct Unk0210303cZ mUnk_0a[1];
};

struct Unk0210306cX {
    /* 0 */ struct Unk0210306cY *mUnk_00;
    /* 4 */ s32 pad_04[164];
};

struct Unk0210306cW {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ struct Unk0210306cX mUnk_1df4[1];
};

struct Unk0210306cZ {
    /* 0 */ s16 mUnk_00 : 12;
    s16 : 4;
    /* 2 */ s16 mUnk_02 : 12;
    s16 : 4;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk0210306cY {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0210306cZ mUnk_08[1];
};

struct Unk0210309cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
};

struct Unk0210309cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
};

void func_02102570(s32 a0, s32 a1, s16 *a2, s16 *a3);
s32 func_02102608(s32 a0, s32 a1);
void func_02102640(void);
void func_021026b4(void);
void func_02102704(void);
void func_02102770(s32 a0, s32 a1);
s32 func_021027bc(s32 a0, s32 a1, s32 a2);
s32 func_021028e4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_02102a1c(s32 a0, s32 a1, s32 a2, s32 a3);
void func_02102a8c(s32 a0, s32 a1, s32 a2, s32 a3);
void func_02102aec(s32 a0, u16 *a1, s32 a2);
s32 func_02102bc0(s32 a0, s32 a1, s32 a2);
s32 func_02102c14(s32 a0, s32 a1, struct Unk020edc34 *a2);
void func_02102c34(s32 a0, s32 a1, s32 a2);
s32 func_02102cd0(s32 a0, s32 a1);
struct Unk02102d24W *func_02102d24(s32 a0, s32 a1, s32 a2);
void func_02102dd4(s32 a0, s32 a1, s32 a2);
struct Unk020edc34 *func_02102df4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_02102e30(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_02102eac(s32 a0, s32 a1);
s32 func_02102ecc(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_02102f08(struct Unk02102c34X *a0);
s32 func_02102fa4(s32 a0, s32 a1);
s32 func_02102ff0(s32 a0, s32 a1);
s32 func_0210303c(s32 a0, s32 a1);
s32 func_0210306c(s32 a0, s32 a1);
void func_0210309c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
