#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "code_02085d14.h"
#include "code_020ab418.h"
#include "screen_data_unpack.h"

struct Unk020a7400;
struct Unk020a7924;
struct Unk020a85bc;
struct Unk020ab798;
struct Unk020aff08;
struct Unk020b1428;
struct Unk020b15c0;
struct Unk020c3b60;
struct Unk020fbf44B;
struct Unk02113760B;
struct Unk02113840W;
struct Unk02113840X;
struct Unk02113840Y;
struct Unk02113840Z;
struct Unk021249c8;
struct Unk02113938W;
struct Unk02113938X;
struct Unk0213eaa8B;
struct Unk0214a200;

struct Unk02113760B {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ void *mUnk_0c;
    /* 010 */ void *mUnk_10;
    /* 014 */ void *mUnk_14;
    /* 018 */ NNSG2dBinaryFileHeader *mUnk_18;
    /* 01c */ NNSG2dBinaryFileHeader *mUnk_1c;
    /* 020 */ NNSG2dBinaryFileHeader *mUnk_20;
    /* 024 */ NNSG2dBinaryFileHeader *mUnk_24;
    /* 028 */ struct Unk02113840Z *mUnk_28;
    /* 02c */ struct Unk02113840Y *mUnk_2c;
    /* 030 */ struct Unk02113840X *mUnk_30;
    /* 034 */ struct Unk02113840W *mUnk_34;
    /* 038 */ struct Unk020fbf44B mUnk_38[40];
    /* 2b8 */ s32 mUnk_2b8;
};

struct Unk02113840W {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

struct Unk02113840X {
    /* 0 */ s32 pad_00[3];
    /* c */ void *mUnk_0c;
};

struct Unk02113840Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk02113840Z {
    /* 0 */ s32 pad_00[3];
    /* c */ void *mUnk_0c;
};

struct Unk02113938W {
    /* 0 */ s32 mUnk_00[13];
};

struct Unk02113938X {
    /* 0 */ s32 mUnk_00[39];
};

struct Unk0214a200 {
    /* 0 */ struct Unk0213eaa8B mUnk_00;
};

extern struct Unk02113938W data_0214a0b0;
extern struct Unk02113938X data_0214a0e4;
extern u8 data_0214a180[];
extern u8 data_0214a190[];
extern u8 data_0214a1a0[];
extern u8 data_0214a1b4[];
extern u8 data_0214a1c4[];
extern u8 data_0214a1d8[];
extern u8 data_0214a1ec[];
extern struct Unk0214a200 data_0214a200;

void func_02113760(struct Unk021249c8 *a0);
void func_021137ec(struct Unk021249c8 *a0);
void func_02113840(struct Unk021249c8 *a0);
void func_02113938(struct Unk021249c8 *a0);
void func_02113e04(struct Unk021249c8 *a0);
void func_02113e40(void);
void func_02113e44(struct Unk020a7924 *a0, s32 *a1);
void func_02114048(struct Unk020a7400 *a0);
void func_02114198(struct Unk020aff08 *a0);
void func_02114208(struct Unk020a7400 *a0);
void func_02114354(struct Unk021249c8 *a0, s32 a1);
void func_02114360(struct Unk020c3b60 *a0, Vec3 *a1);
void func_02114374(struct Unk020a85bc *a0, struct Unk020b1428 *a1);
void func_021143d8(struct Unk020ab798 *a0, struct Unk020b15c0 *a1);
