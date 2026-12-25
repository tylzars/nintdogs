#include "code_020743d8.h"
#include "code_020744ec.h"
#include "model_draw_state.h"
#include "code_02074474.h"

void updateHintVec_(u32 *pVec, const NNSG3dAnmObj *pAnmObj);

void NNS_G3dRenderObjAddAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj) {
    NNSG3dResAnmHeader *header;

    header = pAnmObj->mResAnm;
    switch (header->mCategory0) {
        case 'M':
            updateHintVec_(pRenderObj->mHintMatAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmMat, pAnmObj);
            break;
        case 'J':
            updateHintVec_(pRenderObj->mHintJntAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmJnt, pAnmObj);
            break;
        case 'V':
            updateHintVec_(pRenderObj->mHintVisAnmExist, pAnmObj);
            addLink_(&pRenderObj->mAnmVis, pAnmObj);
            break;
    }
}
