#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "code_020703a4.h"

struct Unk0207c8e0;
struct Unk0207d42cB;
struct Unk020c8b58W;
struct Unk020c8d14;
struct Unk020c8e10Z;
struct Unk020c90bc;
struct Unk021249c8;
struct Unk020c9250;
struct Unk020c9250B;
struct Unk020c93d4;
struct Unk020c9518;
struct Unk020c9518B;
struct Unk020c9518C;
struct Unk020c95fcV;
struct Unk020ca3a8;
struct Unk020ca6f4;
struct Unk0213cc90;
struct Unk02159e0c;
struct Unk02159e10;
struct Unk02159e28;

struct Unk0207c8e0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020c8d14 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020c8e10Z {
    /* 0 */ u8 *mUnk_00[1];
    /* 4 */ u8 *mUnk_04;
};

struct Unk020c90bc {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unk021249c8 *(*mUnk_04)();
    /* 8 */ struct Unk021249c8 *(*mUnk_08)();
};

struct Unk020c9250B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk020c9250 {
    /* 0 */ struct Unk020c9250B mUnk_00[1];
};

struct Unk020c9518 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk020c9518C *mUnk_04;
};

struct Unk020c9518B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ struct Unk020c9518 *mUnk_14;
    /* 18 */ struct Unk020c9518B *mUnk_18;
    /* 1c */ NNSG3dResTex *mUnk_1c;
};

struct Unk020c9518C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ u8 mUnk_18;
};

struct Unk020ca6f4 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ NNSFndList mUnk_24;
    /* 30 */ NNSFndList mUnk_30;
    /* 3c */ NNSFndList mUnk_3c;
};

struct Unk02159e10 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk02159e28 {
    /* 00 */ NNSFndList *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c9250 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ struct Unk0207c8e0 mUnk_34;
    /* 3c */ struct Unk020ca3a8 *mUnk_3c;
    /* 40 */ struct Unk020ca3a8 *mUnk_40;
};

extern struct Unk02159e0c *data_02159e0c;
extern struct Unk02159e10 data_02159e10;
extern struct Unk020c8d14 data_02159e18;
extern s32 (*data_02159e20)();
extern struct Unk02159e28 *data_02159e28;
struct Unk027c0860 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ u32 mUnk_04[0xc0];
};

extern struct Unk027c0860 data_027c0860[];
extern char data_02142b0c[];
extern char data_02142b14[];
extern char data_02142b1c[];
extern char data_02142b24[];
extern char data_02142b2c[];
extern char data_02142b34[];
extern char data_02142b3c[];
extern char data_02142b44[];
extern char data_02142b4c[];
extern char data_02142b54[];
extern char data_02142b5c[];
extern char data_02142b64[];
extern char data_02142b70[];
extern char data_02142b7c[];
extern char data_02142b88[];
extern char data_02142b94[];
extern char data_02142ba0[];
extern char data_02142bac[];
extern char data_02142bb8[];
extern char data_02142bc4[];
extern char data_02142bd0[];
extern char data_02142bdc[];

void func_020c8af0(struct Unk02159e0c *a0);
struct Unk020c8b58W *func_020c8b58(void *a0);
void func_020c8c80(void);
s32 func_020c8cb8(struct Unk020c8d14 *a0);
void func_020c8d14(struct Unk020c8d14 *a0);
s32 func_020c8d30(void);
void func_020c8d3c(void *a0);
void func_020c8d48(u8 *a0);
void func_020c8e10(u8 *a0);
void func_020c9060(void);
void *func_020c90bc(struct Unk0207d42cB **a0, struct Unk020c90bc *a1);
void func_020c9154(struct Unk020c90bc *a0);
void func_020c9180(void *a0, NNSG3dResFileHeader *a1);
void func_020c91a8(void *a0, NNSG3dResFileHeader *a1);
s32 func_020c91d0(s32 a0);
void func_020c9220(s32 a0, s32 a1, s32 a2);
void func_020c9250(struct Unk0207d42cB **a0, s32 a1);
struct Unk0213cc90 *func_020c92d8(void);
struct Unk02159e28 *func_020c9304(struct Unk0207d42cB **a0);
void func_020c93d4(struct Unk020c93d4 *a0, void *a1);
struct Unk020c9518B *func_020c9494(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9518 *a2);
struct Unk020c9518B *func_020c94c0(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9518 *a2, NNSG3dResTex *a3);
struct Unk020c9518B *func_020c94ec(struct Unk0207d42cB **a0, s32 a1, struct Unk020c9518 *a2);
struct Unk020c9518B *func_020c9518(struct Unk0207d42cB **a0, s32 a1, s32 a2, struct Unk020c9518 *a3, NNSG3dResTex *a4);
void func_020c95fc(struct Unk020c95fcV *a0, void *a1);
