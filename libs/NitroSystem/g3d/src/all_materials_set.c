#include "all_materials_set.h"
#include "model_material_set.h"
#include "generic_heap_allocator.h"

void NNS_G3dMdlSetMdlDiffAll(NNSG3dResMdl *mdl, s32 color) {
    u32 matIndex;

    matIndex = 0;
    for (; matIndex < mdl->mInfo.mNumMat; matIndex++) {
        NNS_G3dMdlSetMdlDiff(mdl, matIndex, color);
    }
}

void NNS_G3dMdlSetMdlAmbAll(NNSG3dResMdl *mdl, s32 color) {
    u32 matIndex;

    matIndex = 0;
    for (; matIndex < mdl->mInfo.mNumMat; matIndex++) {
        NNS_G3dMdlSetMdlAmb(mdl, matIndex, color);
    }
}

void NNS_G3dMdlSetMdlSpecAll(NNSG3dResMdl *mdl, s32 color) {
    u32 matIndex;

    matIndex = 0;
    for (; matIndex < mdl->mInfo.mNumMat; matIndex++) {
        NNS_G3dMdlSetMdlSpec(mdl, matIndex, color);
    }
}

void NNS_G3dMdlSetMdlEmiAll(NNSG3dResMdl *mdl, s32 color) {
    u32 matIndex;

    matIndex = 0;
    for (; matIndex < mdl->mInfo.mNumMat; matIndex++) {
        NNS_G3dMdlSetMdlEmi(mdl, matIndex, color);
    }
}

void NNS_G3dMdlSetMdlLightEnableFlagAll(NNSG3dResMdl *mdl, s32 light) {
    u32 matIndex;

    matIndex = 0;
    for (; matIndex < mdl->mInfo.mNumMat; matIndex++) {
        NNS_G3dMdlSetMdlLightEnableFlag(mdl, matIndex, light);
    }
}

NNSG3dAnmObj *AllocAnmObj(void *allocator, NNSG3dResAnmHeader *resAnm, void *resMdl) {
    return AllocFromAllocator(allocator, NNS_G3dAnmObjCalcSizeRequired(resAnm, resMdl));
}

void *AllocMatRecordBuffer(void *allocator, NNSG3dResMdl *resMdl) {
    return AllocFromAllocator(allocator, resMdl->mInfo.mNumMat * 0x38);
}
