#include "render_object_init.h"
#include "joint_anim_object_calc.h"
#include "material_color_anim_init.h"
#include "texture_srt_anim_init.h"
#include "texture_pattern_anim_init.h"
#include "joint_scale_basic.h"
#include "visibility_anim_calc.h"
#include "material_color_anim_value.h"
#include "texture_pattern_anim_calc.h"
#include "material_color_anim_calc.h"
#include "visibility_anim_blend.h"
#include "joint_anim_blend.h"
#include "material_anim_blend.h"
#include "cpu_halfword_copy_clear.h"

NNSG3dFuncAnmBlendMat NNS_G3dFuncBlendMatDefault = NNSi_G3dAnmBlendMat;
NNSG3dFuncAnmBlendJnt NNS_G3dFuncBlendJntDefault = NNSi_G3dAnmBlendJnt;
NNSG3dFuncAnmBlendVis NNS_G3dFuncBlendVisDefault = NNSi_G3dAnmBlendVis;
NNSG3dFuncAnm NNS_G3dFuncAnmMatNsBmaDefault = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBma;
NNSG3dFuncAnm NNS_G3dFuncAnmMatNsBtpDefault = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBtp;
NNSG3dFuncAnm NNS_G3dFuncAnmMatNsBtaDefault = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBta;
NNSG3dFuncAnm NNS_G3dFuncAnmJntNsBcaDefault = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBca;
NNSG3dFuncAnm NNS_G3dFuncAnmVisNsBvaDefault = (NNSG3dFuncAnm) NNSi_G3dAnmCalcNsBva;
NNSG3dAnmObjInitFunc NNS_G3dAnmObjInitFuncArray[10] = {
    {'M', 0, 'MA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) NNSi_G3dAnmObjInitNsBma},
    {'M', 0, 'TP', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) NNSi_G3dAnmObjInitNsBtp},
    {'M', 0, 'TA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) NNSi_G3dAnmObjInitNsBta},
    {'V', 0, 'VA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) NNSi_G3dAnmObjInitNsBva},
    {'J', 0, 'CA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) NNSi_G3dAnmObjInitNsBca},
};
u32 NNS_G3dAnmFmtNum = 5;

// Starts an animation object for the animation and selects the init function of its format.
void NNS_G3dAnmObjInit(NNSG3dAnmObj *anmObj, void *resAnm, const NNSG3dResMdl *resMdl, void *resTex) {
    const NNSG3dResAnmHeader *animHeader;
    u32 funcIndex;

    anmObj->mFrame = 0;
    anmObj->mResAnm = resAnm;
    anmObj->mNext = NULL;
    anmObj->mPriority = MODEL_ANIM_PRIORITY_INITIAL;
    anmObj->mRatio = FIXED12_UNIT;
    anmObj->mResTex = resTex;
    animHeader = resAnm;
    for (funcIndex = 0; funcIndex < NNS_G3dAnmFmtNum; funcIndex++) {
        if (animHeader->mCategory0 == NNS_G3dAnmObjInitFuncArray[funcIndex].mCategory0 &&
            animHeader->mCategory1 == NNS_G3dAnmObjInitFuncArray[funcIndex].mCategory1) {
            NNS_G3dAnmObjInitFuncArray[funcIndex].mFunc(anmObj, resAnm, resMdl);
            return;
        }
    }
}

void NNS_G3dRenderObjInit(NNSG3dRenderObj *renderObj, NNSG3dResMdl *resMdl) {
    vu32 zero = 0;

    MIi_CpuClear32(zero, renderObj, sizeof(NNSG3dRenderObj));
    renderObj->mFuncBlendMat = NNS_G3dFuncBlendMatDefault;
    renderObj->mFuncBlendJnt = NNS_G3dFuncBlendJntDefault;
    renderObj->mFuncBlendVis = NNS_G3dFuncBlendVisDefault;
    renderObj->mResMdl = resMdl;
}
