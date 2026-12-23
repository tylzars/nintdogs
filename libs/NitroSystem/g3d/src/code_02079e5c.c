#include "code_02079e5c.h"
#include "code_02079fe8.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_02077618.h"
#include "code_0207a0dc.h"
#include "texture_pattern_anim_lookup.h"

u16 GetMatColAnmValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame);

void NNSi_G3dAnmCalcNsBma(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    u32 colorValue;
    NNSG3dResDictEntryHeader *dictEntries;
    NNSG3dResMatCAnm *colorAnim;
    u32 frame;
    NNSG3dResDictMatCAnmData *colorData;

    colorAnim = pAnmObj->mResAnm;
    frame = FROM_FIXED12(pAnmObj->mFrame);
    dictEntries = OFFSET_PTR(NNSG3dResDictEntryHeader, &colorAnim->mDict, colorAnim->mDict.mOfsEntry);
    colorData = DICT_ENTRY(NNSG3dResDictMatCAnmData, dictEntries, (u16) dataIdx);
    colorValue = GetMatColAnmValue_(colorAnim, colorData->mDiffuse, frame);
    pResult->mPrmMatColor0 = (pResult->mPrmMatColor0 & 0x8000) | colorValue |
                             (GetMatColAnmValue_(colorAnim, colorData->mAmbient, frame) << 16);
    colorValue = GetMatColAnmValue_(colorAnim, colorData->mEmission, frame);
    pResult->mPrmMatColor1 = (pResult->mPrmMatColor1 & 0x8000) |
                             GetMatColAnmValue_(colorAnim, colorData->mSpecular, frame) | (colorValue << 16);
    pResult->mPrmPolygonAttr = (pResult->mPrmPolygonAttr & ~MATERIAL_POLY_ALPHA_MASK) |
                               (GetMatColAnmuAlphaValue_(colorAnim, colorData->mPolygonAlpha, frame) << 16);
}
