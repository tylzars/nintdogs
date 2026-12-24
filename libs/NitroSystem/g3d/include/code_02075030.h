#pragma once

#include "types.h"
#include "code_020742bc.h"

extern u32 data_0213cb90[];
extern u32 data_0213cb98[];
extern s32 data_0213cbc0[];

void NNSi_G3dFuncSbc_PRJMAP(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_ENVMAP(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_POSSCALE(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_CALLDL(NNSG3dRS *a0, u32 a1);

#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct Unk02075838D {
    /* 00 */ MtxFx43 mUnk_00;
    /* 30 */ MtxFx33 mUnk_30;
};

struct Unk021524c0 {
    /* 00 */ s32 mUnk_00[16];
    /* 40 */ s32 mUnk_40[9];
};

void NNSi_G3dFuncSbc_NODEMIX(NNSG3dRS *a0, u32 a1);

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

void NNSi_G3dFuncSbc_BBY(NNSG3dRS *state, u32 mode);

#include "code_02077618.h"

s32 MI_Zero36B(s32 *a0);
extern const u8 data_02129124[][4];
extern void (*data_0213cba0[])(NNSG3dRS *, u32, const NNSG3dResMatData *, u32);
extern void (*data_0213cbb0[])(NNSG3dRS *, u32, NNSG3dResShpData *, u32);
extern struct Unk0213cc00 data_0213cc00;

void NNSi_G3dFuncSbc_BB(NNSG3dRS *state, u32 mode);
void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_SHP(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_SHP_InternalDefault(NNSG3dRS *a0, u32 a1, NNSG3dResShpData *a2, u32 a3);
void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, u32 option);

#include "code_02073dc4.h"

struct Unk0213cc90 {
    /* 00 */ void (*mUnk_00[6])(NNSG3dRS *, u32);
    /* 18 */ void (*mUnk_18)(NNSG3dRS *, u32);
    /* 1c */ void (*mUnk_1c[25])(NNSG3dRS *, u32);
};

extern const u32 data_02129104[];
extern struct Unk0213cc90 data_0213cc90;
extern NNSG3dRS *NNS_G3dRS;
extern NNSG3dMatAnmResult data_021510c0[];

void NNSi_G3dFuncSbc_MAT_InternalDefault(NNSG3dRS *renderState, u32 option, const NNSG3dResMatData *matData,
                                         u32 materialIndex);
void NNSi_G3dFuncSbc_MTX(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_NODE(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_RET(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_NOP(NNSG3dRS *a0, u32 a1);
void NNS_G3dDraw(NNSG3dRenderObj *renderObj);
void SbcUpdateHintVec_(u32 *a0, const NNSG3dAnmObj *a1);
void G3dDrawInternal_(NNSG3dRS *renderState, NNSG3dRenderObj *renderObj);
void G3dDrawInternal_Loop_(NNSG3dRS *renderState);
