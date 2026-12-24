#pragma once

#include "types.h"
#include "code_02038ce8.h"

struct Unk01ff8058B;
struct Unkov019_0215ad78;
struct Unkov019_0215c3a4Z;
struct Unkov019_0215c88cS;
struct Unkov019_0215c88cT;
struct Unkov019_0215c88cV;
struct Unkov019_0215c88cW;
struct Unkov019_0215c88c_108;
struct Unkov019_0215ca4c;
struct Unkov019_0215ca4cB;
struct Unkov019_0215cb20;
struct Unkov019_0215cb4c;
struct Unkov019_0215cb4cB;
struct Unkov019_0215cb6cZ;
struct Unkov019_0215ce70;
struct Unkov019_0215ceb0;
struct Unkov019_0215cf4c;

struct Unkov019_0215c3a4Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov019_0215c88cS {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215c88cT {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215c88cV {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 pad_20[3];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[1];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[16];
    /* ac */ struct Unkov019_0215c88cW *mUnk_ac;
};

struct Unkov019_0215c88cW {
    /* 00 */ s32 pad_00[6];
    /* 18 */ struct Unk01ff8058B mUnk_18;
    /* 24 */ struct Unk01ff8058B mUnk_24;
    /* 30 */ struct Unk01ff8058B mUnk_30;
};

struct Unkov019_0215c88c_108 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215ca4c {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ u8 mUnk_3c[0x24];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x40];
    /* ac */ struct Unkov019_0215ca4cB *mUnk_ac;
};

struct Unkov019_0215ca4cB {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov019_0215cb20 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215cb4c {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215cb4cB *mUnk_ac;
};

struct Unkov019_0215cb4cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
};

struct Unkov019_0215cb6cZ {
    /* 0 */ s32 mUnk_00[3];
};

struct Unkov019_0215ce70 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215ceb0 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215cf4c {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

extern s32 (*data_ov019_0215f260[])();
extern s32 (*data_ov019_0215f2c0[])();
extern s32 (*data_ov019_0215f368[])();
extern s32 (*data_ov019_0215f508[])();

void func_ov019_0215c3a4(s32 a0);
void func_ov019_0215c884(void);
void func_ov019_0215c888(void);
void func_ov019_0215c88c(struct Unkov019_0215c88cV *a0);
void func_ov019_0215ca48(void);
void func_ov019_0215ca4c(struct Unkov019_0215ca4c *a0);
void func_ov019_0215cb1c(void);
void func_ov019_0215cb20(struct Unkov019_0215cb20 *a0);
void func_ov019_0215cb48(void);
void func_ov019_0215cb4c(struct Unkov019_0215cb4c *a0);
void func_ov019_0215cb64(void);
void func_ov019_0215cb68(void);
void func_ov019_0215cb6c(struct Unkov019_0215ad78 *a0);
void func_ov019_0215cd50(void);
void func_ov019_0215cd54(void);
void func_ov019_0215cd58(struct Unkov019_0215ad78 *a0);
void func_ov019_0215cd9c(struct Unkov019_0215ad78 *a0, s32 *a1);
void func_ov019_0215ce70(struct Unkov019_0215ce70 *a0);
void func_ov019_0215ce98(void);
void func_ov019_0215ce9c(void);
void func_ov019_0215cea0(void);
void func_ov019_0215cea4(void);
void func_ov019_0215cea8(void);
void func_ov019_0215ceac(void);
void func_ov019_0215ceb0(struct Unkov019_0215ceb0 *a0);
void func_ov019_0215ced8(void);
void func_ov019_0215cedc(void);
void func_ov019_0215cee0(void);
void func_ov019_0215cee4(void);
void func_ov019_0215cee8(void);
void func_ov019_0215ceec(void);
void func_ov019_0215cef0(struct Unkov019_0215ad78 *a0);
void func_ov019_0215cf4c(struct Unkov019_0215cf4c *a0);
void func_ov019_0215cf74(void);
void func_ov019_0215cf78(void);
