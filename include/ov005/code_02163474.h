#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct Unk0207d42cB;
struct Unk02081174;
struct ItemObject;
struct Unk0215a070;
struct Unkov005_02163ebc;
struct Unkov005_02163fc4B;
struct Unkov005_02164024B;

struct Unkov005_02163ebc {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk02081174 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ s16 mUnk_18;
};

struct Unkov005_02163fc4B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk02081174 *mUnk_04;
};

struct Unkov005_02164024B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

extern s16 data_ov005_02165f10;
extern s32 data_ov005_02165f14;
extern s32 data_ov005_02165f18;
extern s32 data_ov005_02165f1c;
extern Vec3 data_ov005_02165f20;
extern Vec3 data_ov005_02165f2c;

void func_ov005_02163474(struct DogObject *a0);
void func_ov005_021634c4(struct DogObject *a0);
void func_ov005_02163500(struct DogObject *a0);
void func_ov005_02163544(struct DogObject *a0);
void func_ov005_02163588(struct DogObject *a0);
void func_ov005_021635d0(struct DogObject *a0);
void func_ov005_02163620(struct DogObject *a0);
void func_ov005_02163654(struct DogObject *a0);
void func_ov005_02163688(struct DogObject *a0);
void func_ov005_021636bc(struct DogObject *a0);
void func_ov005_021636e4(struct DogObject *a0);
void func_ov005_0216370c(struct DogObject *a0);
void func_ov005_02163734(struct DogObject *a0);
void func_ov005_0216375c(struct DogObject *a0);
void func_ov005_02163784(struct DogObject *a0);
void func_ov005_021637ac(struct DogObject *a0);
void func_ov005_021637d8(struct DogObject *a0);
void func_ov005_0216380c(struct DogObject *a0);
void func_ov005_02163838(struct DogObject *a0);
void func_ov005_02163864(struct DogObject *a0);
void func_ov005_02163890(struct DogObject *a0);
void func_ov005_021638b8(struct DogObject *a0);
void func_ov005_021638e4(struct DogObject *a0);
void func_ov005_02163918(struct DogObject *a0);
void func_ov005_0216394c(struct DogObject *a0);
void func_ov005_02163980(struct ItemObject *a0);
void func_ov005_021639d8(struct ItemObject *a0);
void func_ov005_02163d34(struct ItemObject *a0);
void func_ov005_02163e70(struct ItemObject *a0);
void func_ov005_02163ebc(struct ItemObject *a0);
void func_ov005_02163fc4(struct ItemObject *a0);
void func_ov005_02164024(struct ItemObject *a0, struct Unk0207d42cB **a1);
void func_ov005_02164090(struct Unk02081174 *a0);
void func_ov005_021640a8(struct ItemObject *a0);
