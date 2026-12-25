#include "render_object_add_anim.h"
#include "anim_object_add_link.h"
#include "anim_object_size.h"
#include "render_object_hint_bits.h"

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
