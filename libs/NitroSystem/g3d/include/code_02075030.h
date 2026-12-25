#pragma once

#include "matrix_4x3_basic_2.h"
#include "code_02077618.h"
#include "code_02073dc4.h"

struct EvpMtx {
    /* 00 */ MtxFx43 mMtx;
    /* 30 */ MtxFx33 mNrmMtx;
};

struct SbcBillboardCommand {
    /* 00 */ u32 mPackedOps;
    /* 04 */ u32 mOpArgs[2];
    /* 0c */ MtxFx33 mMatrix;
    /* 30 */ Vec3 mPosition;
    /* 3c */ Vec3 mScale;
};

struct SbcFuncTable {
    /* 00 */ void (*mCommandCallbacks[32])(NNSG3dRS *, u32);
};

extern u32 gPrjMapTexImageParamCommand[];
extern u32 gEnvMapTexImageParamCommand[];
extern s32 gPrjMapTextureMtx[];
extern struct SbcBillboardCommand gSbcBillboardYCommand;
extern const u8 pivotUtil_[][4];
extern void (*NNS_G3dFuncSbcMatTable[])(NNSG3dRS *, u32, const NNSG3dResMatData *, u32);
extern void (*NNS_G3dFuncSbcShpTable[])(NNSG3dRS *, u32, NNSG3dResShpData *, u32);
extern struct SbcBillboardCommand gSbcBillboardCommand;

extern const u32 matColorMask_[];
extern struct SbcFuncTable NNS_G3dFuncSbcTable;
extern NNSG3dRS *NNS_G3dRS;
extern NNSG3dMatAnmResult gMatCache[];

void G3dDrawInternal_Loop_(NNSG3dRS *renderState);
void G3dDrawInternal_(NNSG3dRS *renderState, NNSG3dRenderObj *renderObj);
void SbcUpdateHintVec_(u32 *hintVector, const NNSG3dAnmObj *animObj);
void NNS_G3dDraw(NNSG3dRenderObj *renderObj);
void NNSi_G3dFuncSbc_NOP(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_RET(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_NODE(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_MTX(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_MAT_InternalDefault(NNSG3dRS *renderState, u32 option, const NNSG3dResMatData *matData,
                                         u32 materialIndex);
void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_SHP_InternalDefault(NNSG3dRS *renderState, u32 option, NNSG3dResShpData *shpData, u32 shapeIndex);
void NNSi_G3dFuncSbc_SHP(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_BB(NNSG3dRS *state, u32 mode);
void NNSi_G3dFuncSbc_BBY(NNSG3dRS *state, u32 mode);
void NNSi_G3dFuncSbc_NODEMIX(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_CALLDL(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_POSSCALE(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_ENVMAP(NNSG3dRS *renderState, u32 option);
void NNSi_G3dFuncSbc_PRJMAP(NNSG3dRS *renderState, u32 option);
void MTX_Copy43To44_(const void *src, void *dst);
s32 MIi_CpuSend32(const void *srcp, volatile void *destp, u32 size);
s32 MI_Zero36B(s32 *pDest);
