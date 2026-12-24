#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"

struct Unk020285d8B;
struct Unk0202a610;
struct Unk0206ab00;
struct Unk020a7924;
struct Unk020ae350;
struct Unk020ae350Z;
struct Unk020ae464;
struct Unk020ae464B;
struct Unk020ae5b4V;
struct Unk020aef68;
struct Unk020aef68B;
struct Unk021249c8;

struct Unk020ae350 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0xa];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x168];
    /* 214 */ struct Unk020aef68B *mUnk_214;
};

struct Unk020ae350Z {
    /* 0 */ Vec3 mUnk_00;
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

struct Unk020ae5b4V {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[3];
};

struct Unk020aef68 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x6e];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ s32 pad_c8[50];
    /* 190 */ u8 mUnk_190[0x84];
    /* 214 */ struct Unk020aef68B *mUnk_214;
};

struct Unk020aef68B {
    /* 000 */ Vec3 mUnk_00[11];
    /* 084 */ Vec3 mUnk_84[11];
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
