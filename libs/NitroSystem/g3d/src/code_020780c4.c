#include "code_020780c4.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_02077618.h"
#include "texture_pattern_anim_lookup.h"

static inline NNSG3dResMatData *func_02078274_inline(NNSG3dResMdl *a0, u32 a1) {
    NNSG3dResMat *v3;
    NNSG3dResDictEntryHeader *v4;

    v3 = OFFSET_PTR(NNSG3dResMat, a0, a0->mOfsMat);
    v4 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v3->mDict, v3->mDict.mOfsEntry);
    return OFFSET_PTR(NNSG3dResMatData, v3, *DICT_ENTRY(u32, v4, a1));
}

// Sets the diffuse color of one material.
void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mDiffAmb = (data->mDiffAmb & -0x8000) | color;
}

// Sets the ambient color of one material.
void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mDiffAmb = (data->mDiffAmb & 0x8000ffff) | (color << 16);
}

// Sets the specular color of one material.
void NNS_G3dMdlSetMdlSpec(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mSpecEmi = (data->mSpecEmi & -0x8000) | color;
}

// Sets the emission color of one material.
void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mSpecEmi = (data->mSpecEmi & 0x8000ffff) | (color << 16);
}

// Sets the light enable mask of one material.
void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *mdl, u32 matId, u32 light) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mPolyAttr = (data->mPolyAttr & ~0xf) | light;
}

// Sets the polygon ID of one material.
void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *mdl, u32 matId, u32 polygonId) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mPolyAttr = (data->mPolyAttr & ~MATERIAL_POLY_ID_MASK) | (polygonId << 24);
}

// Sets the alpha of one material.
void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *mdl, u32 matId, u32 alpha) {
    NNSG3dResMatData *data;

    data = func_02078274_inline(mdl, matId);
    data->mPolyAttr = (data->mPolyAttr & ~MATERIAL_POLY_ALPHA_MASK) | (alpha << 16);
}
