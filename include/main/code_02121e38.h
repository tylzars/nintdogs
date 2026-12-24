#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk02121e38S;
struct Unk02121e38T;
struct Unk02121e38Z;
struct Unk02121e38_108;
struct Unk02121e38_109;
struct Unk02121e38_110;
struct Unk02121e38_111;
struct Unk02121e38_112;
struct Unk02121e38X;
struct Unk02145f98B;

struct Unk02121e38S {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk02121e38T {
    /* 00 */ s32 mUnk_00[3];
    /* 0c */ u8 mUnk_0c[80];
};

struct Unk02121e38X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02121e38Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ struct Unk02107b64 mUnk_0c;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ u8 pad_4c[0x1cb4];
    /* 1d00 */ struct Unk02121e38X mUnk_1d00;
};

struct Unk02121e38_108 {
    /* 0 */ u8 mUnk_00[4];
};

struct Unk02121e38_109 {
    /* 0 */ u8 mUnk_00[5];
};

struct Unk02121e38_110 {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02121e38_111 {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02121e38_112 {
    /* 0 */ u16 mUnk_00[5];
};

extern const u8 data_02131a38[];
extern const u8 data_02131a48[];
extern struct Unk02121e38S data_0214baa8;
extern struct Unk02121e38_108 data_0214baac;
extern struct Unk02121e38_109 data_0214bab0;
extern struct Unk02121e38_110 data_0214bab8;
extern struct Unk02121e38_111 data_0214bac0;
extern struct Unk02121e38_112 data_0214bac8;
extern struct Unk02145f98B data_0214bad4;

void func_02121e38(struct Unk02121e38Z *a0);
