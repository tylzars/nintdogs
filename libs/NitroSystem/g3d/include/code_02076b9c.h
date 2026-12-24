#pragma once

#include "types.h"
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
