#pragma once

#include "types.h"
#include "fixed_vector_math_4.h"

struct Unk0207d42cB;
struct Unkov015_0215a51cX;
struct Unkov015_0215a51cY;
struct Unkov015_0215a51cZ;
struct Unkov015_0215a678W;
struct Unkov015_0215a678X;
struct Unkov015_0215a678Y;
struct Unkov015_0215a8b8S;
struct Unkov015_0215a8b8T;
struct Unkov015_0215a8b8U;
struct Unkov015_0215a8b8V;
struct Unkov015_0215a8b8W;
struct Unkov015_0215a8b8X;
struct Unkov015_0215a8b8Y;
struct Unkov015_0215a8b8Z;
struct Unkov015_0215a8b8_108;
struct Unkov015_0215a8b8_109;
struct Unkov015_0215aa40;
struct Unkov015_0215aa40B;
struct Unkov015_0215aa40C;
struct Unkov015_0215aa40D;
struct Unkov015_0215ab50;
struct Unkov015_0215ab90;
struct Unkov015_0215ab9c;
struct Unkov015_0215aba8;

struct Unkov015_0215a51cX {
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
    /* 1a */ u8 pad_1a[0xe];
};

struct Unkov015_0215a51cY {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov015_0215a51cZ {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov015_0215a678X *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

struct Unkov015_0215a678W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x6];
    /* 8 */ s32 (*mUnk_08)();
    /* c */ s32 pad_0c[1];
};

struct Unkov015_0215a678X {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[26];
    /* 88 */ s32 mUnk_88;
};

struct Unkov015_0215a678Y {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ Vec3 mUnk_48;
    /* 54 */ Vec3 mUnk_54;
    /* 60 */ Vec3 mUnk_60;
};

struct Unkov015_0215a8b8S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215a8b8T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215a8b8V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215a8b8U {
    /* 0 */ struct Unkov015_0215a8b8V mUnk_00;
};

struct Unkov015_0215a8b8X {
    /* 0 */ s32 pad_00[3];
};

struct Unkov015_0215a8b8W {
    /* 0 */ struct Unkov015_0215a8b8X mUnk_00;
};

struct Unkov015_0215a8b8Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov015_0215a8b8Y {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov015_0215a8b8Z mUnk_30;
    /* 34 */ s32 pad_34[2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unkov015_0215a8b8_108 {
    /* 0 */ struct Unkov015_0215a8b8V mUnk_00;
};

struct Unkov015_0215a8b8_109 {
    /* 0 */ struct Unkov015_0215a8b8X mUnk_00;
};

struct Unkov015_0215aa40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov015_0215aa40B *mUnk_04;
    /* 08 */ u8 pad_08[0xa5];
    /* ad */ u8 mUnk_ad;
    /* ae */ u8 pad_ae[0x2];
    /* b0 */ struct Unkov015_0215aa40C *mUnk_b0;
};

struct Unkov015_0215aa40B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unkov015_0215aa40D *mUnk_04;
};

struct Unkov015_0215aa40C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215aa40D {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215ab50 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215ab90 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215ab9c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov015_0215aba8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern u8 data_ov015_0215ab28[];
extern Vec3s16 data_ov015_0215ab40;
extern Vec3s16 data_ov015_0215ab48;
extern Vec3 data_ov015_0215ab5c;
extern s32 data_ov015_0215ab80;
extern struct Unkov015_0215ab50 data_ov015_0215ab50;
extern struct Unkov015_0215a8b8_109 data_ov015_0215ab68;
extern s32 data_ov015_0215ab84;
extern void *data_ov015_0215ab88;
extern struct Unkov015_0215a51cZ *data_ov015_0215ab8c;
extern struct Unkov015_0215ab90 data_ov015_0215ab90;
extern struct Unkov015_0215ab9c data_ov015_0215ab9c;
extern struct Unkov015_0215aba8 data_ov015_0215aba8;

s32 func_ov015_0215a0a0(void);
void func_ov015_0215a140(void);
void func_ov015_0215a144(void);
void func_ov015_0215a51c(void);
void *func_ov015_0215a678(struct Unk0207d42cB **a0);
void func_ov015_0215a8b8(struct Unkov015_0215a8b8Y *a0);
void func_ov015_0215aa3c(void);
void func_ov015_0215aa40(struct Unkov015_0215aa40 *a0);
