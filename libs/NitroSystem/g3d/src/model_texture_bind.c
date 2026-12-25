#include "model_texture_bind.h"
#include "texture_and_clear_image_loading.h"
#include "linked_list_add_remove_and_walk.h"
#include "fixed_divide_and_inverse.h"
#include "resource_name_lookup.h"

void GX_EndLoadTexPltt(void);
void GX_LoadTexPltt(const void *src, u32 offset, u32 size);
s32 FX_Div(s32 numer, s32 denom);

void NNS_G3dPlttLoad(NNSG3dResTex *tex, BOOL execBeginEnd) {
    if (execBeginEnd) {
        GX_BeginLoadTexPltt();
    }
    GX_LoadTexPltt(OFFSET_PTR(u8, tex, tex->mPlttInfo.mOfsPlttData),
                   (tex->mPlttInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK) << 3, tex->mPlttInfo.mSizePltt << 3);
    tex->mPlttInfo.mFlag |= 1;
    if (execBeginEnd) {
        GX_EndLoadTexPltt();
    }
}

// Sets the texture offset and size ratio of each material in the list.
void bindMdlTex_Internal_(NNSG3dResMat *materials, NNSG3dResDictTexToMatIdxData *binding, NNSG3dResTex *tex,
                          NNSG3dResDictTexData *texEntry) {
    u32 keyOffset;
    u32 matIndex;
    u8 *matIndices;
    u32 width;
    u32 height;
    NNSG3dResMatData *matEntry;

    matIndices = OFFSET_PTR(u8, materials, binding->mOffset);
    if ((texEntry->mTexImageParam & TEX_PARAM_FORMAT_MASK) != TEX_PARAM_FORMAT_COMPRESSED) {
        keyOffset = tex->mTexInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    } else {
        keyOffset = tex->mTex4x4Info.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    }
    for (matIndex = 0; matIndex < binding->mNumIdx; matIndex++) {
        NNSG3dResDictEntryHeader *table;
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, &materials->mDict, materials->mDict.mOfsEntry);
        matEntry = OFFSET_PTR(NNSG3dResMatData, materials, *DICT_ENTRY(u32, table, matIndices[matIndex]));
        matEntry->mTexImageParam |= texEntry->mTexImageParam + keyOffset;
        width = texEntry->mExtraParam & TEX_SIZE_FIELD_MASK;
        height = (texEntry->mExtraParam >> 11) & TEX_SIZE_FIELD_MASK;
        matEntry->mMagW = (width == matEntry->mOrigWidth) ? FIXED12_UNIT
                                                          : FX_Div(TO_FIXED12(width), TO_FIXED12(matEntry->mOrigWidth));
        matEntry->mMagH = (height == matEntry->mOrigHeight)
                              ? FIXED12_UNIT
                              : FX_Div(TO_FIXED12(height), TO_FIXED12(matEntry->mOrigHeight));
    }
    binding->mFlag |= 1;
}

// Returns 0 when the texture has no entry for one of the names.
BOOL NNS_G3dBindMdlTex(NNSG3dResMdl *mdl, NNSG3dResTex *tex) {
    NNSG3dResMat *materials;
    NNSG3dResDict *list;
    BOOL result;
    u32 entryIndex;
    void *texEntry;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResDictTexToMatIdxData *binding;

    materials = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    list = OFFSET_PTR(NNSG3dResDict, materials, materials->mOfsDictTexToMatList);
    result = TRUE;
    for (entryIndex = 0; entryIndex < list->mNumEntry; entryIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
        texEntry = NNS_G3dGetResDataByName(&tex->mDict, DICT_ENTRY_NAME(table, entryIndex));
        if (texEntry != NULL) {
            table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
            binding = DICT_ENTRY(NNSG3dResDictTexToMatIdxData, table, entryIndex);
            if ((binding->mFlag & 1) == 0) {
                bindMdlTex_Internal_(materials, binding, tex, texEntry);
            }
        } else {
            result = FALSE;
        }
    }
    return result;
}

// Sets the palette offset of each material in the list.
void bindMdlPltt_Internal_(NNSG3dResMat *materials, NNSG3dResDictTexToMatIdxData *binding, NNSG3dResTex *tex,
                           NNSG3dResDictPlttData *plttEntry) {
    u8 *matIndices;
    u32 keyOffset;
    u32 plttOffset;
    u32 matIndex;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResMatData *matEntry;

    matIndices = OFFSET_PTR(u8, materials, binding->mOffset);
    keyOffset = (u16) tex->mPlttInfo.mVramKey;
    plttOffset = plttEntry->mOffset;
    // With bit 0 of mFlag clear the palette base counts in units twice as large.
    if ((plttEntry->mFlag & 1) == 0) {
        keyOffset = (keyOffset << 15) >> 16;
        plttOffset = (plttOffset << 15) >> 16;
    }
    for (matIndex = 0; matIndex < binding->mNumIdx; matIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, &materials->mDict, materials->mDict.mOfsEntry);
        matEntry = OFFSET_PTR(NNSG3dResMatData, materials, *DICT_ENTRY(u32, table, matIndices[matIndex]));
        matEntry->mTexPlttBase = plttOffset + keyOffset;
    }
    binding->mFlag |= 1;
}

// Returns 0 when the texture has no palette for one of the names.
u32 NNS_G3dBindMdlPltt(NNSG3dResMdl *mdl, NNSG3dResTex *tex) {
    NNSG3dResMat *materials;
    NNSG3dResDict *list;
    NNSG3dResDictEntryHeader *table;
    u32 entryIndex;
    u32 result;
    void *plttEntry;
    NNSG3dResDictTexToMatIdxData *binding;

    materials = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    result = TRUE;
    entryIndex = 0;
    list = OFFSET_PTR(NNSG3dResDict, materials, materials->mOfsDictPlttToMatList);
    for (; entryIndex < list->mNumEntry; entryIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
        plttEntry = NNS_G3dGetResDataByName(OFFSET_PTR(NNSG3dResDict, tex, tex->mPlttInfo.mOfsDict),
                                            DICT_ENTRY_NAME(table, entryIndex));
        if (plttEntry != NULL) {
            table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
            binding = DICT_ENTRY(NNSG3dResDictTexToMatIdxData, table, entryIndex);
            if ((binding->mFlag & 1) == 0) {
                bindMdlPltt_Internal_(materials, binding, tex, plttEntry);
            }
        } else {
            result = FALSE;
        }
    }
    return result;
}

// Returns 0 when a name is missing.
u32 NNS_G3dBindMdlSet(NNSG3dResMdlSet *mdlSet, NNSG3dResTex *tex) {
    u32 modelIndex;
    u32 result;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResMdl *model;

    result = TRUE;
    for (modelIndex = 0; modelIndex < mdlSet->mDict.mNumEntry; modelIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, &mdlSet->mDict, mdlSet->mDict.mOfsEntry);
        model = OFFSET_PTR(NNSG3dResMdl, mdlSet, *DICT_ENTRY(u32, table, modelIndex));
        result &= NNS_G3dBindMdlTex(model, tex);
        result &= NNS_G3dBindMdlPltt(model, tex);
    }
    return result;
}
