#pragma once

#include "types.h"
#include "vector_by_matrix_multiply.h"
#include "code_0207a0dc.h"

#define JOINT_ANIM_WRAP_AROUND 0x2

typedef struct NNSG3dResJntAnm {
    /* 00 */ NNSG3dResAnmHeader mAnmHeader;
    /* 04 */ u16 mNumFrame;
    /* 06 */ u16 mNumNode;
    /* 08 */ u32 mFlag;
    /* 0c */ u32 mOfsRot3;
    /* 10 */ u32 mOfsRot5;
    /* 14 */ u16 mTagOffsets[1]; // byte offsets from this struct, one per node
} NNSG3dResJntAnm;

typedef struct FxPairS32 {
    /* 00 */ s32 mFirst;
    /* 04 */ s32 mSecond;
} FxPairS32;

#ifdef __cplusplus
extern "C" {
#endif

void getRotDataEx_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getRotData_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getScaleDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getScaleData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);

#ifdef __cplusplus
}
#endif
