#include "render_object_remove_anim.h"
#include "anim_object_remove_link.h"

void NNS_G3dRenderObjRemoveAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj) {
    if (removeLink_(&pRenderObj->mAnmMat, pAnmObj) || removeLink_(&pRenderObj->mAnmJnt, pAnmObj) ||
        removeLink_(&pRenderObj->mAnmVis, pAnmObj)) {
        pRenderObj->mFlag |= RENDER_OBJ_HINTS_STALE;
    }
}
