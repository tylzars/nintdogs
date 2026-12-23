#include "code_020780c4.h"
#include "linked_list_add_remove_and_walk.h"
#include "code_02077618.h"
#include "texture_pattern_anim_lookup.h"

// Sets the diffuse color of one material.
void NNS_G3dMdlSetMdlDiff(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mDiffAmb = (data->mDiffAmb & -0x8000) | color;
}

// Sets the ambient color of one material.
void NNS_G3dMdlSetMdlAmb(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mDiffAmb = (data->mDiffAmb & 0x8000ffff) | (color << 16);
}

// Sets the specular color of one material.
void NNS_G3dMdlSetMdlSpec(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mSpecEmi = (data->mSpecEmi & -0x8000) | color;
}

// Sets the emission color of one material.
void NNS_G3dMdlSetMdlEmi(NNSG3dResMdl *mdl, u32 matId, u32 color) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mSpecEmi = (data->mSpecEmi & 0x8000ffff) | (color << 16);
}

// Sets the light enable mask of one material.
void NNS_G3dMdlSetMdlLightEnableFlag(NNSG3dResMdl *mdl, u32 matId, u32 light) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mPolyAttr = (data->mPolyAttr & ~0xf) | light;
}

// Sets the polygon ID of one material.
void NNS_G3dMdlSetMdlPolygonID(NNSG3dResMdl *mdl, u32 matId, u32 polygonId) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mPolyAttr = (data->mPolyAttr & ~MATERIAL_POLY_ID_MASK) | (polygonId << 24);
}

// Sets the alpha of one material.
void NNS_G3dMdlSetMdlAlpha(NNSG3dResMdl *mdl, u32 matId, u32 alpha) {
    NNSG3dResMat *mat;
    NNSG3dResDictEntryHeader *entries;
    NNSG3dResMatData *data;

    mat = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    entries = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
    data = OFFSET_PTR(NNSG3dResMatData, mat, *(u32 *) (entries->mData + entries->mSizeUnit * matId));
    data->mPolyAttr = (data->mPolyAttr & ~MATERIAL_POLY_ALPHA_MASK) | (alpha << 16);
}
