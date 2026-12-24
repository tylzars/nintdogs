#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"

struct Unk020285d8B;
struct Unk0202a610;
struct Unk0206ab00;
struct Unk020a7924;
struct Unk020ae350;
struct Unk020ae350B;
struct Unk020ae350C;
struct Unk020ae350Z;
struct Unk020ae464;
struct Unk020ae464B;
struct Unk020ae4c0Y;
struct Unk020ae5b4U;
struct Unk020ae5b4V;
struct Unk020ae5b4X;
struct Unk020ae5b4Y;
struct Unk020aef68;
struct Unk020aef68B;
struct Unk020af02cX;
struct Unk020af02cY;
struct Unk020af02cZ;
struct Unk021249c8;

struct Unk020ae350 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0xa];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x168];
    /* 214 */ struct Unk020ae350B *mUnk_214;
};

struct Unk020ae350C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ae350B {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ struct Unk020ae350C mUnk_c0;
};

struct Unk020ae350Z {
    /* 0 */ struct Unk020ae350C mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020ae464 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 mUnk_3c[0x150];
    /* 18c */ struct Unk020ae464B *mUnk_18c;
};

struct Unk020ae464B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
};

struct Unk020ae4c0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ae5b4U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ae5b4Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk020ae5b4V {
    /* 0 */ struct Unk020ae5b4Y mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unk020af02cZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk020af02cY {
    /* 0 */ struct Unk020af02cZ mUnk_00;
};

struct Unk020af02cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ae5b4X {
    /* 000 */ struct Unk020ae5b4Y mUnk_00;
    /* 00c */ struct Unk020af02cY mUnk_0c;
    /* 018 */ s32 pad_18[10];
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 pad_44[13];
    /* 078 */ struct Unk020285d8B mUnk_78;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ struct Unk020af02cX mUnk_90;
    /* 09c */ s32 pad_9c[9];
    /* 0c0 */ u8 mUnk_c0[0x4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 pad_c8[13];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 pad_108[4];
    /* 118 */ s32 mUnk_118[1];
};

struct Unk020aef68 {
    /* 000 */ s32 pad_00[36];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ struct Unk020285d8B mUnk_bc;
    /* 0c8 */ s32 pad_c8[50];
    /* 190 */ u8 mUnk_190[0x84];
    /* 214 */ struct Unk020aef68B *mUnk_214;
};

struct Unk020aef68B {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x7c];
    /* 09c */ struct Unk0206ab00 mUnk_9c;
    /* 0e4 */ u8 pad_e4[0x24];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c[3];
    /* 118 */ s32 mUnk_118[1];
};

extern s32 data_0213ea3c;
extern s32 data_0213ea40;
extern s32 data_0213ea44;

s32 func_020ae108(s32 a0);
s32 func_020ae22c(struct Unk0202a610 *a0);
s32 func_020ae268(struct Unk021249c8 *a0);
s32 func_020ae274(struct Unk021249c8 *a0);
void func_020ae298(s32 a0, struct Unk020a7924 *a1);
void func_020ae350(struct Unk020ae350 *a0);
void func_020ae464(struct Unk020ae464 *a0);
void func_020ae4c0(struct Unk020aef68 *a0);
void func_020ae5b4(struct Unk020aef68 *a0);
