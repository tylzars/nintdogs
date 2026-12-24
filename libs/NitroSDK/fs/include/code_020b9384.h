#pragma once

#include "types.h"

struct Unk0206ab00;
struct Unk020b31c4;
struct Unk020b89fc;
struct Unk020b95a0;
struct Unk020b95e0;
struct Unk020b95e0B;
struct Unk020b95e0Y;
struct Unk020b95e0Z;
struct Unk020b9644Y;
struct Unk020b9644Z;
struct Unk020b96d8;

struct Unk020b95a0 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unk020b95e0B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk020b95e0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk020b95e0B mUnk_0c;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x6];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ struct Unk020b95e0B mUnk_54;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unk020b95e0Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b95e0Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unk020b95e0Z mUnk_0c;
    /* 18 */ s32 pad_18[6];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[2];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x6];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 pad_48[2];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ struct Unk020b95e0Z mUnk_54;
    /* 60 */ s32 pad_60[3];
    /* 6c */ s32 mUnk_6c;
};

struct Unk020b9644Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b9644Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unk020b9644Z mUnk_0c;
    /* 18 */ s32 pad_18[6];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[2];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x6];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 pad_48[2];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ struct Unk020b9644Z mUnk_54;
    /* 60 */ s32 pad_60[3];
    /* 6c */ s32 mUnk_6c;
};

extern s32 data_0213eedc;

void func_020b9384(struct Unk020b31c4 *a0, void *a1);
s32 func_020b9480(s32 a0);
void func_020b95a0(struct Unk020b95a0 *a0, s32 a1);
void func_020b95a8(struct Unk020b89fc *a0);
struct Unk020b89fc *func_020b95c4(struct Unk020b89fc *a0);
void func_020b95d0(struct Unk020b89fc *a0, s32 a1, struct Unk020b89fc *a2, s32 a3);
void func_020b95e0(struct Unk020b95e0Y *a0);
void func_020b9644(struct Unk020b9644Y *a0, s32 a1);
s32 func_020b96c4(struct Unk020b89fc *a0);
s32 func_020b96d8(struct Unk020b96d8 *a0);
void func_020b96fc(struct Unk020b89fc *a0, struct Unk0206ab00 *a1);
