#pragma once

#include "types.h"
#include "code_02085d14.h"

struct Unk02085ce8;
struct Unk0209ba74;
struct Unk0209d0acT;
struct Unk0209d0acU;
struct Unk0209d0acV;
struct Unk0209d0acW;
struct Unk0209d0acX;
struct Unk0209d5f8;
struct Unk0209d824Z;
struct Unk0209d90cY;
struct Unk0209d90cZ;
struct Unk0209da34Z;
struct Unk0209dc18;
struct Unk020ed624Y;
struct Unk020f240cT;
struct Unk020ff1b4Y;

struct Unk0209d0acT {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

struct Unk0209d0acU {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d0acV {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d0acW {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

struct Unk0209d824Z {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk0209d90cZ {
    /* 0 */ u8 pad_00[0xa];
    /* a */ u16 mUnk_0a;
};

struct Unk0209d90cY {
    /* 0000 */ s32 pad_00[588];
    /* 0930 */ s32 mUnk_930;
    /* 0934 */ s32 pad_934[1251];
    /* 1cc0 */ struct Unk0209d90cZ mUnk_1cc0;
};

struct Unk0209da34Z {
    /* 000 */ s32 pad_00[589];
    /* 934 */ struct Unk020ff1b4Y *mUnk_934;
};

struct Unk0209dc18 {
    /* 00 */ s32 pad_00[16];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[1];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 pad_4c[4];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 pad_60[5];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 pad_7c[29];
    /* f0 */ s32 mUnk_f0;
};

extern u8 data_0213ddc0[];

void func_0209d0ac(struct Unk0209d0acX *a0, Unk02085d14 *a1, struct Unk020f240cT *a2, struct Unk02085ce8 *a3);
void func_0209d5f8(struct Unk0209d5f8 *a0);
s32 func_0209d6c4(struct Unk0209ba74 *a0);
struct Unk020ed624Y *func_0209d824(s32 a0, s32 a1);
void func_0209d90c(struct Unk0209d90cY *a0);
void func_0209da34(struct Unk0209da34Z *a0);
void func_0209da90(void);
void func_0209db9c(s32 a0);
void func_0209dc14(void);
void func_0209dc18(struct Unk0209dc18 *a0);
