#pragma once

#include "types.h"
#include "code_020bd3bc.h"

struct Unk020bd8fc;
struct Unk020bd9bc;
struct Unk020bfff4;
struct Unkov007_0215a2dc;
struct Unkov007_0215a540Y;
struct Unkov007_0215a7d8Y;
struct Unkov007_0215a7d8Z;
struct Unkov007_0215b140Z;
struct Unkov007_0215bf84;
struct Unkov007_0215e7e0;

struct Unkov007_0215a2dc {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov007_0215a540Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 pad_3a[0xe];
    /* 48 */ s32 mUnk_48;
};

struct Unkov007_0215a7d8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[3];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
};

struct Unkov007_0215b140Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov007_0215bf84 {
    /* 00 */ u16 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x8];
};

struct Unkov007_0215e7e0 {
    /* 00 */ struct Unkov007_0215bf84 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 (*mUnk_1c)();
    /* 20 */ s32 (*mUnk_20)();
    /* 24 */ s32 (*mUnk_24)();
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[1];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ u8 pad_4e[0x2];
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
    /* 58 */ s16 mUnk_58;
};

extern char *data_ov007_0215e410[6];
extern u8 data_ov007_0215e428[20];
extern u8 data_ov007_0215e43c[16];
extern u8 data_ov007_0215e44c[20];
extern u8 data_ov007_0215e460[4];
extern u8 data_ov007_0215e464[16];
extern u8 data_ov007_0215e474[12];
extern u8 data_ov007_0215e480[28];
extern u8 data_ov007_0215e49c[28];
extern u8 data_ov007_0215e4b8[28];
extern struct Unkov007_0215e7e0 *data_ov007_0215e7e0;
extern struct Unkov007_0215a7d8Y data_ov007_0215e7e4;

u8 func_ov007_0215a0a0(u8 a0);
void func_ov007_0215a2dc(struct Unkov007_0215a2dc *a0);
void func_ov007_0215a43c(s32 a0);
void func_ov007_0215a480(struct Unk020bd8fc *a0);
void func_ov007_0215a540(struct Unk020bd9bc *a0);
void func_ov007_0215a7d8(struct Unk020bfff4 *a0);
