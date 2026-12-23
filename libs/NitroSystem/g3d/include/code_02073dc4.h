#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"

// Whole number to fixed-point and back (12 fraction bits).
#define TO_FIXED12(x) ((x) << 12)

// Entry idx of a dictionary whose entries are all of type T, and the 16-byte name of entry idx.
#define DICT_ENTRY(T, entries, idx) ((T *) ((entries)->mData + (entries)->mSizeUnit * (idx)))

#define DICT_ENTRY_NAME(entries, idx) ((const u32 *) ((const u8 *) (entries) + (entries)->mOfsName + (idx) * 16))

#define TEX_PARAM_FORMAT_MASK 0x1c000000

#define TEX_PARAM_FORMAT_COMPRESSED 0x14000000

#define TEX_SIZE_FIELD_MASK 0x7ff

#define VRAM_HANDLE_OFFSET_MASK 0xffff

typedef struct NNSG3dResMatData {
    /* 00 */ u16 mItemTag;
    /* 02 */ u16 mSize;
    /* 04 */ u32 mDiffAmb;
    /* 08 */ u32 mSpecEmi;
    /* 0c */ u32 mPolyAttr; // bits 16-20 are the alpha
    /* 10 */ u32 mPolyAttrMask;
    /* 14 */ u32 mTexImageParam;
    /* 18 */ u32 mTexImageParamMask;
    /* 1c */ u16 mTexPlttBase;
    /* 1e */ u16 mFlag; // bits 0-3, 5 and 13 are tested
    /* 20 */ u16 mOrigWidth;
    /* 22 */ u16 mOrigHeight;
    /* 24 */ s32 mMagW;
    /* 28 */ s32 mMagH;
    /* 2c */ u8 mTexMtxData[1]; // optional texture matrix words follow
} NNSG3dResMatData;

typedef struct NNSG3dResDictTexToMatIdxData {
    /* 00 */ u16 mOffset;
    /* 02 */ u8 mNumIdx;
    /* 03 */ u8 mFlag;
} NNSG3dResDictTexToMatIdxData;

typedef struct NNSG3dResDictTexData {
    /* 00 */ u32 mTexImageParam;
    /* 04 */ u32 mExtraParam;
} NNSG3dResDictTexData;

typedef struct NNSG3dResDictPlttData {
    /* 00 */ u16 mOffset;
    /* 02 */ u16 mFlag;
} NNSG3dResDictPlttData;

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_G3dBindMdlSet(NNSG3dResMdlSet *mdlSet, NNSG3dResTex *tex);
u32 NNS_G3dBindMdlPltt(NNSG3dResMdl *mdl, NNSG3dResTex *tex);
void bindMdlPltt_Internal_(NNSG3dResMat *mat, NNSG3dResDictTexToMatIdxData *data, NNSG3dResTex *tex,
                           NNSG3dResDictPlttData *plttData);
int NNS_G3dBindMdlTex(NNSG3dResMdl *mdl, NNSG3dResTex *tex);
void bindMdlTex_Internal_(NNSG3dResMat *mat, NNSG3dResDictTexToMatIdxData *data, NNSG3dResTex *tex,
                          NNSG3dResDictTexData *texData);
void NNS_G3dPlttLoad(NNSG3dResTex *pTex, BOOL execBeginEnd);

#ifdef __cplusplus
}
#endif
