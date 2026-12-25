#include "model_material_set.h"
#include "linked_list_add_remove_and_walk.h"
#include "model_draw_single_shape.h"
#include "model_texture_bind.h"

static inline NNSG3dResMatData *GetMatDataByIdx(NNSG3dResMdl *mdl, u32 matId) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entry;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entry = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    return OFFSET_PTR(NNSG3dResMatData, mat, *DICT_ENTRY(u32, entry, matId));
}

// Sets the diffuse color of one material.
void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mDiffAmb = (data->mDiffAmb & ~COLOR15_MASK) | color;
}

// Sets the ambient color of one material.
void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mDiffAmb = (data->mDiffAmb & ~(COLOR15_MASK << 16)) | (color << 16);
}

// Sets the specular color of one material.
void NNS_G3dMdlSetMdlSpec(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mSpecEmi = (data->mSpecEmi & ~COLOR15_MASK) | color;
}

// Sets the emission color of one material.
void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mSpecEmi = (data->mSpecEmi & ~(COLOR15_MASK << 16)) | (color << 16);
}

// Sets the light enable mask of one material.
void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *mdl, u32 matId, u32 light) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mPolyAttr = (data->mPolyAttr & ~0xf) | light;
}

// Sets the polygon ID of one material.
void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *mdl, u32 matId, u32 polygonId) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mPolyAttr = (data->mPolyAttr & ~MATERIAL_POLY_ID_MASK) | (polygonId << 24);
}

// Sets the alpha of one material.
void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *mdl, u32 matId, u32 alpha) {
    NNSG3dResMatData *data;

    data = GetMatDataByIdx(mdl, matId);
    data->mPolyAttr = (data->mPolyAttr & ~MATERIAL_POLY_ALPHA_MASK) | (alpha << 16);
}
