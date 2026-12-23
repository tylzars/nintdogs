#pragma once

#include "types.h"
#include "code_02073dc4.h"

extern void (*data_0213cb80[4])(NNSG3dMatAnmResult *);

// NNSG3dMatAnmResult.mFlag bits.
#define MAT_RESULT_TEX_UNIT_SCALE 0x1

#define MAT_RESULT_TEX_NO_ROTATION 0x2

#define MAT_RESULT_TEX_NO_TRANSLATION 0x4

#define MAT_RESULT_TEX_MATRIX_SET 0x8

typedef struct NNSG3dResShp {
    /* 00 */ NNSG3dResDict mDict;
} NNSG3dResShp;

#define MATERIAL_HAS_TEX_MATRIX 0x1

#define MATERIAL_TEX_SCALE_OMITTED 0x2

#define MATERIAL_TEX_ROT_OMITTED 0x4

#define MATERIAL_TEX_MOVE_OMITTED 0x8

#define MATERIAL_DROP_ALPHA 0x20

// Polygon attribute fields of NNSG3dResMatData.mPolyAttr, fields of the texture image word (mTexImageParam,
// mPrmTexImage), of mExtraParam and of the VRAM keys (mVramKey).
#define MATERIAL_POLY_ALPHA_MASK 0x1f0000

typedef struct NNSG3dResShpData {
    /* 00 */ u16 mItemTag;
    /* 02 */ u16 mSize;
    /* 04 */ u32 mFlag;
    /* 08 */ u32 mOfsDL; // byte offset from this struct
    /* 0c */ u32 mSizeDL; // second argument of func_02077928
} NNSG3dResShpData;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G3dDraw1Mat1Shp(NNSG3dResMdl *resMdl, u32 matId, u32 shpId, BOOL sendMat);

#ifdef __cplusplus
}
#endif
