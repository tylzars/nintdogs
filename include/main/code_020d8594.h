#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"

struct Unk020c9f38;
struct Unk0207d42cB;
struct Unk020d8d8c;
struct Unk020d8d8cB;
struct Unk020d9938C;
struct Unk02159eb0B;
struct Unk02159e78B;

struct Unk020d8674C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct NNSG3dResMdl *mUnk_08;
    /* 0c */ u8 pad_0c[0x30];
    /* 3c */ void *mUnk_3c;
};

struct Unk020d8674B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020d8674C *mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x38];
    /* 74 */ struct Unk020c95fcV *mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ struct Unk020c93d4 *mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ void *mUnk_8c;
};

struct Unk020d8d8c {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020d8d8cB *mUnk_1c;
    /* 20 */ u8 pad_20[0x68];
    /* 88 */ s32 mUnk_88;
};

struct Unk020d8d8cB {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

extern s32 data_02144414;

s32 func_020d8594(void);
s32 func_020d85bc(void);
void func_020d8674(struct Unk0207d42cB **a0, struct Unk020c9f38 *a1);
void func_020d890c(struct Unk0207d42cB **a0);
struct Unk02159e78B **func_020d8a2c(void);
struct Unk02159e78B *func_020d8a40(struct Unk0207d42cB **a0, s32 a1, s32 a2);
void func_020d8abc(struct Unk02159e78B *a0, s32 a1, s32 a2);
s32 func_020d8ba4(s32 a0, s32 a1);
s32 func_020d8c6c(s32 a0);
s32 func_020d8ccc(s32 a0);
s32 func_020d8d2c(s32 a0);
void func_020d8d8c(struct Unk020d8d8c *a0, s32 a1);
void func_020d8dd4(struct Unk020d9938C *a0);
s32 func_020d8e00(void);
void func_020d8e44(void);
s32 func_020d8e58(void);
void func_020d8e9c(void);
void func_020d8ef0(void);
void func_020d8f84(void);
void func_020d9018(s32 a0, struct Unk02159eb0B *a1);
void func_020d9104(s32 a0);
void func_020d91bc(s32 a0);

#include "main/code_020e11cc.h"

struct Unk0207d42cB;
struct Unk020d927c;
struct Unk020d92fc;
struct Unk020d9440;
struct Unk020d9518;
struct Unk020d97d0;
struct Unk020d9938;
struct Unk020d9938B;
struct Unk020d9b88;
struct Unk02159e7cB;

struct Unk020d927c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk020d92fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk020d9440 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020d9518 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d97d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ struct Unk020e3708B mUnk_18[4];
};

struct Unk020d9938 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk020d9938B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

void func_020d921c(s32 a0, s32 a1);
void func_020d927c(struct Unk020d927c *a0, s32 a1, s32 a2);
void func_020d92fc(struct Unk020d92fc *a0, s32 a1, s32 a2);
void func_020d9380(s32 a0);
void func_020d93e0(s32 a0);
struct Unk020d9440 *func_020d9440(struct Unk020d9440 *a0);
void func_020d9464(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020d94d0(s32 a0, s32 a1, s32 a2);
void func_020d9518(struct Unk020d9518 *a0, s32 a1);
void func_020d9598(void *a0, s32 a1, s32 a2);
void func_020d9624(struct Unk020d97d0 *a0, s32 a1, s32 a2);
void func_020d96b8(void *a0, s32 a1, s32 a2);
void func_020d9744(void *a0, s32 a1, s32 a2);
void func_020d97d0(struct Unk020d97d0 *a0);
void func_020d9844(s32 a0);
void func_020d9938(struct Unk020d9938 *a0, struct Unk020d9938B *a1);
void func_020d9a10(void);
struct Unk02159e7cB *func_020d9a3c(struct Unk0207d42cB **a0);
void func_020d9a6c(struct Unk02159e7cB *a0, s32 a1);
void func_020d9b88(struct Unk020d9b88 *a0, s16 a1, s32 a2, s32 a3);
void func_020d9bb0(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_020d9c28(s32 a0);
void func_020d9c3c(void);
void func_020d9c50(struct Unk0207d42cB **a0);
void func_020d9cb4(void);

struct Unk020e5984;
struct Unk020e8aac;
struct Unk0214cf5cB;
struct Unk02159e84;
struct Unkov006_02162ef8C;

struct Unk020e5984 {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

struct Unk020e8aac {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ s16 mUnk_06;
};

struct Unk02159e84 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0214cf5cB *mUnk_10;
    /* 014 */ NNSG2dPaletteData *mUnk_14;
    /* 018 */ struct Unkov006_02162ef8C *mUnk_18;
    /* 01c */ struct Unk0214cf5cB *mUnk_1c;
    /* 020 */ NNSG2dPaletteData *mUnk_20;
    /* 024 */ struct Unkov006_02162ef8C *mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ void *mUnk_2c;
    /* 030 */ u8 mUnk_30[0x13c];
    /* 16c */ u8 mUnk_16c[0x4];
};

extern struct Unk02159e84 *data_02159e84;

void func_020d9d10(void);
s32 func_020da228(void);
s32 func_020da2f8(void);
s32 func_020da3c8(void);
s32 func_020da498(void);
s32 func_020da4a0(s32 *a0);
void func_020da54c(void);

void func_020da558(void);

struct Unk0200562c;
struct Unk0207d42cB;
struct Unk02159e84;

struct Unk020dac24Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern char data_02144418[];
extern char data_02144428[];
extern char data_02144438[];
extern char data_02144448[];
extern char data_02144458[];
extern char data_02144468[];

void func_020dac24(s32 *a0);

struct Unk02159e84;
struct Unk0207d42cB;
void func_020dafd8(struct Unk02159e84 *a0);
struct Unk0200562c *func_020daf08(struct Unk0207d42cB **a0);
struct Unk02159e84 *func_020dae68(struct Unk0207d42cB **a0, s32 *a1);

struct Unk020db208Z;
struct Unk02159e88B;
struct Unk02159e84;

struct Unk020db208Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ s8 mUnk_03;
};

void func_020db09c(struct Unk02159e84 *a0);
s32 func_020db208(struct Unk02159e84 *a0);
void func_020db600(void);
void func_020db638(s32 a0);
s32 func_020db69c(void);
void func_020db7fc(struct Unk02159e88B *a0);
void func_020db9a8(void);
s32 func_020dba70(void);
s32 func_020dbab8(void);
