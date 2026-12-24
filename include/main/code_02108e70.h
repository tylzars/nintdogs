#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct Unk020ecc78;
struct Unk020ff1b4Y;
struct Unk02107f2c;
struct Unk021091d4;
struct Unk021098acZ;
struct Unk02144f7cB;

struct Unk021091d4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ struct Unk020ecc78 mUnk_18;
    /* 040 */ struct Unk020ecc78 mUnk_40;
    /* 068 */ struct Unk020ecc78 mUnk_68;
    /* 090 */ struct Unk020ecc78 mUnk_90;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ struct Unk02107f2c mUnk_c4;
    /* 0e4 */ struct Unk02107f2c mUnk_e4;
    /* 104 */ struct Unk02107f2c mUnk_104;
    /* 124 */ struct Unk02107f2c mUnk_124;
    /* 144 */ u8 pad_144[0x40];
    /* 184 */ s32 mUnk_184;
};

struct Unk021098acZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02107b64 mUnk_08;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

extern struct Unk02144f7cB data_02147390;
extern u16 data_0214736c[];
extern u16 data_02147370[];
extern u16 data_02147380[];
extern u16 data_021473b0[];

void func_02108e70(struct Unk021091d4 *a0);
void func_02108ee0(struct Unk021091d4 *a0);
void func_02108f0c(struct Unk021091d4 *a0);
void func_02108fc8(struct Unk021091d4 *a0);
void func_02109098(struct Unk021091d4 *a0);
void func_021090ac(struct Unk021091d4 *a0);
void func_021091d4(struct Unk021091d4 *a0);
void func_02109490(s32 a0, struct Unk021091d4 *a1);
