#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk02027418;
struct Unk0207d42cB;
struct Unk020aa940X;
struct Unk020aa940Z;
struct Unk020aaa80;
struct Unk020aac10Y;
struct Unk020aac10Z;
struct Unk020aad04Y;
struct Unk020aad04Z;
struct Unk020aadf8Y;
struct Unk020aadf8Z;
struct Unk020aaee8S;
struct Unk020aaee8T;
struct Unk020aaee8U;
struct Unk020aaee8V;
struct Unk020aaee8X;
struct Unk020aaee8Y;
struct Unk020aaee8Z;
struct Unk020aaee8_108;
struct Unk020aaee8_109;
struct Unk020aaee8_110;
struct Unk020aaee8_111;
struct Unk020ab154Z;
struct Unk020ab3d4;
struct Unk020ab3d4B;
struct Unk020bc580;
struct Unk020bcaf0;
struct Unk020bd080;
struct Unk020bd080B;
struct Unk020bd080C;
struct Unk020bd080D;
struct Unk020bd108;
struct Unk020bd108B;
struct Unk021249c8;
struct Unk0215a054;
struct Unkov003_0218ed04_109;

struct Unk020aa940Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020aa940X {
    /* 000 */ s32 pad_00[8];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x6e];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0xe];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[4];
    /* 0bc */ struct Unk020aa940Z mUnk_bc;
    /* 0c8 */ s32 pad_c8[45];
    /* 17c */ struct Unk020aa940Z mUnk_17c;
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 pad_18c[34];
    /* 214 */ struct Unk020bd080 *mUnk_214;
};

struct Unk020aac10Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk020aac10Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020aad04Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk020aad04Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020aadf8Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk020aadf8Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020aaee8T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020aaee8S {
    /* 0 */ struct Unk020aaee8T mUnk_00;
};

struct Unk020aaee8V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020aaee8U {
    /* 0 */ struct Unk020aaee8V mUnk_00;
};

struct Unk020aaee8X {
    /* 000 */ s32 pad_00[36];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s32 pad_9c[94];
    /* 214 */ struct Unk020aaee8Y *mUnk_214;
};

struct Unk020aaee8Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[24];
    /* 80 */ u8 mUnk_80[0x4];
};

struct Unk020aaee8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020aaee8_108 {
    /* 0 */ struct Unk020aaee8V mUnk_00;
};

struct Unk020aaee8_109 {
    /* 0 */ struct Unk020aaee8T mUnk_00;
    /* c */ s32 pad_0c[12];
};

struct Unk020aaee8_110 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unk020aaee8_111 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[4];
};

struct Unk020ab154Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020ab3d4 {
    /* 000 */ u8 pad_00[0x96];
    /* 096 */ s16 mUnk_96;
    /* 098 */ u8 pad_98[0x17c];
    /* 214 */ struct Unk020ab3d4B *mUnk_214;
};

struct Unk020ab3d4B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020bc580 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s16 mUnk_14;
};

struct Unk020bcaf0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 *mUnk_0c;
};

struct Unk020bd080 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020bd080C *mUnk_04;
    /* 08 */ struct Unk020bd080D *mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020bd080B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd080C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd080D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020bd108B *mUnk_04;
    /* 08 */ struct Unk020bd108B *mUnk_08;
    /* 0c */ struct Unk020bd108B *mUnk_0c;
    /* 10 */ struct Unk020bd108B *mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

struct Unk020bd108B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_0218ed04_109 {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

extern u8 data_0212bf6c[];
extern u8 data_0212bf7c[];
extern u8 data_0212bf8c[];
extern u8 data_0212bf9c[];
extern u8 data_0212bfac[];
extern s32 data_0213e9d4;
extern s32 data_0213e9d8;
extern s32 data_0213e9f0;
extern s32 data_0213e9f8;
extern s32 data_0213e9fc;
extern struct Unk02027418 *data_027c0b64;

void func_020aa73c(struct Unk021249c8 *a0, u8 *a1, u8 *a2);
void func_020aa940(struct Unk020aa940X *a0);
void func_020aaa7c(void);
void func_020aaa80(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1);
void func_020aac10(s32 a0, struct Unk020aac10Z *a1);
void func_020aad04(s32 a0, struct Unk020aad04Z *a1);
void func_020aadf8(s32 a0, struct Unk020aadf8Z *a1);
void func_020aaee8(s32 a0, struct Unk020aaee8Z *a1);
void func_020ab154(s32 a0, struct Unk020ab154Z *a1);
void func_020ab3d4(struct Unk020ab3d4 *a0, struct Unkov003_0218ed04_109 *a1);
