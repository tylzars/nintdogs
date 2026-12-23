#include "code_020743d8.h"
#include "code_020744ec.h"
#include "model_draw_state.h"

void func_02074474(u32 *a0, const NNSG3dAnmObj *a1);

void NNS_G3dRenderObjAddAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj) {
    NNSG3dResAnmHeader *header;

    header = pAnmObj->mResAnm;
    switch (header->mCategory0) {
        case 'M':
            func_02074474(pRenderObj->mHintMatAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmMat, pAnmObj);
            break;
        case 'J':
            func_02074474(pRenderObj->mHintJntAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmJnt, pAnmObj);
            break;
        case 'V':
            func_02074474(pRenderObj->mHintVisAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmVis, pAnmObj);
            break;
    }
}
