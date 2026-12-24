#pragma once

#include "types.h"
#include "keyed_message_digest.h"

struct Unk0207e524;
struct Unk0207e670V;
struct Unk0207e670W;
struct Unk0207e670X;
struct Unk0207e670Y;
struct Unk0207ea5cY;
struct Unk0207ea5cZ;

struct Unk0207e670X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0207e670V {
    /* 0 */ struct Unk0207e670X mUnk_00;
};

struct Unk0207e670W {
    /* 0 */ struct Unk0207e670X mUnk_00;
};

struct Unk0207ea5cY {
    /* 00 */ u32 mUnk_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[17];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

struct Unk0207ea5cZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u8 mUnk_20;
};

extern struct Unk0207e670V data_0213ce14;
extern s32 data_02153e00;
extern char HW_DTCM[];

void func_0207e670(struct Unk0207e670Y *a0);
s32 func_0207e970(DGTHash2Context *a0, const u8 *a1, u32 a2);
void func_0207ea5c(DGTHash2Context *a0, u8 *a1, ...);
s32 func_0207eb18(DGTHash2Context *a0);
void func_0207eb80(s32 a0, s32 a1);
void func_0207ec00(void);
void func_0207ec10(void);
void func_0207ec20(void);
void func_0207ec30(void);
void func_0207ec40(void);
