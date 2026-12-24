#include "code_02077f1c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_0207e2f4.h"
#include "main/code_020208f4.h"

void NNS_G3dMdlSetMdlDiffAll(NNSG3dResMdl *mdl, s32 color) {
    u32 v1;

    v1 = 0;
    for (; v1 < mdl->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlDiff(mdl, v1, color);
    }
}

void NNS_G3dMdlSetMdlAmbAll(NNSG3dResMdl *mdl, s32 color) {
    u32 v1;

    v1 = 0;
    for (; v1 < mdl->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlAmb(mdl, v1, color);
    }
}

void NNS_G3dMdlSetMdlSpecAll(NNSG3dResMdl *mdl, s32 color) {
    u32 v1;

    v1 = 0;
    for (; v1 < mdl->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlSpec(mdl, v1, color);
    }
}

void NNS_G3dMdlSetMdlEmiAll(NNSG3dResMdl *mdl, s32 color) {
    u32 v1;

    v1 = 0;
    for (; v1 < mdl->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlEmi(mdl, v1, color);
    }
}

void NNS_G3dMdlSetMdlLightEnableFlagAll(NNSG3dResMdl *mdl, s32 light) {
    u32 v1;

    v1 = 0;
    for (; v1 < mdl->mInfo.mNumMat; v1++) {
        NNS_G3dMdlSetMdlLightEnableFlag(mdl, v1, light);
    }
}

NNSG3dAnmObj *func_02077f34(void *a0, NNSG3dResAnmHeader *a1, void *a2) {
    return func_0207e334(a0, NNS_G3dAnmObjCalcSizeRequired(a1, a2));
}

void *func_02077f1c(void *a0, NNSG3dResMdl *a1) {
    return func_0207e334(a0, a1->mInfo.mNumMat * 0x38);
}
