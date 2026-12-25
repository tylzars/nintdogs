#include "texture_srt_anim_sample.h"
#include "linked_list_add_remove_and_walk.h"
#include "model_draw_single_shape.h"
#include "model_texture_bind.h"

void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u16 idx, u32 frame, NNSG3dMatAnmResult *pResult) {
    const NNSG3dResDictEntryHeader *dictEntries;
    const NNSG3dResDictTexSRTAnmData *srtData;
    u32 flag;
    s32 valueS;
    s32 valueT;
    u32 rotation;

    dictEntries = OFFSET_PTR(const NNSG3dResDictEntryHeader, &pTexAnm->mDict, pTexAnm->mDict.mOfsEntry);
    srtData = DICT_ENTRY(const NNSG3dResDictTexSRTAnmData, dictEntries, idx);
    flag = pResult->mFlag;
    valueS = GetTexSRTAnmVectorVal_(pTexAnm, srtData->mTransS, srtData->mTransSEx, frame);
    valueT = GetTexSRTAnmVectorVal_(pTexAnm, srtData->mTransT, srtData->mTransTEx, frame);
    if (valueS == 0 && valueT == 0) {
        flag |= MAT_RESULT_TEX_NO_TRANSLATION;
    } else {
        pResult->mTransST[0] = valueS;
        pResult->mTransST[1] = valueT;
        flag &= ~MAT_RESULT_TEX_NO_TRANSLATION;
    }
    rotation = GetTexSRTAnmSinCosVal_(pTexAnm, srtData->mRot, srtData->mRotEx, frame);
    if (rotation == TEX_SRT_NO_ROTATION) {
        flag |= MAT_RESULT_TEX_NO_ROTATION;
    } else {
        pResult->mSinCosR[0] = rotation;
        pResult->mSinCosR[1] = rotation >> 16;
        flag &= ~MAT_RESULT_TEX_NO_ROTATION;
    }
    valueS = GetTexSRTAnmVectorVal_(pTexAnm, srtData->mScaleS, srtData->mScaleSEx, frame);
    valueT = GetTexSRTAnmVectorVal_(pTexAnm, srtData->mScaleT, srtData->mScaleTEx, frame);
    if (valueS == FIXED12_UNIT && valueT == FIXED12_UNIT) {
        flag |= MAT_RESULT_TEX_UNIT_SCALE;
    } else {
        pResult->mScaleST[0] = valueS;
        pResult->mScaleST[1] = valueT;
        flag &= ~MAT_RESULT_TEX_UNIT_SCALE;
    }
    pResult->mFlag = flag;
}
