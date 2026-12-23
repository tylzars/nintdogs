#include "code_02073dc4.h"
#include "vram_load_3d_graphics.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"

void func_0206bf10(void);
void func_0206bf68(const void *a0, u32 a1, u32 a2);
s32 func_02067ca0(s32 a0, s32 a1);
void *NNS_G3dGetResDataByName(const void *dict, const u32 *name);

void NNS_G3dPlttLoad(NNSG3dResTex *pTex, BOOL execBeginEnd) {
    if (execBeginEnd != 0) {
        GX_BeginLoadTexPltt();
    }
    func_0206bf68((u8 *) pTex + pTex->mPlttInfo.mOfsPlttData, (pTex->mPlttInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK) << 3,
                  pTex->mPlttInfo.mSizePltt << 3);
    pTex->mPlttInfo.mFlag |= 1;
    if (execBeginEnd != 0) {
        func_0206bf10();
    }
}

// Sets the texture offset and size ratio of each material in the list.
void bindMdlTex_Internal_(NNSG3dResMat *mat, NNSG3dResDictTexToMatIdxData *data, NNSG3dResTex *tex,
                          NNSG3dResDictTexData *texData) {
    u32 keyOffset;
    u32 matIndex;
    u8 *matIndices;
    u32 width;
    u32 height;
    NNSG3dResMatData *matEntry;

    matIndices = (u8 *) mat + data->mOffset;
    if ((texData->mTexImageParam & TEX_PARAM_FORMAT_MASK) != TEX_PARAM_FORMAT_COMPRESSED) {
        keyOffset = tex->mTexInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    } else {
        keyOffset = tex->mTex4x4Info.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    }
    for (matIndex = 0; matIndex < data->mNumIdx; matIndex++) {
        NNSG3dResDictEntryHeader *table;
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
        matEntry = OFFSET_PTR(NNSG3dResMatData, mat, *DICT_ENTRY(u32, table, matIndices[matIndex]));
        matEntry->mTexImageParam |= texData->mTexImageParam + keyOffset;
        width = texData->mExtraParam & TEX_SIZE_FIELD_MASK;
        height = (texData->mExtraParam >> 11) & 0x7ff;
        matEntry->mMagW = (width == matEntry->mOrigWidth)
                              ? FIXED12_UNIT
                              : func_02067ca0(TO_FIXED12(width), TO_FIXED12(matEntry->mOrigWidth));
        matEntry->mMagH = (height == matEntry->mOrigHeight)
                              ? FIXED12_UNIT
                              : func_02067ca0(TO_FIXED12(height), TO_FIXED12(matEntry->mOrigHeight));
    }
    data->mFlag |= 1;
}

// Returns 0 when the texture has no entry for one of the names.
int NNS_G3dBindMdlTex(NNSG3dResMdl *mdl, NNSG3dResTex *tex) {
    NNSG3dResMat *materials;
    NNSG3dResDict *list;
    int result;
    u32 entryIndex;
    void *texEntry;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResDictTexToMatIdxData *binding;

    materials = OFFSET_PTR(NNSG3dResMat, mdl, mdl->mOfsMat);
    list = OFFSET_PTR(NNSG3dResDict, materials, materials->mOfsDictTexToMatList);
    result = 1;
    for (entryIndex = 0; entryIndex < list->mNumEntry; entryIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
        texEntry = NNS_G3dGetResDataByName(&tex->mDict, DICT_ENTRY_NAME(table, entryIndex));
        if (texEntry != 0) {
            table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
            binding = DICT_ENTRY(NNSG3dResDictTexToMatIdxData, table, entryIndex);
            if ((binding->mFlag & 1) == 0) {
                bindMdlTex_Internal_(materials, binding, tex, texEntry);
            }
        } else {
            result = 0;
        }
    }
    return result;
}

// Sets the palette offset of each material in the list.
void bindMdlPltt_Internal_(NNSG3dResMat *mat, NNSG3dResDictTexToMatIdxData *data, NNSG3dResTex *tex,
                           NNSG3dResDictPlttData *plttData) {
    u8 *matIndices;
    u32 base;
    u32 keyOffset;
    u32 matIndex;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResMatData *matEntry;

    matIndices = (u8 *) mat + data->mOffset;
    base = (u16) tex->mPlttInfo.mVramKey;
    keyOffset = plttData->mOffset;
    if ((plttData->mFlag & 1) == 0) {
        base = (base << 15) >> 16;
        keyOffset = (keyOffset << 15) >> 16;
    }
    for (matIndex = 0; matIndex < data->mNumIdx; matIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, &mat->mDict, mat->mDict.mOfsEntry);
        matEntry = OFFSET_PTR(NNSG3dResMatData, mat, *DICT_ENTRY(u32, table, matIndices[matIndex]));
        matEntry->mTexPlttBase = keyOffset + base;
    }
    data->mFlag |= 1;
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
    result = 1;
    entryIndex = 0;
    list = OFFSET_PTR(NNSG3dResDict, materials, materials->mOfsDictPlttToMatList);
    for (; entryIndex < list->mNumEntry; entryIndex++) {
        table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
        plttEntry = NNS_G3dGetResDataByName((u8 *) tex + tex->mPlttInfo.mOfsDict, DICT_ENTRY_NAME(table, entryIndex));
        if (plttEntry != 0) {
            table = OFFSET_PTR(NNSG3dResDictEntryHeader, list, list->mOfsEntry);
            binding = DICT_ENTRY(NNSG3dResDictTexToMatIdxData, table, entryIndex);
            if ((binding->mFlag & 1) == 0) {
                bindMdlPltt_Internal_(materials, binding, tex, plttEntry);
            }
        } else {
            result = 0;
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

    result = 1;
    modelIndex = 0;
    if (modelIndex < mdlSet->mDict.mNumEntry) {
        do {
            table = OFFSET_PTR(NNSG3dResDictEntryHeader, &mdlSet->mDict, mdlSet->mDict.mOfsEntry);
            model = OFFSET_PTR(NNSG3dResMdl, mdlSet, *DICT_ENTRY(u32, table, modelIndex));
            result &= NNS_G3dBindMdlTex(model, tex);
            result &= NNS_G3dBindMdlPltt(model, tex);
            modelIndex++;
        } while (modelIndex < mdlSet->mDict.mNumEntry);
    }
    return result;
}
