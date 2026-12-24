#pragma once

#include "types.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"

struct Unk020fbde0;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020cfe48;
struct Unk020dc008;
struct Unk020e85f4B;
struct Unk020e9204;
struct Unk0210ac00;
struct Unk0214cf5cB;
struct Unkov004_0215ad34;
struct Unkov004_0215ad34B;
struct Unkov004_0215b240;
struct Unkov004_0215b240B;
struct Unkov004_0215b5a4;
struct Unkov004_0215df60;
struct Unkov004_0215df60B;
struct Unkov004_0216e3c0B;
struct Unkov004_0216e3c0C;
struct Unkov004_0216e3c0D;
struct Unkov004_0216e3c0E;

struct Unk020e95bcB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020e9204 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

struct Unk0210ac00 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov004_0215ad34 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov004_0215ad34B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x1];
};

struct Unkov004_0215b240 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x1];
};

struct Unkov004_0215b240B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x1];
};

struct Unkov004_0215df60B {
    /* 0 */ u8 pad_00[0x2];
};

struct Unkov004_0215df60 {
    /* 0 */ struct Unkov004_0215df60B mUnk_00[1];
};

struct Unkov004_0215b5a4 {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 mUnk_01;
    /* 0002 */ s16 mUnk_02;
    /* 0004 */ s16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 mUnk_0c[300][2];
    /* 0264 */ u16 mUnk_264[0x800];
    /* 1264 */ u8 mUnk_1264[0x800];
    /* 1a64 */ u8 mUnk_1a64[0x800];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ struct Unkov004_0215b240 mUnk_2268[4];
    /* 2270 */ s8 mUnk_2270[5];
    /* 2275 */ struct Unkov004_0215b240B mUnk_2275[8];
    /* 2285 */ s8 mUnk_2285[8];
    /* 228d */ s8 mUnk_228d[9];
    /* 2296 */ struct Unkov004_0215ad34B mUnk_2296[4];
    /* 229e */ s8 mUnk_229e[4];
    /* 22a2 */ s8 mUnk_22a2;
    /* 22a3 */ s8 mUnk_22a3;
    /* 22a4 */ u8 mUnk_22a4;
    /* 22a5 */ u8 mUnk_22a5;
    /* 22a6 */ u8 pad_22a6[0x2];
    /* 22a8 */ s32 mUnk_22a8[7];
    /* 22c4 */ s8 mUnk_22c4;
    /* 22c5 */ u8 mUnk_22c5[1];
    /* 22c6 */ u8 pad_22c6[0x3f];
    /* 2305 */ u8 mUnk_2305;
    /* 2306 */ u8 mUnk_2306;
    /* 2307 */ u8 pad_2307[0x1];
    /* 2308 */ s32 mUnk_2308[3];
    /* 2314 */ s8 mUnk_2314;
    /* 2315 */ u8 mUnk_2315;
    /* 2316 */ u8 mUnk_2316;
    /* 2317 */ u8 mUnk_2317;
    /* 2318 */ s8 mUnk_2318;
    /* 2319 */ s8 mUnk_2319;
};

struct Unkov004_0216e3c0C {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
    /* 2 */ s8 mUnk_02;
};

struct Unkov004_0216e3c0D {
    /* 0 */ s32 pad_00[3];
    /* c */ u16 mUnk_0c[1];
};

struct Unkov004_0216e3c0E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

struct Unkov004_0216e3c0B {
    /* 0000 */ s8 mUnk_00;
    /* 0001 */ u8 mUnk_01;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 mUnk_10;
    /* 0011 */ u8 mUnk_11;
    /* 0012 */ s16 mUnk_12;
    /* 0014 */ s16 mUnk_14;
    /* 0016 */ s16 mUnk_16;
    /* 0018 */ s16 mUnk_18;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x2];
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u16 mUnk_28[300][5];
    /* 0be0 */ u16 mUnk_be0[28];
    /* 0c18 */ u16 mUnk_c18;
    /* 0c1a */ u16 mUnk_c1a[10][72];
    /* 11ba */ u16 mUnk_11ba[8][18];
    /* 12da */ struct Unkov004_0216e3c0C mUnk_12da[5];
    /* 12e9 */ u8 pad_12e9[0x3];
    /* 12ec */ s32 mUnk_12ec;
    /* 12f0 */ s32 mUnk_12f0;
    /* 12f4 */ s32 mUnk_12f4;
    /* 12f8 */ s32 mUnk_12f8;
    /* 12fc */ s32 mUnk_12fc;
    /* 1300 */ s32 mUnk_1300;
    /* 1304 */ u8 mUnk_1304[60][2];
    /* 137c */ u16 mUnk_137c[4];
    /* 1384 */ u16 mUnk_1384[8];
    /* 1394 */ u16 mUnk_1394[4096];
    /* 3394 */ s32 mUnk_3394;
    /* 3398 */ s32 mUnk_3398;
    /* 339c */ s32 mUnk_339c;
    /* 33a0 */ struct Unk02131b48 mUnk_33a0;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ u8 mUnk_33b0[2][2][2];
    /* 33b8 */ u8 mUnk_33b8;
    /* 33b9 */ u8 mUnk_33b9;
    /* 33ba */ u8 mUnk_33ba;
    /* 33bb */ s8 mUnk_33bb[6];
    /* 33c1 */ struct Unkov004_0215ad34 mUnk_33c1[6];
    /* 33cd */ u8 mUnk_33cd;
    /* 33ce */ u8 pad_33ce[0x2];
    /* 33d0 */ void *mUnk_33d0;
    /* 33d4 */ struct Unk020fbde0 *mUnk_33d4;
    /* 33d8 */ void *mUnk_33d8;
    /* 33dc */ void *mUnk_33dc;
    /* 33e0 */ void *mUnk_33e0;
    /* 33e4 */ void *mUnk_33e4;
    /* 33e8 */ void *mUnk_33e8[4];
    /* 33f8 */ void *mUnk_33f8;
    /* 33fc */ struct Unk0214cf5cB *mUnk_33fc;
    /* 3400 */ struct Unk0214cf5cB *mUnk_3400;
    /* 3404 */ struct Unk0214cf5cB *mUnk_3404;
    /* 3408 */ struct Unkov004_0216e3c0D *mUnk_3408;
    /* 340c */ struct Unkov004_0216e3c0D *mUnk_340c;
    /* 3410 */ struct Unkov004_0216e3c0D *mUnk_3410;
    /* 3414 */ struct Unkov004_0216e3c0D *mUnk_3414;
    /* 3418 */ struct Unkov004_0216e3c0D *mUnk_3418;
    /* 341c */ struct Unkov004_0216e3c0E mUnk_341c[16];
    /* 351c */ s32 pad_351c[2];
    /* 3524 */ s16 mUnk_3524;
    /* 3526 */ u8 pad_3526[0xe];
    /* 3534 */ s16 mUnk_3534;
    /* 3536 */ u8 pad_3536[0xe];
    /* 3544 */ s16 mUnk_3544;
    /* 3546 */ u8 pad_3546[0xe];
    /* 3554 */ s16 mUnk_3554;
    /* 3556 */ u8 pad_3556[0xe];
    /* 3564 */ s16 mUnk_3564;
    /* 3566 */ u8 pad_3566[0xe];
    /* 3574 */ s16 mUnk_3574;
    /* 3576 */ u8 pad_3576[0xe];
    /* 3584 */ s16 mUnk_3584;
    /* 3586 */ u8 pad_3586[0xe];
    /* 3594 */ s16 mUnk_3594;
    /* 3596 */ u8 pad_3596[0x26];
    /* 35bc */ s32 mUnk_35bc;
    /* 35c0 */ s32 pad_35c0[3];
    /* 35cc */ s32 mUnk_35cc;
    /* 35d0 */ s32 pad_35d0[3];
    /* 35dc */ s32 mUnk_35dc;
    /* 35e0 */ s32 pad_35e0[3];
    /* 35ec */ s32 mUnk_35ec;
    /* 35f0 */ s32 pad_35f0[3];
    /* 35fc */ s32 mUnk_35fc;
    /* 3600 */ s32 pad_3600[3];
    /* 360c */ s32 mUnk_360c;
    /* 3610 */ s32 pad_3610[43];
    /* 36bc */ void *mUnk_36bc;
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ struct Unkov004_0215b5a4 *mUnk_36c4;
    /* 36c8 */ s32 mUnk_36c8;
    /* 36cc */ u8 mUnk_36cc;
    /* 36cd */ u8 pad_36cd[0x3];
};

s32 func_020e8bd4(void);
void func_020e8bfc(struct Unk020cfe48 *a0, struct Unk020e85f4B *a1);
void func_020e8c40(struct Unk0203b934_108 *a0);
u16 *func_020e90bc(s32 a0, s32 a1);
struct Unk020dc008 *func_020e91bc(struct Unk0207d42cB **a0);
void func_020e9204(struct Unk020e9204 *a0);
void func_020e93d8(void);
void func_020e93dc(struct Unk0203b934_108 *a0);
u16 *func_020e9510(s32 a0);
void func_020e9558(struct Unk0203b934_108 *a0);
void func_020e95bc(struct Unk0203b934_108 *a0);
