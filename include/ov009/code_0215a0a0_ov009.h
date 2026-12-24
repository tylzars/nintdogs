#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk0206ab00;
struct Unk0207837c;
struct Unk0207837cC;
struct Unk0207837cD;
struct Unk0214cf5cB;
struct Unkov009_0215a14cX;
struct Unkov009_0215a360;
struct Unkov009_0215a47cS;
struct Unkov009_0215a47cT;
struct Unkov009_0215a47cU;
struct Unkov009_0215a47cX;
struct Unkov009_0215a47cY;
struct Unkov009_0215a930;

struct Unk0207837cD {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[2];
    /* 3 */ u8 mUnk_03;
};

struct Unk0207837cC {
    /* 0 */ struct Unk0207837cD mUnk_00[1];
};

struct Unk0207837c {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ u16 mUnk_06;
    /* 8 */ struct Unk0207837cC mUnk_08;
};

struct Unkov009_0215a360 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0206ab00 mUnk_14;
    /* 5c */ u8 pad_5c[0xc];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s16 mUnk_6e;
    /* 70 */ s16 mUnk_70;
};

struct Unkov009_0215a47cS {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x4];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x12];
};

struct Unkov009_0215a47cT {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov009_0215a47cU {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[15];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ u8 mUnk_7c[0x54];
    /* d0 */ struct Unkov009_0215a47cX *mUnk_d0[3];
    /* dc */ void *mUnk_dc[1];
    /* e0 */ void *mUnk_e0;
    /* e4 */ void *mUnk_e4;
    /* e8 */ struct Unkov009_0215a47cX *mUnk_e8;
    /* ec */ void *mUnk_ec;
    /* f0 */ u16 mUnk_f0;
    /* f2 */ u16 mUnk_f2;
    /* f4 */ struct Unk0214cf5cB *mUnk_f4;
    /* f8 */ struct Unk0214cf5cB *mUnk_f8;
    /* fc */ void *mUnk_fc;
};

struct Unkov009_0215a14cX {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unkov009_0215a47cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unkov009_0215a14cX *mUnk_08;
    /* 0c */ u8 pad_0c[0xd];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
};

struct Unkov009_0215a47cY {
    /* 0 */ u8 pad_00[0xe];
    /* e */ u16 mUnk_0e;
};

struct Unkov009_0215a930 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x38];
    /* 40 */ struct Unk0207837c mUnk_40;
};

extern Vec3 data_ov009_0215ad20;
extern u8 data_ov009_0215ad2c[];
extern u8 data_ov009_0215ad3c[];
extern u8 data_ov009_0215ad4c[];
extern u8 data_ov009_0215ad60[];
extern u8 data_ov009_0215ad70[];
extern struct Unkov009_0215a47cU *data_ov009_0215ad80;

void func_ov009_0215a0a0(void);
void func_ov009_0215a148(void);
void func_ov009_0215a14c(void);
void func_ov009_0215a360(struct Unkov009_0215a360 *a0);
s32 func_ov009_0215a47c(void);
void func_ov009_0215a930(struct Unkov009_0215a930 *a0, s32 a1, s32 a2);
void *func_ov009_0215aaf4(struct Unkov009_0215a930 *a0);
struct Unkov009_0215a47cU *func_ov009_0215ab00(s32 *a0);
void func_ov009_0215abc0(struct Unkov009_0215a360 *a0);
void func_ov009_0215ace4(void);
void func_ov009_0215ad10(void);
