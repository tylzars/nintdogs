#include "code_020742fc.h"
#include "render_object_animation_objects.h"

void NNS_G3dRenderObjRemoveAnmObj(NNSG3dRenderObj *pRenderObj, NNSG3dAnmObj *pAnmObj) {
    if (removeLink_(&pRenderObj->mAnmMat, pAnmObj) != 0 || removeLink_(&pRenderObj->mAnmJnt, pAnmObj) != 0 ||
        removeLink_(&pRenderObj->mAnmVis, pAnmObj) != 0) {
        pRenderObj->mFlag |= RENDER_OBJ_HINTS_STALE;
    }
}
