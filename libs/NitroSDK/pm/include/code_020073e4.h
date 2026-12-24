#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_020208f4.h"
#include "code_0207cf7c.h"

struct Unk0213b3e0;
struct Unk020138fcB;
struct Unk02007344;
struct Unk02008028X;
struct Unk02008bc4Z;
struct Unk020275ccZ;
struct Unk0200cf88;
struct Unk02027b28B;
struct Unk020cf098;
struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk02086528;
struct NNSSndSeqPlayer;
struct Unk0208a2b4;
struct Unk020a7fdc;
struct Unk0214d758;
struct Unk021510a4B;

struct Unk0213b3e0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s8 mUnk_04;
    /* 5 */ s8 mUnk_05;
    /* 6 */ s8 mUnk_06;
    /* 7 */ s8 mUnk_07;
};

extern s32 (*data_02138444[])();
extern s32 (*data_0213845c[])();
extern s32 (*data_02138468[])();
extern s32 (*data_02138474[])();
extern s32 (*data_02138480[])();
extern s32 (*data_0213848c[])();
extern s32 (*data_02138498[])();
extern struct Unk02023674B data_0213851c[2];
extern struct Unk02023674B data_02138530[2];
extern struct Unk02023674B data_02138544[2];
extern struct Unk02023674B data_02138558[2];
extern struct Unk02023674B data_0213856c[2];
extern struct Unk02023674B data_02138580[2];
extern struct Unk02023674B data_02138594[2];
extern struct Unk02023674B data_021385a8[2];
extern struct Unk02023674B data_021385bc[2];
extern struct Unk02023674B data_021385d0[2];
extern struct Unk02023674B data_021385e4[2];
extern struct Unk02023674B data_021385f8[2];
extern struct Unk02023674B data_0213860c[2];
extern struct Unk02023674B data_02138620[2];
extern struct Unk02023674B data_02138634[2];
extern struct Unk02023674B data_02138648[2];
extern struct Unk02023674B data_0213865c[2];
extern struct Unk02023674B data_02138670[2];
extern struct Unk02023674B data_02138684[2];
extern struct Unk02023674B data_02138698[2];
extern struct Unk02023674B data_021386ac[2];
extern struct Unk02023674B data_021386c0[2];
extern struct Unk02023674B data_021386d4[2];
extern struct Unk02023674B data_021386e8[2];
extern struct Unk02023674B data_021386fc[2];
extern struct Unk02023674B data_02138710[2];
extern struct Unk02023674B data_02138724[2];
extern struct Unk02023674B data_02138738[2];
extern struct Unk02023674B data_0213874c[2];
extern struct Unk02023674B data_02138760[2];
extern struct Unk02023674B data_02138774[2];
extern struct Unk02023674B data_02138788[2];
extern struct Unk02023674B data_0213879c[3];
extern struct Unk02023674B data_021387bc[3];
extern struct Unk02023674B data_021387dc[3];
extern struct Unk02023674B data_021387fc[3];
extern struct Unk02023674B data_0213881c[3];
extern struct Unk02023674B data_0213883c[3];
extern struct Unk02023674B data_0213885c[3];
extern struct Unk02023674B data_0213887c[3];
extern struct Unk02023674B data_0213889c[3];
extern struct Unk02023674B data_021388bc[3];
extern struct Unk02023674B data_021388dc[3];
extern struct Unk02023674B data_021388fc[3];
extern struct Unk02023674B data_0213891c[3];
extern struct Unk02023674B data_0213893c[3];
extern struct Unk02023674B data_0213895c[3];
extern struct Unk02023674B data_0213897c[3];
extern struct Unk02023674B data_0213899c[3];
extern struct Unk02023674B data_021389bc[3];
extern struct Unk02023674B data_021389dc[3];
extern struct Unk02023674B data_021389fc[3];
extern struct Unk02023674B data_02138a1c[3];
extern struct Unk02023674B data_02138a3c[3];
extern struct Unk02023674B data_02138a5c[3];
extern struct Unk02023674B data_02138a7c[3];
extern struct Unk02023674B data_02138a9c[3];
extern struct Unk02023674B data_02138abc[3];
extern struct Unk02023674B data_02138adc[3];
extern struct Unk02023674B data_02138afc[3];
extern struct Unk02023674B data_02138b1c[3];
extern struct Unk02023674B data_02138b3c[3];
extern struct Unk02023674B data_02138b5c[3];
extern struct Unk02023674B data_02138b7c[3];
extern struct Unk02023674B data_02138b9c[3];
extern struct Unk02023674B data_02138bbc[4];
extern struct Unk02023674B data_02138be4[4];
extern struct Unk02023674B data_02138c0c[4];
extern struct Unk02023674B data_02138c34[4];
extern struct Unk02023674B data_02138c5c[4];
extern struct Unk02023674B data_02138c84[4];
extern struct Unk02023674B data_02138cac[4];
extern struct Unk02023674B data_02138cd4[4];
extern struct Unk02023674B data_02138cfc[5];
extern struct Unk02023674B data_02138d30[5];
extern struct Unk02023674B data_02138d64[5];
extern struct Unk02023674B data_02138d98[5];
extern struct Unk02023674B data_02138dcc[7];
extern struct Unk02023674B data_02138e14[9];
extern struct Unk02023674B data_02138e70[10];
extern struct Unk02138ed4 data_02138ed4;
extern struct Unk0213b3e0 data_0213b3e0[612];

struct Unk02008028X {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02008bc4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020275ccZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk021510a4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a7fdc {
    /* 00 */ struct Unk021510a4B mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0206ab00 {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ struct Unk020a7fdc mUnk_18;
};

struct Unk0208a2b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c[3];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ struct NNSSndSeqPlayer *mUnk_18[3];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c[3];
    /* 38 */ s32 mUnk_38[3];
    /* 44 */ Vec3 mUnk_44;
    /* 50 */ s32 mUnk_50[3];
    /* 5c */ s32 mUnk_5c[3];
    /* 68 */ s32 mUnk_68[3];
    /* 74 */ s32 mUnk_74[3];
    /* 80 */ s16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u16 mUnk_8a;
};

struct Unk02086528 {
    /* 0 */ struct Unk02007344 *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mUnk_0c;
};

extern NNSGfdVramTransferTask *data_0214d754;

struct Unk02007344 *func_020073e4(struct Unk0207d42cB **a0, s32 a1, s32 a2, s32 a3);
s32 func_02007494(NNSG3dResTex *a0);
s32 func_020074e0(NNSG3dResTex *a0);
NNSGfdVramTransferTask **func_020075a4(void);
NNSGfdVramTransferTask **func_020075b8(struct Unk0207d42cB **a0);
void func_020075e4(s32 a0, s32 a1, s32 a2);
void func_020075fc(s32 a0, s32 a1, s32 a2);
void func_02007614(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3);
void func_0200776c(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3);
void func_020078e4(struct Unk0214d758 *a0);
void func_02007a74(struct Unk0214d758 *a0);
void func_02007c00(void);
void func_02007c18(struct Unk0214d758 *a0, s32 a1);
void func_02007c78(struct Unk0214d758 *a0, s32 a1);
void func_02007d14(struct Unk0214d758 *a0);
void func_02007d78(struct Unk0214d758 *a0);
void func_02007de4(struct Unk020138fcB *a0);
void func_02007e70(struct Unk020138fcB *a0);
void func_02007efc(struct Unk020138fcB *a0);
void func_02007f88(struct Unk020138fcB *a0);
void func_02008028(struct Unk020138fcB *a0);

void func_020080c8(struct Unk020138fcB *a0);
extern s32 (*data_02138450[])();
