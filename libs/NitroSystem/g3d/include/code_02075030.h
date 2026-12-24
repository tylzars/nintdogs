#pragma once

#include "types.h"
#include "code_020742bc.h"

extern u32 data_0213cb90[];
extern u32 data_0213cb98[];
extern s32 data_0213cbc0[];

void func_02075030(NNSG3dRS *a0);
void func_020753c4(NNSG3dRS *a0);
void func_020756e8(NNSG3dRS *a0, u32 a1);
void func_02075754(NNSG3dRS *a0);

#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct Unk02075838 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ struct Unk02075838B *mUnk_04;
    /* 08 */ u8 pad_08[0xc4];
    /* cc */ vu32 mUnk_cc[2];
};

struct Unk02075838B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk02075838C *mUnk_04;
};

struct Unk02075838C {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u32 mUnk_10;
};

struct Unk02075838D {
    /* 00 */ MtxFx43 mUnk_00;
    /* 30 */ MtxFx33 mUnk_30;
};

struct Unk021524c0 {
    /* 00 */ s32 mUnk_00[16];
    /* 40 */ s32 mUnk_40[9];
};

extern struct Unk021524c0 data_021524c0[64];

void func_02075838(struct Unk02075838 *a0);

struct Unk0213cc00 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04[2];
    /* 0c */ MtxFx33 mUnk_0c;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
};

void MTX_Copy43To44_(const void *a0, void *a1);
extern struct Unk0213cc00 data_0213cc48;
s32 MIi_CpuSend32(const void *a0, volatile void *a1, u32 a2);

void func_02075eac(NNSG3dRS *a0, u32 a1);

#include "code_02077618.h"

s32 MI_Zero36B(s32 *a0);
extern const u8 data_02129124[][4];
extern void (*data_0213cba0[])(NNSG3dRS *, u32, const NNSG3dResMatData *, u32);
extern void (*data_0213cbb0[])(NNSG3dRS *, u32, NNSG3dResShpData *, u32);
extern struct Unk0213cc00 data_0213cc00;

void func_02076244(NNSG3dRS *a0, u32 a1);
void func_0207657c(NNSG3dRS *a0, u32 a1);
void func_020769c4(NNSG3dRS *a0, u32 a1);
void func_02076a3c(NNSG3dRS *a0, u32 a1, NNSG3dResShpData *a2, u32 a3);
void func_02076b18(NNSG3dRS *a0, u32 a1);

#include "code_02073dc4.h"

struct Unk0213cc90 {
    /* 00 */ s32 (*mUnk_00[6])();
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 (*mUnk_1c[25])();
};

extern const u32 data_02129104[];
extern void (*data_0213cb68[])(NNSG3dJntAnmResult *);
extern NNSG3dGetJointScale data_0213cb74[];
extern struct Unk0213cc90 data_0213cc90;
extern NNSG3dRS *NNS_G3dRS;
extern NNSG3dMatAnmResult data_021510c0[];

void func_02076b9c(NNSG3dRS *a0, u32 a1, const NNSG3dResMatData *a2, u32 a3);
void func_02077004(NNSG3dRS *a0);
void func_020770dc(NNSG3dRS *a0);
void func_02077268(NNSG3dRS *a0);
void func_02077294(NNSG3dRS *a0);
void func_020772c0(NNSG3dRenderObj *a0);
void func_020773bc(u32 *a0, const NNSG3dAnmObj *a1);
void func_02077434(NNSG3dRS *a0, NNSG3dRenderObj *a1);
void func_020775c8(NNSG3dRS *a0);
