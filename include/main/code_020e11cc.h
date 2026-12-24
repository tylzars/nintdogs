#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020d9b88;
struct Unk020dc008;
struct Unk020e11ccX;
struct Unk020e11ccY;
struct Unk020e11ccZ;
struct Unk020e1398;
struct Unk020e16d8Z;
struct Unk020e1d68;
struct Unk020e1dbc;
struct Unk020e3708B;
struct Unk020e3a7c;
struct Unk02144484B;

struct Unk020e3708B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
};

struct Unk020e3a7c {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
};

struct Unk020d9b88 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ struct Unk020e3708B mUnk_18;
    /* 22 */ u8 pad_22[0x14];
    /* 36 */ struct Unk020e3a7c mUnk_36;
};

struct Unk020e11ccX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk020e11ccY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020e11ccZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020e16d8Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[3];
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
};

struct Unk020e1d68 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e1dbc *mUnk_1c;
};

struct Unk020e1dbc {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

struct Unk02144484B {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

extern u16 data_021315a4[];
extern struct Unk02144484B *data_02144484[];

void func_020e11cc(void);
void func_020e1324(void);
struct Unk020dc008 *func_020e1328(struct Unk0207d42cB **a0, s32 a1, struct Unk020e1398 *a2);
void func_020e1398(struct Unk020e1398 *a0, s32 a1);
void func_020e1628(u16 *a0, u32 a1, s32 *a2);
void func_020e16d8(struct Unk020e16d8Z *a0);
void func_020e198c(void *a0, struct Unk020d9b88 *a1);
s32 func_020e1be0(struct Unk020d9b88 *a0, s32 a1);
s32 func_020e1c8c(s32 a0, s32 a1, s32 a2);
void func_020e1d1c(void);
struct Unk020dc008 *func_020e1d20(struct Unk0207d42cB **a0, void *a1);
void func_020e1d68(struct Unk020e1d68 *a0);
