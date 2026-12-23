#include "code_02077618.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"

void func_02077928(const void *a0, u32 a1);
void func_0207782c(u32 a0, const void *a1, u32 a2);

// Draws one shape of the model, first sending the material and the texture matrix when sendMat is set.
void NNS_G3dDraw1Mat1Shp(NNSG3dResMdl *resMdl, u32 matId, u32 shpId, BOOL sendMat) {
    u32 words[7];
    NNSG3dMatAnmResult texResult;
    s32 scale[3];
    s32 invScale[3];
    u8 *texMtx;
    NNSG3dResMat *matBlock;
    NNSG3dResShp *shpBlock;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *matData;
    NNSG3dResShpData *shpData;
    s32 posScale;
    void (*sendTexSRT)(NNSG3dMatAnmResult *);
    u32 polyAttr;

    posScale = resMdl->mInfo.mPosScale;
    if (posScale != FIXED12_UNIT) {
        scale[0] = posScale;
        scale[1] = posScale;
        scale[2] = posScale;
        func_0207782c(0x1b, scale, 3);
    }
    if (sendMat != 0) {
        matBlock = OFFSET_PTR(NNSG3dResMat, resMdl, resMdl->mOfsMat);
        entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &matBlock->mDict, matBlock->mDict.mOfsEntry);
        matData = OFFSET_PTR(NNSG3dResMatData, matBlock, *DICT_ENTRY(u32, entries, matId));
        if (!(matData->mPolyAttr & MATERIAL_POLY_ALPHA_MASK)) {
            return;
        }
        words[0] = 0x293130;
        words[1] = matData->mDiffAmb;
        words[2] = matData->mSpecEmi;
        polyAttr = matData->mPolyAttr;
        words[3] = polyAttr;
        if (matData->mFlag & MATERIAL_DROP_ALPHA) {
            words[3] = polyAttr & ~MATERIAL_POLY_ALPHA_MASK;
        }
        words[4] = 0x2b2a;
        words[5] = matData->mTexImageParam;
        words[6] = matData->mTexPlttBase;
        func_0207782c(words[0], &words[1], 6);
        if (matData->mFlag & MATERIAL_HAS_TEX_MATRIX) {
            sendTexSRT = data_0213cb80[resMdl->mInfo.mTexMtxMode];
            texResult.mFlag = MAT_RESULT_TEX_MATRIX_SET;
            texResult.mOrigWidth = matData->mOrigWidth;
            texResult.mOrigHeight = matData->mOrigHeight;
            texResult.mMagW = matData->mMagW;
            texResult.mMagH = matData->mMagH;
            texMtx = matData->mTexMtxData;
            if (!(matData->mFlag & MATERIAL_TEX_SCALE_OMITTED)) {
                texResult.mScaleST[0] = ((u32 *) texMtx)[0];
                texResult.mScaleST[1] = ((u32 *) texMtx)[1];
                texMtx += 8;
            } else {
                texResult.mFlag |= MAT_RESULT_TEX_UNIT_SCALE;
            }
            if (!(matData->mFlag & MATERIAL_TEX_ROT_OMITTED)) {
                texResult.mSinCosR[0] = ((s16 *) texMtx)[0];
                texResult.mSinCosR[1] = ((s16 *) texMtx)[1];
                texMtx += 4;
            } else {
                texResult.mFlag |= MAT_RESULT_TEX_NO_ROTATION;
            }
            if (!(matData->mFlag & MATERIAL_TEX_MOVE_OMITTED)) {
                texResult.mTransST[0] = ((u32 *) texMtx)[0];
                texResult.mTransST[1] = ((u32 *) texMtx)[1];
            } else {
                texResult.mFlag |= MAT_RESULT_TEX_NO_TRANSLATION;
            }
            sendTexSRT(&texResult);
        }
    }
    shpBlock = OFFSET_PTR(NNSG3dResShp, resMdl, resMdl->mOfsShp);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &shpBlock->mDict, shpBlock->mDict.mOfsEntry);
    shpData = OFFSET_PTR(NNSG3dResShpData, shpBlock, *DICT_ENTRY(u32, entries, shpId));
    func_02077928((u8 *) shpData + shpData->mOfsDL, shpData->mSizeDL);
    posScale = resMdl->mInfo.mInvPosScale;
    if (posScale != FIXED12_UNIT) {
        invScale[0] = posScale;
        invScale[1] = posScale;
        invScale[2] = posScale;
        func_0207782c(0x1b, invScale, 3);
    }
}
