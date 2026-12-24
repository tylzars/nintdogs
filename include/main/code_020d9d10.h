#pragma once

#include "types.h"

struct Unk020d9d10T;
struct Unk020da228Z;
struct Unk020da2f8Z;
struct Unk020da3c8Z;
struct Unk020e5984;
struct Unk020e8aac;
struct Unk0214cf5cB;
struct Unk02159e84;
struct Unkov006_02162ef8C;

struct Unk020d9d10T {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s32 pad_08[19];
};

struct Unk020da228Z {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x42];
};

struct Unk020da2f8Z {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x42];
};

struct Unk020da3c8Z {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x42];
};

struct Unk020e5984 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

struct Unk020e8aac {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
};

struct Unk02159e84 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0214cf5cB *mUnk_10;
    /* 014 */ struct Unk0214cf5cB *mUnk_14;
    /* 018 */ struct Unkov006_02162ef8C *mUnk_18;
    /* 01c */ struct Unk0214cf5cB *mUnk_1c;
    /* 020 */ struct Unk0214cf5cB *mUnk_20;
    /* 024 */ struct Unkov006_02162ef8C *mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ void *mUnk_2c;
    /* 030 */ u8 mUnk_30[0x13c];
    /* 16c */ u8 mUnk_16c[0x4];
};

extern struct Unk02159e84 *data_02159e84;

void func_020d9d10(void);
s32 func_020da228(void);
s32 func_020da2f8(void);
s32 func_020da3c8(void);
s32 func_020da498(void);
s32 func_020da4a0(s32 *a0);
void func_020da54c(void);
