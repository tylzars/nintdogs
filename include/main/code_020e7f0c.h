#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk02004270Z;
struct Unk0203b934_108;
struct Unk0207d42cB;
struct Unk020dc008;
struct Unk020e8544;
struct Unk020e85f4;
struct Unk020e85f4C;
struct Unk020e8aac;
struct Unk02159eb0B;

struct Unk020e8544 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unk020e85f4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk020e85f4C *mUnk_1c;
};

struct Unk020e85f4C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk020e85f4B mUnk_08;
};

struct Unk02159eb0B {
    /* 0000 */ u8 mUnk_00[0x85c];
    /* 085c */ u8 mUnk_85c[20][0x13c];
    /* 210c */ u8 mUnk_210c[20][0x40];
    /* 260c */ struct Unk020e85f4B mUnk_260c;
};

extern const u8 data_02131644[8];
extern u8 data_021445e0[];
extern struct Unk02159eb0B *data_02159eb0;

void func_020e7f0c(void);
