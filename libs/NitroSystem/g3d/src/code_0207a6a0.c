#include "code_0207a6a0.h"
#include "code_020786f4.h"
#include "code_02078674.h"
#include "code_02067c84.h"
#include "animation_lookup.h"
#include "code_02073dc4.h"

void *NNS_G3dGetResDataByName(const void *dict, const u32 *name);
s32 FX_Div(s32 numer, s32 denom);
NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(const NNSG3dResTexPatAnm *pPatAnm, u32 idx, u32 frame);

void SetTexParamaters_(const NNSG3dResTex *pTex, const u32 *pTexName, NNSG3dMatAnmResult *pResult) {
    const NNSG3dResDictTexData *texEntry;
    u32 imageParam;
    u32 keyOffset;
    s32 width;
    s32 height;

    texEntry = NNS_G3dGetResDataByName(&pTex->mDict, pTexName);
    imageParam = pResult->mPrmTexImage;
    if ((texEntry->mTexImageParam & TEX_PARAM_FORMAT_MASK) != TEX_PARAM_FORMAT_COMPRESSED) {
        keyOffset = pTex->mTexInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    } else {
        keyOffset = pTex->mTex4x4Info.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    }
    pResult->mPrmTexImage = imageParam & TEX_PARAM_KEEP_MASK;
    pResult->mPrmTexImage |= (texEntry->mTexImageParam + keyOffset);
    pResult->mOrigWidth = texEntry->mExtraParam & TEX_SIZE_FIELD_MASK;
    pResult->mOrigHeight = (texEntry->mExtraParam & TEX_SIZE_HEIGHT_MASK) >> 11;
    width = texEntry->mExtraParam & TEX_SIZE_FIELD_MASK;
    height = TEX_SIZE_FIELD_MASK & (texEntry->mExtraParam >> 11);
    if (width == pResult->mOrigWidth) {
        width = 0x1000;
    } else {
        width = FX_Div(TO_FIXED12(width), TO_FIXED12(pResult->mOrigWidth));
    }
    pResult->mMagW = width;
    if (height == pResult->mOrigHeight) {
        height = 0x1000;
    } else {
        height = FX_Div(TO_FIXED12(height), TO_FIXED12(pResult->mOrigHeight));
    }
    pResult->mMagH = height;
}

void SetPlttParamaters_(const NNSG3dResTex *pTex, const u32 *pPlttName, NNSG3dMatAnmResult *pResult) {
    const NNSG3dResDictPlttData *plttEntry;
    u32 keyOffset;
    u32 base;

    plttEntry = NNS_G3dGetResDataByName(OFFSET_PTR(void, pTex, pTex->mPlttInfo.mOfsDict), pPlttName);
    keyOffset = (u16) pTex->mPlttInfo.mVramKey;
    base = plttEntry->mOffset;
    if (!(plttEntry->mFlag & 1)) {
        base = (u16) (base >> 1);
        keyOffset = (u16) (keyOffset >> 1);
    }
    pResult->mPrmTexPltt = base + keyOffset;
}

void NNSi_G3dAnmCalcNsBtp(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    NNSG3dResTexPatAnmFV *frameEntry;
    NNSG3dResTexPatAnm *patAnim;

    patAnim = pAnmObj->mResAnm;
    frameEntry = NNSi_G3dGetTexPatAnmFV(patAnim, (u16) dataIdx, (u32) (pAnmObj->mFrame << 4) >> 16);
    SetTexParamaters_(pAnmObj->mResTex, NNSi_G3dGetTexPatAnmTexNameByIdx(patAnim, frameEntry->mIdTex), pResult);
    if (frameEntry->mIdPltt == TEX_PATTERN_KEEP_PALETTE) {
        return;
    }
    SetPlttParamaters_(pAnmObj->mResTex, NNSi_G3dGetTexPatAnmPlttNameByIdx(patAnim, frameEntry->mIdPltt), pResult);
}
