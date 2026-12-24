#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk020ca3a8;
struct Unk020ca530;
struct Unkov019_0215aa54X;
struct Unkov019_0215aa54Y;
struct Unkov019_0215ab28;
struct Unkov019_0215ab40;
struct Unkov019_0215ab50;
struct Unkov019_0215ab74;
struct Unkov019_0215ab98;
struct Unkov019_0215abb0;
struct Unkov019_0215abc8;
struct Unkov019_0215ac14;
struct Unkov019_0215ac60;
struct Unkov019_0215ac70;
struct Unkov019_0215ad78;
struct Unkov019_0215ad78B;
struct Unkov019_0215ae38;
struct Unkov019_0215ae5c;
struct Unkov019_0215ae68;
struct Unkov019_0215ae78B;
struct Unkov019_0215ae78C;
struct Unkov019_0215ae78D;
struct Unkov019_0215ae78T;
struct Unkov019_0215ae78U;
struct Unkov019_0215ae78V;
struct Unkov019_0215ae78W;
struct Unkov019_0215ae78X;
struct Unkov019_0215ae78Y;
struct Unkov019_0215ae78Z;
struct Unkov019_0215b1cc;
struct Unkov019_0215b1d4;
struct Unkov019_0215b1dc;
struct Unkov019_0215b1dcX;
struct Unkov019_0215b418;
struct Unkov019_0215b464;
struct Unkov019_0215b61c;
struct Unkov019_0215b668;
struct Unkov019_0215c08cB;
struct Unkov019_0215f6bc;

struct Unkov019_0215aa54X {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unkov019_0215aa54Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[11];
    /* 5c */ Vec3 mUnk_5c;
    /* 68 */ u8 mUnk_68[0x4];
};

struct Unkov019_0215ab28 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ Vec3 mUnk_5c;
};

struct Unkov019_0215c08cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov019_0215ab40 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unkov019_0215ab50 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x8];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x8];
    /* a8 */ s32 mUnk_a8;
};

struct Unkov019_0215ab74 {
    /* 00 */ u8 pad_00[0x8c];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u8 pad_90[0x8];
    /* 98 */ s32 mUnk_98;
    /* 9c */ u8 pad_9c[0x8];
    /* a4 */ s32 mUnk_a4;
};

struct Unkov019_0215ab98 {
    /* 00 */ u8 pad_00[0x80];
    /* 80 */ Vec3 mUnk_80;
};

struct Unkov019_0215abb0 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ Vec3 mUnk_68;
};

struct Unkov019_0215abc8 {
    /* 00 */ u8 pad_00[0x40];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0xc];
    /* 50 */ s32 mUnk_50;
};

struct Unkov019_0215ac14 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0xc];
    /* 4c */ s32 mUnk_4c;
};

struct Unkov019_0215ac60 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s16 mUnk_28;
};

struct Unkov019_0215ac70 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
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
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u8 pad_8c[0x30];
    /* bc */ u16 mUnk_bc;
    /* be */ u16 mUnk_be;
    /* c0 */ u16 mUnk_c0;
};

struct Unkov019_0215ad78 {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ MtxFx43 mUnk_48;
    /* 78 */ struct Unkov019_0215ae78B *mUnk_78;
    /* 7c */ void *mUnk_7c;
    /* 80 */ void *mUnk_80;
    /* 84 */ void *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ void *mUnk_8c;
    /* 90 */ void *mUnk_90;
    /* 94 */ void *mUnk_94;
    /* 98 */ void *mUnk_98;
    /* 9c */ void *mUnk_9c;
    /* a0 */ void *mUnk_a0;
    /* a4 */ void *mUnk_a4;
    /* a8 */ struct Unkov019_0215ae78C *mUnk_a8;
    /* ac */ Vec3 *mUnk_ac;
};

struct Unkov019_0215ad78B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unkov019_0215ae78B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov019_0215ae78D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215ae78C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct Unkov019_0215ae78D mUnk_24;
    /* 30 */ Vec3 mUnk_30;
};

struct Unkov019_0215ae78Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unkov019_0215ae78Y {
    /* 0 */ s32 pad_00[12];
};

struct Unkov019_0215ae78T {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2e];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unkov019_0215ae78U {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ MtxFx43 mUnk_48;
    /* 78 */ struct Unkov019_0215ae78X *mUnk_78[12];
    /* a8 */ struct Unkov019_0215ae78V *mUnk_a8;
};

struct Unkov019_0215ae78W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215ae78V {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
};

struct Unkov019_0215ae78X {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov019_0215b1dcX {
    /* 00 */ void *mUnk_00[1];
    /* 04 */ struct Unk020ca3a8 *mUnk_04;
    /* 08 */ struct Unk020ca3a8 *mUnk_08;
    /* 0c */ struct Unk020ca3a8 *mUnk_0c;
    /* 10 */ struct Unk020ca3a8 *mUnk_10;
    /* 14 */ struct Unk020ca3a8 *mUnk_14;
    /* 18 */ struct Unk020ca3a8 *mUnk_18;
    /* 1c */ struct Unk020ca3a8 *mUnk_1c;
    /* 20 */ struct Unk020ca3a8 *mUnk_20;
    /* 24 */ struct Unk020ca3a8 *mUnk_24;
    /* 28 */ struct Unk020ca3a8 *mUnk_28;
    /* 2c */ struct Unk020ca3a8 *mUnk_2c;
};

struct Unkov019_0215b418 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215b464 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215b61c {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215b668 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215f6bc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov019_0215b1dc *mUnk_04[50];
    /* cc */ s32 mUnk_cc[1];
};

extern void (*data_ov019_0215f3b0[])();
extern void (*data_ov019_0215f404[])();
extern void (*data_ov019_0215f458[])();
extern void (*data_ov019_0215f490[])();
extern void (*data_ov019_0215f548[])();
extern void (*data_ov019_0215f580[])();
extern void (*data_ov019_0215f5b8[])();
extern struct Unk020ca3a8 *data_ov019_0215f6a0;
extern struct Unk020ca3a8 *data_ov019_0215f6a4;
extern struct Unk020ca3a8 *data_ov019_0215f6a8;
extern struct Unk020ca3a8 *data_ov019_0215f6ac;
extern struct Unk020ca3a8 *data_ov019_0215f6b0;

s32 func_ov019_0215aa54(struct Unkov019_0215aa54Y *a0, Vec3 *a1, s32 a2);
void func_ov019_0215aac8(void *a0, Vec3 *a1);
void func_ov019_0215ab28(struct Unkov019_0215ab28 *a0, Vec3 *a1);
s32 func_ov019_0215ab40(struct Unkov019_0215ab40 *a0);
void func_ov019_0215ab50(struct Unkov019_0215ab50 *a0, Vec3 *a1);
void func_ov019_0215ab74(struct Unkov019_0215ab74 *a0, Vec3 *a1);
void func_ov019_0215ab98(struct Unkov019_0215ab98 *a0, Vec3 *a1);
void func_ov019_0215abb0(struct Unkov019_0215abb0 *a0, Vec3 *a1);
s32 func_ov019_0215abc8(struct Unkov019_0215abc8 *a0);
s32 func_ov019_0215ac14(struct Unkov019_0215ac14 *a0);
s32 func_ov019_0215ac60(struct Unkov019_0215ac60 *a0);
struct Unkov019_0215ac70 *func_ov019_0215ac70(struct Unk0207d42cB **a0, s16 a1);
void *func_ov019_0215ad48(s32 a0);
void *func_ov019_0215ad78(struct Unkov019_0215ad78 *a0);
void func_ov019_0215ae38(struct Unkov019_0215ae38 *a0);
void func_ov019_0215ae5c(struct Unkov019_0215ae5c *a0, s32 a1);
s32 func_ov019_0215ae68(struct Unkov019_0215ae68 *a0);
void func_ov019_0215ae78(struct Unkov019_0215ae78U *a0);
void func_ov019_0215b1cc(struct Unkov019_0215b1cc *a0, s32 a1);
void func_ov019_0215b1d4(struct Unkov019_0215b1d4 *a0, s32 a1);
struct Unk020ca530 *func_ov019_0215b1dc(s32 *a0, s32 a1);
struct Unkov019_0215b1dc *func_ov019_0215b3e4(s32 a0);
void func_ov019_0215b418(struct Unkov019_0215b418 *a0);
void func_ov019_0215b440(void);
void func_ov019_0215b444(void);
void func_ov019_0215b448(void);
void func_ov019_0215b44c(void);
void func_ov019_0215b450(void);
void func_ov019_0215b454(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b460(void);
void func_ov019_0215b464(struct Unkov019_0215b464 *a0);
void func_ov019_0215b48c(void);
void func_ov019_0215b490(void);
void func_ov019_0215b494(void);
void func_ov019_0215b498(void);
void func_ov019_0215b49c(void);
void func_ov019_0215b4a0(void);
void func_ov019_0215b4a4(void);
void func_ov019_0215b4a8(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b510(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b61c(struct Unkov019_0215b61c *a0);
void func_ov019_0215b644(void);
void func_ov019_0215b648(void);
void func_ov019_0215b64c(void);
void func_ov019_0215b650(void);
void func_ov019_0215b654(void);
void func_ov019_0215b658(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b664(void);
void func_ov019_0215b668(struct Unkov019_0215b668 *a0);
void func_ov019_0215b690(void);
void func_ov019_0215b694(void);
void func_ov019_0215b698(void);
void func_ov019_0215b69c(void);
void func_ov019_0215b6a0(void);
void func_ov019_0215b6a4(void);
void func_ov019_0215b6a8(void);
void func_ov019_0215b6ac(struct Unkov019_0215ad78 *a0);

struct Unk0207d42cB;
struct Unkov019_0215ad78;
struct Unkov019_0215b70cX;
struct Unkov019_0215b70cZ;
struct Unkov019_0215b838;
struct Unkov019_0215b884;
struct Unkov019_0215ba1c;
struct Unkov019_0215ba68;
struct Unkov019_0215bbf4;
struct Unkov019_0215bc38;
struct Unkov019_0215beb0;
struct Unkov019_0215bee0W;
struct Unkov019_0215bee0X;
struct Unkov019_0215c08c;
struct Unkov019_0215c08cB;
struct Unkov019_0215c218;
struct Unkov019_0215c294;
struct Unkov019_0215c378;

struct Unkov019_0215b70cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[3];
};

struct Unkov019_0215b70cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[4];
};

struct Unkov019_0215b838 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215b884 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215ba1c {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215ba68 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215bbf4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215bc38 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215beb0 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215bee0W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ Vec3 mUnk_3c;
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
    /* ac */ struct Unkov019_0215bee0X *mUnk_ac;
};

struct Unkov019_0215bee0X {
    /* 0 */ Vec3 mUnk_00;
    /* c */ struct Unkov019_0215c08cB mUnk_0c;
};

struct Unkov019_0215c08c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov019_0215c218 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ Vec3 mUnk_3c;
};

struct Unkov019_0215c294 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215c378 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

extern void (*data_ov019_0215f2f0[])();
extern void (*data_ov019_0215f398[])();
extern void (*data_ov019_0215f3cc[])();
extern void (*data_ov019_0215f3e8[])();
extern void (*data_ov019_0215f420[])();
extern void (*data_ov019_0215f43c[])();
extern void (*data_ov019_0215f474[])();
extern void (*data_ov019_0215f4ac[])();
extern void (*data_ov019_0215f528[])();

void func_ov019_0215b70c(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b838(struct Unkov019_0215b838 *a0);
void func_ov019_0215b860(void);
void func_ov019_0215b864(void);
void func_ov019_0215b868(void);
void func_ov019_0215b86c(void);
void func_ov019_0215b870(void);
void func_ov019_0215b874(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b880(void);
void func_ov019_0215b884(struct Unkov019_0215b884 *a0);
void func_ov019_0215b8ac(void);
void func_ov019_0215b8b0(void);
void func_ov019_0215b8b4(void);
void func_ov019_0215b8b8(void);
void func_ov019_0215b8bc(void);
void func_ov019_0215b8c0(void);
void func_ov019_0215b8c4(void);
void func_ov019_0215b8c8(struct Unkov019_0215ad78 *a0);
void func_ov019_0215b930(struct Unkov019_0215ad78 *a0);
void func_ov019_0215ba1c(struct Unkov019_0215ba1c *a0);
void func_ov019_0215ba44(void);
void func_ov019_0215ba48(void);
void func_ov019_0215ba4c(void);
void func_ov019_0215ba50(void);
void func_ov019_0215ba54(void);
void func_ov019_0215ba58(struct Unkov019_0215ad78 *a0);
void func_ov019_0215ba64(void);
void func_ov019_0215ba68(struct Unkov019_0215ba68 *a0);
void func_ov019_0215ba90(void);
void func_ov019_0215ba94(void);
void func_ov019_0215ba98(void);
void func_ov019_0215ba9c(void);
void func_ov019_0215baa0(void);
void func_ov019_0215baa4(void);
void func_ov019_0215baa8(void);
void func_ov019_0215baac(struct Unkov019_0215ad78 *a0);
void func_ov019_0215bb08(struct Unkov019_0215ad78 *a0);
void func_ov019_0215bbf4(struct Unkov019_0215bbf4 *a0);
void func_ov019_0215bc1c(void);
void func_ov019_0215bc20(void);
void func_ov019_0215bc24(void);
void func_ov019_0215bc28(void);
void func_ov019_0215bc2c(void);
void func_ov019_0215bc30(void);
void func_ov019_0215bc34(void);
void func_ov019_0215bc38(struct Unkov019_0215bc38 *a0);
void func_ov019_0215bc60(void);
void func_ov019_0215bc64(void);
void func_ov019_0215bc68(void);
void func_ov019_0215bc6c(void);
void func_ov019_0215bc70(void);
void func_ov019_0215bc74(void);
void func_ov019_0215bc78(void);
void func_ov019_0215bc7c(struct Unkov019_0215ad78 *a0, struct Unk0207d42cB **a1);
void func_ov019_0215beb0(struct Unkov019_0215beb0 *a0);
void func_ov019_0215bed8(void);
void func_ov019_0215bedc(void);
void func_ov019_0215bee0(struct Unkov019_0215bee0W *a0);
void func_ov019_0215c08c(struct Unkov019_0215c08c *a0, struct Unkov019_0215c08cB *a1, struct Unkov019_0215c08c *a2,
                         s32 a3);
void func_ov019_0215c218(struct Unkov019_0215c218 *a0);
void func_ov019_0215c28c(void);
void func_ov019_0215c290(void);
void func_ov019_0215c294(struct Unkov019_0215c294 *a0);
void func_ov019_0215c2bc(void);
void func_ov019_0215c2c0(void);
void func_ov019_0215c2c4(void);
void func_ov019_0215c2c8(void);
void func_ov019_0215c2cc(void);
void func_ov019_0215c2d0(void);
void func_ov019_0215c2d4(struct Unkov019_0215ad78 *a0, struct Unk0207d42cB **a1);
void func_ov019_0215c378(struct Unkov019_0215c378 *a0);
void func_ov019_0215c3a0(void);

struct Unkov019_0215ad78;
struct Unkov019_0215b1dc;
struct Unkov019_0215c88cV;
struct Unkov019_0215c88cW;
struct Unkov019_0215ca4c;
struct Unkov019_0215ca4cB;
struct Unkov019_0215cb20;
struct Unkov019_0215cb4c;
struct Unkov019_0215cb4cB;
struct Unkov019_0215ce70;
struct Unkov019_0215ceb0;
struct Unkov019_0215cf4c;

struct Unkov019_0215c88cV {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 pad_20[3];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ Vec3 mUnk_3c;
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
    /* 18 */ Vec3 mUnk_18;
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
};

struct Unkov019_0215ca4c {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ u8 pad_48[0x18];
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
    /* 18 */ Vec3 mUnk_18;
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

extern void (*data_ov019_0215f260[])();
extern void (*data_ov019_0215f2c0[])();
extern void (*data_ov019_0215f368[])();
extern void (*data_ov019_0215f508[])();

void func_ov019_0215c3a4(struct Unkov019_0215b1dc *a0);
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

struct Unk0215cf7cB {
    /* 000 */ Vec3 mUnk_00;
    /* 00c */ Vec3 mUnk_0c;
    /* 018 */ Vec3 mUnk_18;
    /* 024 */ Vec3 mUnk_24;
    /* 030 */ Vec3 mUnk_30[8];
    /* 090 */ Vec3 mUnk_90[8];
    /* 0f0 */ Vec3 mUnk_f0[8];
};

void func_ov019_0215cf7c(struct Unkov019_0215ad78 *a0);

struct Unkov019_0215d7f0;

struct Unkov019_0215d7f0 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

extern void (*data_ov019_0215f2a8[])();

void func_ov019_0215d7e4(void);
void func_ov019_0215d7e8(void);
void func_ov019_0215d7ec(void);
void func_ov019_0215d7f0(struct Unkov019_0215d7f0 *a0);
void func_ov019_0215d818(void);
void func_ov019_0215d81c(void);
void func_ov019_0215d820(void);
void func_ov019_0215d824(void);
void func_ov019_0215d828(void);
void func_ov019_0215d82c(void);

struct Unkov019_0215ad78;
struct Unkov019_0215d830U;
struct Unkov019_0215d9f4;
struct Unkov019_0215da34;
struct Unkov019_0215db7c;
struct Unkov019_0215dbbc;
struct Unkov019_0215dca0;
struct Unkov019_0215dce0;

struct Unkov019_0215d830U {
    /* 000 */ Vec3 mUnk_00[2];
    /* 018 */ Vec3 mUnk_18[2];
    /* 030 */ Vec3 mUnk_30[8];
    /* 090 */ Vec3 mUnk_90[8];
    /* 0f0 */ Vec3 mUnk_f0[8];
};

struct Unkov019_0215d9f4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215da34 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215db7c {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215dbbc {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215dca0 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215dce0 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

extern void (*data_ov019_0215f290[])();
extern void (*data_ov019_0215f308[])();
extern void (*data_ov019_0215f320[])();
extern void (*data_ov019_0215f338[])();
extern void (*data_ov019_0215f350[])();
extern void (*data_ov019_0215f380[])();

void func_ov019_0215d830(struct Unkov019_0215ad78 *a0, s32 *a1);
void func_ov019_0215d9f4(struct Unkov019_0215d9f4 *a0);
void func_ov019_0215da1c(void);
void func_ov019_0215da20(void);
void func_ov019_0215da24(void);
void func_ov019_0215da28(void);
void func_ov019_0215da2c(void);
void func_ov019_0215da30(void);
void func_ov019_0215da34(struct Unkov019_0215da34 *a0);
void func_ov019_0215da5c(void);
void func_ov019_0215da60(void);
void func_ov019_0215da64(void);
void func_ov019_0215da68(void);
void func_ov019_0215da6c(void);
void func_ov019_0215da70(void);
void func_ov019_0215da74(struct Unkov019_0215ad78 *a0);
void func_ov019_0215db7c(struct Unkov019_0215db7c *a0);
void func_ov019_0215dba4(void);
void func_ov019_0215dba8(void);
void func_ov019_0215dbac(void);
void func_ov019_0215dbb0(void);
void func_ov019_0215dbb4(void);
void func_ov019_0215dbb8(void);
void func_ov019_0215dbbc(struct Unkov019_0215dbbc *a0);
void func_ov019_0215dbe4(void);
void func_ov019_0215dbe8(void);
void func_ov019_0215dbec(void);
void func_ov019_0215dbf0(void);
void func_ov019_0215dbf4(void);
void func_ov019_0215dbf8(void);
void func_ov019_0215dbfc(struct Unkov019_0215ad78 *a0);
void func_ov019_0215dca0(struct Unkov019_0215dca0 *a0);
void func_ov019_0215dcc8(void);
void func_ov019_0215dccc(void);
void func_ov019_0215dcd0(void);
void func_ov019_0215dcd4(void);
void func_ov019_0215dcd8(void);
void func_ov019_0215dcdc(void);
void func_ov019_0215dce0(struct Unkov019_0215dce0 *a0);
void func_ov019_0215dd08(void);
void func_ov019_0215dd0c(void);
void func_ov019_0215dd10(void);
void func_ov019_0215dd14(void);
void func_ov019_0215dd18(void);
void func_ov019_0215dd1c(void);
void func_ov019_0215dd20(struct Unkov019_0215ad78 *a0);

struct Unkov019_0215ad78;

extern void (*data_ov019_0215f4e8[])();

void func_ov019_0215ddc8(struct Unkov019_0215ad78 *a0);

struct Unkov019_0215ad78;
struct Unkov019_0215e5ccY;
struct Unkov019_0215e5ccZ;
struct Unkov019_0215e6d8;
struct Unkov019_0215e8d4;
struct Unkov019_0215e954;
struct Unkov019_0215e97c;
struct Unkov019_0215e97cB;
struct Unkov019_0215e994;
struct Unkov019_0215e994B;
struct Unkov019_0215e9b8;
struct Unkov019_0215e9b8B;
struct Unkov019_0215e9d0;
struct Unkov019_0215e9d0B;
struct Unkov019_0215eaa8;
struct Unkov019_0215eaa8B;
struct Unkov019_0215ecb4;

struct Unkov019_0215e5ccY {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 pad_20[3];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ u8 pad_48[0x64];
    /* ac */ struct Unkov019_0215e5ccZ *mUnk_ac;
};

struct Unkov019_0215e5ccZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215e6d8 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
};

struct Unkov019_0215e8d4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0xe];
    /* 3c */ Vec3 mUnk_3c;
};

struct Unkov019_0215e954 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215e97c {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e97cB *mUnk_ac;
};

struct Unkov019_0215e97cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215e994 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e994B *mUnk_ac;
};

struct Unkov019_0215e994B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215e9b8 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e9b8B *mUnk_ac;
};

struct Unkov019_0215e9b8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215e9d0 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215e9d0B *mUnk_ac;
};

struct Unkov019_0215e9d0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215eaa8 {
    /* 00 */ u8 pad_00[0xac];
    /* ac */ struct Unkov019_0215eaa8B *mUnk_ac;
};

struct Unkov019_0215eaa8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215ecb4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

extern void (*data_ov019_0215f2d8[])();
extern void (*data_ov019_0215f4c8[])();

void func_ov019_0215e5c8(void);
void func_ov019_0215e5cc(struct Unkov019_0215e5ccY *a0);
void func_ov019_0215e6d0(void);
void func_ov019_0215e6d4(void);
void func_ov019_0215e6d8(struct Unkov019_0215e6d8 *a0);
void func_ov019_0215e8d4(struct Unkov019_0215e8d4 *a0);
void func_ov019_0215e94c(void);
void func_ov019_0215e950(void);
void func_ov019_0215e954(struct Unkov019_0215e954 *a0);
void func_ov019_0215e97c(struct Unkov019_0215e97c *a0);
void func_ov019_0215e994(struct Unkov019_0215e994 *a0);
void func_ov019_0215e9b8(struct Unkov019_0215e9b8 *a0);
void func_ov019_0215e9d0(struct Unkov019_0215e9d0 *a0);
void func_ov019_0215e9e8(struct Unkov019_0215ad78 *a0);
void func_ov019_0215ea34(struct Unkov019_0215ad78 *a0);
void func_ov019_0215eaa8(struct Unkov019_0215eaa8 *a0);
void func_ov019_0215eac0(struct Unkov019_0215ad78 *a0);
void func_ov019_0215eb0c(struct Unkov019_0215ad78 *a0, s32 *a1);
void func_ov019_0215ecb4(struct Unkov019_0215ecb4 *a0);
void func_ov019_0215ecdc(void);
void func_ov019_0215ece0(void);
void func_ov019_0215ece4(void);
void func_ov019_0215ece8(void);
void func_ov019_0215ecec(void);
void func_ov019_0215ecf0(void);

struct Unk020ca3a8;
struct Unk020ca530;
struct Unk02159e2c;
struct Unkov019_0215ecf4;
struct Unkov019_0215ee18Y;
struct Unkov019_0215ee18Z;
struct Unkov019_0215ef64U;
struct Unkov019_0215f6bc;

struct Unkov019_0215ecf4 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215ee18Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov019_0215ee18Z {
    /* 0 */ struct Unk02159e2c *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov019_0215ef64U {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk020ca530 *mUnk_04[50];
    /* cc */ void *mUnk_cc;
};

extern void (*data_ov019_0215f278[])();
extern struct Unk020ca3a8 *data_ov019_0215f6b4;
extern struct Unkov019_0215ee18Z *data_ov019_0215f6b8;
extern struct Unkov019_0215ef64U data_ov019_0215f6bc;

void func_ov019_0215ecf4(struct Unkov019_0215ecf4 *a0);
void func_ov019_0215ed1c(void);
void func_ov019_0215ed20(void);
void func_ov019_0215ed24(void);
void func_ov019_0215ed28(void);
void func_ov019_0215ed2c(void);
void func_ov019_0215ed30(void);
void func_ov019_0215ed34(void);
void func_ov019_0215ed38(void);
void func_ov019_0215edf8(void);
void func_ov019_0215edfc(void);
void func_ov019_0215ee18(void);
struct Unk02159e2c *func_ov019_0215ef64(void *a0);
void func_ov019_0215f23c(void);
struct Unkov019_0215f6bc *func_ov019_0215f240(void);
