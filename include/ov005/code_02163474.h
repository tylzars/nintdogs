#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0200db3c;
struct Unk02025bfc;
struct Unk0207d42cB;
struct Unk02081174;
struct Unk020a7470;
struct Unk020a7924;
struct Unk020b2748;
struct Unk021249c8;
struct Unk021399dc;
struct Unk0215a070;
struct Unkov005_021639d8V;
struct Unkov005_021639d8W;
struct Unkov005_021639d8X;
struct Unkov005_021639d8Y;
struct Unkov005_021639d8Z;
struct Unkov005_02163d34Y;
struct Unkov005_02163d34Z;
struct Unkov005_02163ebc;
struct Unkov005_02163ebcZ;
struct Unkov005_02163fc4B;
struct Unkov005_02164024B;
struct Unkov005_02164090;
struct Unkov005_02165f20;
struct Unkov005_02165f20B;
struct Unkov005_02165f2c;
struct Unkov005_02165f2cB;

struct Unkov005_02165f2cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_021639d8V {
    /* 0 */ struct Unkov005_02165f2cB mUnk_00;
};

struct Unkov005_021639d8W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_021639d8X {
    /* 0 */ struct Unk0200db3c mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_021639d8Y {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov005_021639d8Z {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov005_02165f20B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02163d34Y {
    /* 0 */ struct Unkov005_02165f20B mUnk_00;
};

struct Unkov005_02163d34Z {
    /* 0 */ struct Unk021399dc mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unkov005_02163ebc {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unk02081174 *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_02163ebcZ {
    /* 0 */ struct Unk0215a070 *mUnk_00;
    /* 4 */ struct Unk0215a070 *mUnk_04;
    /* 8 */ struct Unk0215a070 *mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov005_02163fc4B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov005_02164024B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unkov005_02164090 {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unkov005_02165f20 {
    /* 0 */ struct Unkov005_02165f20B mUnk_00;
};

struct Unkov005_02165f2c {
    /* 0 */ struct Unkov005_02165f2cB mUnk_00;
};

extern s16 data_ov005_02165f10;
extern s32 data_ov005_02165f14;
extern s32 data_ov005_02165f18;
extern s32 data_ov005_02165f1c;
extern struct Unkov005_02165f20 data_ov005_02165f20;
extern struct Unkov005_02165f2c data_ov005_02165f2c;

void func_ov005_02163474(struct Unk02025bfc *a0);
void func_ov005_021634c4(struct Unk02025bfc *a0);
void func_ov005_02163500(struct Unk02025bfc *a0);
void func_ov005_02163544(struct Unk02025bfc *a0);
void func_ov005_02163588(struct Unk02025bfc *a0);
void func_ov005_021635d0(struct Unk02025bfc *a0);
void func_ov005_02163620(struct Unk02025bfc *a0);
void func_ov005_02163654(struct Unk02025bfc *a0);
void func_ov005_02163688(struct Unk02025bfc *a0);
void func_ov005_021636bc(struct Unk02025bfc *a0);
void func_ov005_021636e4(struct Unk02025bfc *a0);
void func_ov005_0216370c(struct Unk02025bfc *a0);
void func_ov005_02163734(struct Unk02025bfc *a0);
void func_ov005_0216375c(struct Unk02025bfc *a0);
void func_ov005_02163784(struct Unk02025bfc *a0);
void func_ov005_021637ac(struct Unk02025bfc *a0);
void func_ov005_021637d8(struct Unk02025bfc *a0);
void func_ov005_0216380c(struct Unk02025bfc *a0);
void func_ov005_02163838(struct Unk02025bfc *a0);
void func_ov005_02163864(struct Unk02025bfc *a0);
void func_ov005_02163890(struct Unk02025bfc *a0);
void func_ov005_021638b8(struct Unk02025bfc *a0);
void func_ov005_021638e4(struct Unk02025bfc *a0);
void func_ov005_02163918(struct Unk02025bfc *a0);
void func_ov005_0216394c(struct Unk02025bfc *a0);
void func_ov005_02163980(struct Unk020b2748 *a0);
void func_ov005_021639d8(struct Unk020b2748 *a0);
void func_ov005_02163d34(struct Unk020b2748 *a0);
void func_ov005_02163e70(struct Unk020a7470 *a0);
void func_ov005_02163ebc(struct Unk020a7470 *a0);
void func_ov005_02163fc4(struct Unk021249c8 *a0);
void func_ov005_02164024(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_ov005_02164090(struct Unkov005_02164090 *a0);
void func_ov005_021640a8(struct Unk020b2748 *a0);
