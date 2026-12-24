#pragma once

#include "types.h"
#include "code_020073e4.h"

struct Unk02027f7c;
struct Unk0206ab00;
struct Unk02081174;
struct Unk0208129c;
struct Unk020a5fcc;
struct Unk0214da84;

struct Unk0208129c {
    /* 0 */ struct Unk02081174 *mUnk_00;
    /* 4 */ struct Unk02081174 *mUnk_04;
    /* 8 */ struct Unk02081174 *mUnk_08;
};

struct Unk020a5fcc {
    /* 00 */ u8 pad_00[0x26];
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk0206ab00 mUnk_30;
    /* 78 */ u8 pad_78[0x7c];
    /* f4 */ s32 mUnk_f4;
};

extern s32 (*data_0213845c[])();
extern s32 (*data_02138468[])();
extern s32 (*data_02138474[])();
extern s32 (*data_02138480[])();
extern s32 (*data_0213848c[])();
extern s32 (*data_02138498[])();
extern u8 data_02139a44[3];
extern u16 data_02139a54[3];

s32 func_020219c8(struct Unk02027f7c *a0);
void func_02021f98(void);
struct Unk0214da84 *func_02021fb4(void);
s32 func_02021fd0(s32 a0);
s32 func_02021ff0(s32 a0);
void func_02022020(s32 a0, s32 a1);
void func_02022124(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
