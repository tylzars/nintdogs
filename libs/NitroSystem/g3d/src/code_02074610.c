#include "code_02074610.h"
#include "model_draw_state.h"
#include "code_02079d3c.h"
#include "code_02079f2c.h"
#include "code_0207a2dc.h"
#include "code_0207a86c.h"
#include "code_0207a970.h"

u32 NNS_G3dAnmFmtNum = 5;
NNSG3dAnmObjInitFunc NNS_G3dAnmObjInitFuncArray[10] = {
    {'M', 0, 'MA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) func_02079f2c},
    {'M', 0, 'TP', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) func_0207a86c},
    {'M', 0, 'TA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) func_0207a2dc},
    {'V', 0, 'VA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) NNSi_G3dAnmObjInitNsBva},
    {'J', 0, 'CA', (void (*)(NNSG3dAnmObj *, void *, const NNSG3dResMdl *)) func_02079dc0},
};

// Starts an animation object for the animation and selects the init function of its format.
void NNS_G3dAnmObjInit(NNSG3dAnmObj *anmObj, void *resAnm, const NNSG3dResMdl *resMdl, void *resTex) {
    const NNSG3dResAnmHeader *animHeader;
    u32 funcIndex;

    anmObj->mFrame = 0;
    anmObj->mResAnm = resAnm;
    anmObj->mNext = 0;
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
