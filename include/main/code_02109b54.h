#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "main/code_020ec1ec.h"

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
extern u8 data_02147628[];
extern u8 data_0214763c[];
extern u8 data_02147650[];
extern u8 data_0214766c[];
extern u8 data_02147680[];
extern u8 data_02147698[];
extern u8 data_021476ac[];
extern u8 data_021476c0[];
extern u8 data_021476dc[];
extern u8 data_021476f0[];
extern u8 data_02147708[];
extern u8 data_0214771c[];
extern u8 data_02147730[];
extern u8 data_0214774c[];
extern u8 data_02147760[];
extern u8 data_02147778[];
extern u8 data_0214778c[];
extern u8 data_021477a0[];
extern u8 data_021477bc[];
extern u8 data_021477d0[];
extern u8 data_021477e8[];
extern u8 data_02147800[];
extern u8 data_02147818[];
extern u8 data_0214781c[];
extern u8 data_02147834[];
extern u8 data_0214784c[];
extern u8 data_02147864[];
extern u8 data_02147868[];
extern u8 data_02147880[];
extern u8 data_02147898[];
extern u8 data_021478b0[];
extern u8 data_021478b4[];
extern u8 data_021478cc[];
extern u8 data_021478e4[];
extern u8 data_021478fc[];
extern u8 data_02147900[];
extern u16 data_02147918[];
extern u16 data_02147920[];
extern s32 data_02147958;
extern s32 data_02147960;
extern u8 data_0215a038[];
extern struct Unk02145f98B data_021475f4;
extern struct Unk02144f7cB data_02147938;

void func_02109b54(struct Unk02109b68 *a0);
void func_02109b68(struct Unk02109b68 *a0);
void func_02109f60(void);
void func_0210a01c(void);
void func_0210a020(void);
void func_0210a038(void);
void func_0210a0e0(void);
void func_0210a238(void);
void func_0210a23c(struct Unk0210a23c *a0);
void func_0210a3d0(struct Unk0210a3d0 *a0);
u16 *func_0210a4f4(u32 a0, s32 a1);
