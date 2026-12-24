#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

struct Unk02109b48;
struct Unk02109a74;
struct Unk02109a24;
struct Unk021099f4Z;
extern struct Unk02145f98B data_021475f4;

void func_02109b48(struct Unk02109b48 *a0);
void func_02109a74(struct Unk02109a74 *a0);
void func_02109a70(void);
void func_02109a6c(void);
void func_02109a5c(void);
void func_02109a30(void);
void func_02109a24(struct Unk02109a24 *a0);
void func_021099f4(struct Unk021099f4Z *a0);

struct Unk020ecc78;
struct Unk02107f2c;
struct Unk02109b68;
struct Unk0210a23c;
struct Unk0210a3d0;
struct Unk02145f98B;
struct Unk02144f7cB;

struct Unk02109b68 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02107f2c mUnk_08;
    /* 28 */ s32 mUnk_28;
};

struct Unk0210a23c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ecc78 mUnk_08;
    /* 30 */ struct Unk020ecc78 mUnk_30;
    /* 58 */ struct Unk020ecc78 mUnk_58;
    /* 80 */ struct Unk020ecc78 mUnk_80;
};

struct Unk0210a3d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ecc78 mUnk_08;
    /* 30 */ struct Unk020ecc78 mUnk_30;
    /* 58 */ struct Unk020ecc78 mUnk_58;
    /* 80 */ struct Unk020ecc78 mUnk_80;
};

extern u16 data_021475ec[];
extern u16 data_02147918[];
extern u16 data_02147920[];
extern s32 data_02147958;
extern s32 data_02147960;
extern u16 data_0215a038[];

void func_02109b54(struct Unk02109b68 *a0);
void func_02109b68(struct Unk02109b68 *a0);
