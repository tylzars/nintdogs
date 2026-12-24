#pragma once

#include "types.h"
#include "code_0200347c.h"
#include "main/code_020ec1ec.h"

struct Unk020ecc78;
struct Unk020ff1b4Y;
struct Unk02107f2c;
struct Unk02108470;
struct Unk021084c8;
struct Unk02108514;
struct Unk02108514B;
struct Unk021086a4Z;
struct Unk02108984;
struct Unk02108984B;
struct Unk02108a50;
struct Unk02108a98;
struct Unk02108a98B;
struct Unk02108cf4;
struct Unk02108d3c;
struct Unk02108d4c;
struct Unk02144f7cB;

struct Unk02108470 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk021084c8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x38];
    /* 40 */ struct Unk02107f2c mUnk_40;
    /* 60 */ struct Unk02107f2c mUnk_60;
};

struct Unk02108514B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ void *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02108514 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct Unk020ecc78 mUnk_08;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ struct Unk02107f2c mUnk_40;
    /* 060 */ struct Unk02107f2c mUnk_60;
    /* 080 */ u8 pad_80[0xd0];
    /* 150 */ struct Unk02108514B mUnk_150;
};

struct Unk021086a4Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk020ecc78 mUnk_08;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ struct Unk02107f2c mUnk_40;
    /* 060 */ struct Unk02107f2c mUnk_60;
    /* 080 */ u8 pad_80[0xd0];
    /* 150 */ s32 mUnk_150;
};

struct Unk02108984B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk02108984 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa0];
    /* 0a8 */ struct Unk02107f2c mUnk_a8;
    /* 0c8 */ u8 pad_c8[0x40];
    /* 108 */ struct Unk02107f2c mUnk_108;
    /* 128 */ u8 pad_128[0x4c];
    /* 174 */ struct Unk02108984B mUnk_174;
};

struct Unk02108a50 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk02108a98B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02108a98 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk020ecc78 mUnk_08;
    /* 030 */ struct Unk020ecc78 mUnk_30;
    /* 058 */ struct Unk020ecc78 mUnk_58;
    /* 080 */ struct Unk020ecc78 mUnk_80;
    /* 0a8 */ struct Unk02107f2c mUnk_a8;
    /* 0c8 */ struct Unk02107f2c mUnk_c8;
    /* 0e8 */ struct Unk02107f2c mUnk_e8;
    /* 108 */ struct Unk02107f2c mUnk_108;
    /* 128 */ u8 pad_128[0x4c];
    /* 174 */ struct Unk02108a98B mUnk_174;
};

struct Unk02108cf4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk02108d3c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk02108d4c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern u16 data_021470cc[];
extern u16 data_021470d4[];
extern u8 data_021470fc[];
extern u8 data_0214710c[];
extern u8 data_0214711c[];
extern u8 data_0214712c[];
extern u8 data_02147144[];
extern u8 data_02147158[];
extern u8 data_0214716c[];
extern u8 data_02147180[];
extern u8 data_02147198[];
extern u8 data_021471b0[];
extern u8 data_021471c4[];
extern u8 data_021471d8[];
extern u8 data_021471f0[];
extern u8 data_02147208[];
extern u8 data_0214721c[];
extern u8 data_02147230[];
extern u8 data_02147248[];
extern u16 data_02147260[];
extern u16 data_0214726c[];
extern u16 data_02147278[];
extern u16 data_02147284[];
extern u8 data_021472b4[];
extern u8 data_021472c4[];
extern u8 data_021472d4[];
extern u8 data_021472ec[];
extern u8 data_02147320[];
extern u8 data_02147330[];
extern u8 data_02147340[];
extern u8 data_02147358[];
extern struct Unk02144f7cB data_021470dc;
extern struct Unk02144f7cB data_02147294;
extern struct Unk02144f7cB data_02147300;

void func_021081f0(void *a0);
void func_021082b0(void *a0);
void func_02108378(struct Unk02107f2c *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6);
void func_021083fc(struct Unk02107f2c *a0, s32 a1, u16 *a2, s32 a3, s16 a4, s16 a5, u16 a6);
void func_02108470(struct Unk02108470 *a0);
void func_021084c8(struct Unk021084c8 *a0);
void func_021084f0(void);
void func_02108508(void);
void func_0210850c(void);
void func_02108510(void);
void func_02108514(struct Unk02108514 *a0);
void func_0210867c(void);
void func_021086a4(struct Unk021086a4Z *a0);
void func_0210885c(s32 a0, struct Unk02108514 *a1);
void func_02108968(void);
void func_02108980(void);
void func_02108984(struct Unk02108984 *a0, s32 a1);
void func_02108a50(struct Unk02108a50 *a0);
void func_02108a5c(void);
void func_02108a60(void);
void func_02108a64(struct Unk02108a98 *a0);
void func_02108a98(struct Unk02108a98 *a0);
void func_02108cbc(void);
void func_02108cd4(void);
void func_02108cd8(void);
void func_02108cf0(void);
void func_02108cf4(struct Unk02108cf4 *a0);
void func_02108d3c(struct Unk02108d3c *a0);
void func_02108d48(void);
void func_02108d4c(struct Unk02108d4c *a0);
void func_02108e44(s32 *a0);
