#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02038ce8.h"

struct Unkov006_02160774W;
struct Unkov006_02160774_109;
struct Unkov006_021613b4S;
struct Unkov006_021613b4T;
struct Unkov006_021613b4U;
struct Unkov006_021613b4V;
struct Unkov006_021613b4W;
struct Unkov006_021613b4_108;
struct Unkov006_021613b4_109;
struct Unkov006_02161858Y;
struct Unkov006_02161858Z;
struct Unkov006_02161bdcZ;
struct Unkov006_02161c64;
struct Unkov006_02161c90;
struct Unkov006_02161c90X;
struct Unkov006_02161c90Y;
struct Unkov006_02161c90Z;
struct Unkov006_02161f1c;
struct Unkov006_02161f1cB;
struct Unkov006_02161f1cC;
struct Unkov006_02161f1cV;
struct Unkov006_021640e0;
struct Unkov006_021640e0B;

struct Unkov006_021613b4S {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021613b4T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021613b4U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov006_021613b4V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_021613b4_108 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unkov006_021613b4_109 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161858Y {
    /* 0 */ s32 mUnk_00[12];
};

struct Unkov006_02161858Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov006_02161bdcZ {
    /* 0 */ s32 mUnk_00[12];
};

struct Unkov006_02161c64 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ struct Unkov006_02161f1c *mUnk_2c;
};

struct Unkov006_02161c90 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161c90X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161c90Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161c90Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_02161f1cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unkov006_02161f1c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov006_02161f1cB mUnk_04;
    /* 10 */ u8 pad_10[0x54];
    /* 64 */ struct Unkov006_02161c90 mUnk_64;
    /* 70 */ u8 pad_70[0x54];
    /* c4 */ struct Unkov006_02161f1cC *mUnk_c4;
    /* c8 */ MtxFx43 mUnk_c8;
};

struct Unkov006_02161f1cC {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
};

struct Unkov006_02161f1cV {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[6];
};

struct Unkov006_021640e0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ Vec3 mUnk_24;
};

struct Unkov006_021640e0 {
    /* 0 */ struct Unkov006_021640e0B mUnk_00;
};

extern s32 data_ov006_02163f20;
extern u8 data_ov006_02163f24[];
extern u8 data_ov006_02163f3c[];
extern s32 data_ov006_021640c0[];
extern struct Unkov006_02161f1cV data_ov006_021640e0;

void func_ov006_021613b4(struct Unkov006_021613b4W *a0);
void func_ov006_02161858(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2, s32 a3);
void func_ov006_02161bdc(u8 **a0, struct Unkov006_021640e0B *a1, s32 a2, s32 a3);
void func_ov006_02161c64(struct Unkov006_02161c64 *a0);
void func_ov006_02161c90(struct Unkov006_02161c64 *a0);
