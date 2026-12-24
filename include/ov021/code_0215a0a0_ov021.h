#pragma once

#include "types.h"
#include "cell_data_unpack.h"

struct Unk02006cb4;
struct Unk0214cf5cB;
struct Unkov021_0215a3bc;
struct Unkov021_0215a3bcB;
struct Unkov021_0215a3bcC;
struct Unkov021_0215a3bcD;
struct Unkov021_0215a4b4V;
struct Unkov021_0215a4b4Y;
struct Unkov021_0215a4b4Z;
struct Unkov021_0215a624Z;

struct Unkov021_0215a3bc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov021_0215a3bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov021_0215a3bcD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov021_0215a3bcC {
    /* 0 */ struct Unkov021_0215a3bcD mUnk_00[1];
};

struct Unkov021_0215a624Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov021_0215a4b4V {
    /* 00 */ struct Unkov021_0215a624Z mUnk_00[1];
    /* 08 */ struct Unk02006cb4 *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ struct Unk0214cf5cB *mUnk_10;
    /* 14 */ struct Unk0214cf5cB *mUnk_14;
    /* 18 */ NNSG2dCellDataWithBR *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov021_0215a4b4Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x16];
};

struct Unkov021_0215a4b4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern u8 data_ov021_0215a700[];
extern u8 data_ov021_0215a70c[];
extern u8 data_ov021_0215a718[];
extern struct Unkov021_0215a4b4V *data_ov021_0215a740;

s32 func_ov021_0215a0a0(void);
void func_ov021_0215a184(void);
s32 func_ov021_0215a1b0(void);
void func_ov021_0215a3bc(struct Unkov021_0215a3bc *a0, struct Unkov021_0215a3bcB *a1, struct Unkov021_0215a3bcC *a2,
                         s32 a3);
void func_ov021_0215a4b4(void);
struct Unkov021_0215a4b4V *func_ov021_0215a624(void *a0);
void func_ov021_0215a6ec(void);
