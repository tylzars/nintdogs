#pragma once

#include "types.h"
#include "code_020742bc.h"

extern u32 gPrjMapTexImageParamCommand[];
extern u32 gEnvMapTexImageParamCommand[];
extern s32 gPrjMapTextureMtx[];

void NNSi_G3dFuncSbc_PRJMAP(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_ENVMAP(NNSG3dRS *a0, u32 a1);
void NNSi_G3dFuncSbc_POSSCALE(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_CALLDL(NNSG3dRS *a0, u32 a1);

#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct EvpMtx {
    /* 00 */ MtxFx43 mMtx;
    /* 30 */ MtxFx33 mNrmMtx;
};

struct EvpCacheEntry {
    /* 00 */ s32 mMtx[16];
    /* 40 */ s32 mNrmMtx[9];
};

void NNSi_G3dFuncSbc_NODEMIX(NNSG3dRS *a0, u32 a1);

struct SbcBillboardCommand {
    /* 00 */ u32 mPackedOps;
    /* 04 */ u32 mOpArgs[2];
    /* 0c */ MtxFx33 mMatrix;
    /* 30 */ Vec3 mPosition;
    /* 3c */ Vec3 mScale;
};

void MTX_Copy43To44_(const void *a0, void *a1);
extern struct SbcBillboardCommand gSbcBillboardYCommand;
s32 MIi_CpuSend32(const void *a0, volatile void *a1, u32 a2);

void NNSi_G3dFuncSbc_BBY(NNSG3dRS *state, u32 mode);

#include "code_02077618.h"

s32 MI_Zero36B(s32 *a0);
extern const u8 pivotUtil_[][4];
extern void (*NNS_G3dFuncSbcMatTable[])(NNSG3dRS *, u32, const NNSG3dResMatData *, u32);
extern void (*NNS_G3dFuncSbcShpTable[])(NNSG3dRS *, u32, NNSG3dResShpData *, u32);
extern struct SbcBillboardCommand gSbcBillboardCommand;

void NNSi_G3dFuncSbc_BB(NNSG3dRS *state, u32 mode);
void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_SHP(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_SHP_InternalDefault(NNSG3dRS *a0, u32 a1, NNSG3dResShpData *a2, u32 a3);
void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, u32 option);

#include "code_02073dc4.h"

struct SbcFuncTable {
    /* 00 */ void (*mCommandCallbacks[32])(NNSG3dRS *, u32);
};

extern const u32 matColorMask_[];
extern struct SbcFuncTable NNS_G3dFuncSbcTable;
extern NNSG3dRS *NNS_G3dRS;
extern NNSG3dMatAnmResult gMatCache[];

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
