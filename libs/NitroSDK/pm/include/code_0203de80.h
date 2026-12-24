#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"

struct Unk02027f7c;
struct Unk021249c8;
struct Unk0200cf88;
struct Unk02025bfc;
struct Unk0202644c;
struct Unk02028ec4;
struct Unk02029144;
struct Unk02027f7c;
struct Unk0203e1d4;
struct Unk0203e5f0;
struct Unk0213aa4c;
struct Unk02089ccc;
struct Unk02094e54;
struct Unk020a72f0B;
struct Unk020c95fcV;
struct Unk020c95fcW;
struct Unk020c95fcX;
struct Unk020c95fcZ;
struct Unk021153a0;
struct Unk02139a3c;
struct Unk0215a078B;

struct Unk0203e1d4 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
    /* 6c */ u8 pad_6c[0x8];
    /* 74 */ struct Unk020c95fcV *mUnk_74;
    /* 78 */ u8 pad_78[0x10];
    /* 88 */ s16 mUnk_88;
    /* 8a */ s16 mUnk_8a;
    /* 8c */ MtxFx43 mUnk_8c[3];
};

struct Unk02089ccc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0xa];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x28];
    /* 50 */ struct Unk020a72f0B *mUnk_50[4];
    /* 60 */ s32 (*mUnk_60)();
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 mUnk_74[1];
};

struct Unk0203e5f0 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x31];
    /* 0ba */ s8 mUnk_ba[8];
    /* 0c2 */ s8 mUnk_c2[4];
    /* 0c6 */ u8 pad_c6[0x896];
    /* 95c */ struct Unk02089ccc mUnk_95c;
};

struct Unk02094e54 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04[0x30];
    /* 064 */ u16 mUnk_64[0x6c];
};

struct Unk020a72f0B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c : 1;
};

struct Unk020c95fcV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08;
    /* 0c */ struct Unk020c95fcZ *mUnk_0c;
    /* 10 */ struct Unk020c95fcW *mUnk_10;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020c95fcW {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk020c95fcX *mUnk_08;
    /* 0c */ u8 pad_0c[0xd];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
};

struct Unk020c95fcX {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unk020c95fcZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ NNSG3dResMdl *mUnk_04;
};

struct Unk021153a0 {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ Vec3 mUnk_3c[3];
    /* 60 */ u8 pad_60[0x28];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s16 mUnk_8c;
    /* 8e */ u8 pad_8e[0x2];
    /* 90 */ s32 mUnk_90;
};

struct Unk02139a3c {
    /* 0 */ s8 mUnk_00[2];
};

struct Unk0213aa4c {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ u8 pad_0c[0x58];
};

struct Unk0215a078B {
    /* 0 */ s16 mUnk_00[4];
    /* 8 */ struct Unk021153a0 *mUnk_08[1];
};

extern struct Unk02139a3c data_02139a3c;
extern u8 *data_02139ccc[];
extern struct Unk0213aa4c data_0213aa4c[];
extern struct Unk0213aa4c data_0213aa58[];

void func_0203de80(struct Unk02029144 *a0);
void func_0203df68(struct Unk02028ec4 *a0, s32 a1);
void func_0203dfa0(struct Unk02025bfc *a0, s32 a1);
void func_0203e138(struct Unk0203e1d4 *a0, s32 a1);
void func_0203e1d4(struct Unk0203e1d4 *a0);
void func_0203e3b4(struct Unk0203e1d4 *a0);
void func_0203e5ac(struct Unk0202644c *a0, s32 a1, s32 a2);
void func_0203e5e8(struct Unk0200cf88 *a0, s32 a1);
void func_0203e5f0(struct Unk0203e5f0 *a0);
void func_0203e6b8(struct Unk02027f7c *a0);
