#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk02028490;
struct Unk020285d8B;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020dc074;
struct Unk020dc250;
struct Unk020dc378;
struct Unk020dc38cZ;
struct Unk020dc3d4;
struct Unk020dc3d4Z;
struct Unk020dc448;
struct Unk020dc448Z;
struct Unk020dc4bc;
struct Unk020dc4f0;
struct Unk020dc4f0Z;
struct Unk020dc574W;
struct Unk020dc574X;
struct Unk020dc574Y;
struct Unk020dc574Z;
struct Unk020e0e38;
struct Unk020e1398;
struct Unk020e1398B;
struct Unk020e27d8;
struct Unk020e32fc;
struct Unk020e32fcB;
struct Unk020e4d5c;
struct Unk020ead7c;
struct Unk020ecadc;
struct Unk02159e8cB;
struct Unk0215a054;

struct Unk020dbb00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
};

struct Unk020dc008 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e1398 *mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unk020dc074 {
    /* 00 */ u8 pad_00[0x76];
    /* 76 */ s16 mUnk_76;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ s16 mUnk_7c;
};

struct Unk020dc38cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020dc3d4Z {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

struct Unk020dc448Z {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

struct Unk020dc4bc {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x7c];
    /* 9c */ u8 mUnk_9c[0x4];
};

struct Unk020dc4f0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x7c];
    /* 9c */ u8 mUnk_9c[0x4];
};

struct Unk020dc4f0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020dc574Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020dc574W {
    /* 0 */ struct Unk020dc574Z mUnk_00;
};

struct Unk020dc574X {
    /* 00 */ s32 pad_00[7];
    /* 1c */ struct Unk020dc574Y *mUnk_1c;
    /* 20 */ s32 pad_20[31];
    /* 9c */ struct Unk020dc574Z mUnk_9c;
    /* a8 */ s32 pad_a8[4];
    /* b8 */ u16 mUnk_b8;
};

struct Unk020dc574Y {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unk020dc574Z mUnk_30;
};

struct Unk020e0e38 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
};

struct Unk020e1398B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x4];
};

struct Unk020e1398 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020e1398B mUnk_18;
};

struct Unk020e27d8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u16 mUnk_1c;
};

struct Unk020e32fcB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk020e32fc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk020e32fcB mUnk_18;
};

struct Unk020e4d5c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ void *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020ead7c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020ecadc {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u16 mUnk_1c;
};

struct Unk02159e8cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)();
};

extern struct Unk02159e8cB *data_02159e8c;

void func_020dbb00(void *a0);
void *func_020dbe24(struct Unk0207d42cB **a0, s32 a1, s32 a2, void *a3);
void func_020dc008(struct Unk020dc008 *a0);
void func_020dc03c(void);
void func_020dc074(struct Unk020dc074 *a0);
void func_020dc0fc(struct Unk020dc074 *a0);
void func_020dc1e8(struct Unk0203b934_108 *a0);
void func_020dc1f4(s32 a0);
struct Unk020dc250 *func_020dc250(struct Unk020dc250 *a0, s32 a1);
void func_020dc2bc(struct Unk020dc250 *a0, s32 a1);
void func_020dc378(struct Unk020dc378 *a0, struct Unk02028490 *a1);
void func_020dc38c(struct Unk020dc250 *a0, struct Unk020285d8B *a1, s32 a2);
s32 func_020dc3c8(struct Unk020dc250 *a0, s32 a1);
s32 func_020dc3d4(struct Unk020dc3d4 *a0, void *a1, s32 a2);
s32 func_020dc448(struct Unk020dc448 *a0, void *a1, s32 a2);
void func_020dc4bc(struct Unk020dc4bc *a0, void *a1, void *a2, void *a3);
void func_020dc4f0(struct Unk020dc4f0 *a0, void *a1, void *a2);
void func_020dc53c(struct Unk020dc250 *a0, void *a1, void *a2);
s32 func_020dc574(struct Unk020dc574X *a0, struct Unk020dc574W *a1);
void func_020dc5cc(s32 a0);
s32 func_020dc654(void);
void func_020dc688(s32 a0);
