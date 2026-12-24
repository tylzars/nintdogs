#include "code_02073dc4.h"
#include "code_0206bd0c.h"
#include "linked_list_add_remove_and_walk.h"
#include "texture_pattern_anim_lookup.h"

void GX_EndLoadTexPltt(void);
void GX_LoadTexPltt(const void *a0, u32 a1, u32 a2);
s32 func_02067ca0(s32 a0, s32 a1);
void *NNS_G3dGetResDataByName(const void *dict, const u32 *name);

void NNS_G3dPlttLoad(NNSG3dResTex *a0, BOOL a1) {
    if (a1 != 0) {
        GX_BeginLoadTexPltt();
    }
    GX_LoadTexPltt(OFFSET_PTR(u8, a0, a0->mPlttInfo.mOfsPlttData),
                   (a0->mPlttInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK) << 3, a0->mPlttInfo.mSizePltt << 3);
    a0->mPlttInfo.mFlag |= 1;
    if (a1 != 0) {
        GX_EndLoadTexPltt();
    }
}

// Sets the texture offset and size ratio of each material in the list.
void bindMdlTex_Internal_(NNSG3dResMat *a0, NNSG3dResDictTexToMatIdxData *a1, NNSG3dResTex *a2,
                          NNSG3dResDictTexData *a3) {
    u32 v1;
    u32 v2;
    u8 *v3;
    u32 v4;
    u32 v5;
    NNSG3dResMatData *v6;

    v3 = OFFSET_PTR(u8, a0, a1->mOffset);
    if ((a3->mTexImageParam & TEX_PARAM_FORMAT_MASK) != TEX_PARAM_FORMAT_COMPRESSED) {
        v1 = a2->mTexInfo.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    } else {
        v1 = a2->mTex4x4Info.mVramKey & VRAM_HANDLE_OFFSET_MASK;
    }
    for (v2 = 0; v2 < a1->mNumIdx; v2++) {
        NNSG3dResDictEntryHeader *v7;
        v7 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a0->mDict, a0->mDict.mOfsEntry);
        v6 = OFFSET_PTR(NNSG3dResMatData, a0, *DICT_ENTRY(u32, v7, v3[v2]));
        v6->mTexImageParam |= a3->mTexImageParam + v1;
        v4 = a3->mExtraParam & TEX_SIZE_FIELD_MASK;
        v5 = (a3->mExtraParam >> 11) & 0x7ff;
        v6->mMagW = (v4 == v6->mOrigWidth) ? FIXED12_UNIT : func_02067ca0(TO_FIXED12(v4), TO_FIXED12(v6->mOrigWidth));
        v6->mMagH = (v5 == v6->mOrigHeight) ? FIXED12_UNIT : func_02067ca0(TO_FIXED12(v5), TO_FIXED12(v6->mOrigHeight));
    }
    a1->mFlag |= 1;
}

// Returns 0 when the texture has no entry for one of the names.
int NNS_G3dBindMdlTex(NNSG3dResMdl *a0, NNSG3dResTex *a1) {
    NNSG3dResMat *v1;
    NNSG3dResDict *v2;
    int v3;
    u32 v4;
    void *v5;
    NNSG3dResDictEntryHeader *v6;
    NNSG3dResDictTexToMatIdxData *v7;

    v1 = OFFSET_PTR(NNSG3dResMat, a0, a0->mOfsMat);
    v2 = OFFSET_PTR(NNSG3dResDict, v1, v1->mOfsDictTexToMatList);
    v3 = 1;
    for (v4 = 0; v4 < v2->mNumEntry; v4++) {
        v6 = OFFSET_PTR(NNSG3dResDictEntryHeader, v2, v2->mOfsEntry);
        v5 = NNS_G3dGetResDataByName(&a1->mDict, DICT_ENTRY_NAME(v6, v4));
        if (v5 != 0) {
            v6 = OFFSET_PTR(NNSG3dResDictEntryHeader, v2, v2->mOfsEntry);
            v7 = DICT_ENTRY(NNSG3dResDictTexToMatIdxData, v6, v4);
            if ((v7->mFlag & 1) == 0) {
                bindMdlTex_Internal_(v1, v7, a1, v5);
            }
        } else {
            v3 = 0;
        }
    }
    return v3;
}

// Sets the palette offset of each material in the list.
void bindMdlPltt_Internal_(NNSG3dResMat *a0, NNSG3dResDictTexToMatIdxData *a1, NNSG3dResTex *a2,
                           NNSG3dResDictPlttData *a3) {
    u8 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    NNSG3dResDictEntryHeader *v5;
    NNSG3dResMatData *v6;

    v1 = OFFSET_PTR(u8, a0, a1->mOffset);
    v2 = (u16) a2->mPlttInfo.mVramKey;
    v3 = a3->mOffset;
    if ((a3->mFlag & 1) == 0) {
        v2 = (v2 << 15) >> 16;
        v3 = (v3 << 15) >> 16;
    }
    for (v4 = 0; v4 < a1->mNumIdx; v4++) {
        v5 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a0->mDict, a0->mDict.mOfsEntry);
        v6 = OFFSET_PTR(NNSG3dResMatData, a0, *DICT_ENTRY(u32, v5, v1[v4]));
        v6->mTexPlttBase = v3 + v2;
    }
    a1->mFlag |= 1;
}

// Returns 0 when the texture has no palette for one of the names.
u32 NNS_G3dBindMdlPltt(NNSG3dResMdl *a0, NNSG3dResTex *a1) {
    NNSG3dResMat *v1;
    NNSG3dResDict *v2;
    NNSG3dResDictEntryHeader *v3;
    u32 v4;
    u32 v5;
    void *v6;
    NNSG3dResDictTexToMatIdxData *v7;

    v1 = OFFSET_PTR(NNSG3dResMat, a0, a0->mOfsMat);
    v5 = 1;
    v4 = 0;
    v2 = OFFSET_PTR(NNSG3dResDict, v1, v1->mOfsDictPlttToMatList);
    for (; v4 < v2->mNumEntry; v4++) {
        v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, v2, v2->mOfsEntry);
        v6 = NNS_G3dGetResDataByName(OFFSET_PTR(NNSG3dResDict, a1, a1->mPlttInfo.mOfsDict), DICT_ENTRY_NAME(v3, v4));
        if (v6 != 0) {
            v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, v2, v2->mOfsEntry);
            v7 = DICT_ENTRY(NNSG3dResDictTexToMatIdxData, v3, v4);
            if ((v7->mFlag & 1) == 0) {
                bindMdlPltt_Internal_(v1, v7, a1, v6);
            }
        } else {
            v5 = 0;
        }
    }
    return v5;
}

// Returns 0 when a name is missing.
u32 NNS_G3dBindMdlSet(NNSG3dResMdlSet *a0, NNSG3dResTex *a1) {
    u32 v1;
    u32 v2;
    NNSG3dResDictEntryHeader *v3;
    NNSG3dResMdl *v4;

    v2 = 1;
    v1 = 0;
    if (v1 < a0->mDict.mNumEntry) {
        do {
            v3 = OFFSET_PTR(NNSG3dResDictEntryHeader, &a0->mDict, a0->mDict.mOfsEntry);
            v4 = OFFSET_PTR(NNSG3dResMdl, a0, *DICT_ENTRY(u32, v3, v1));
            v2 &= NNS_G3dBindMdlTex(v4, a1);
            v2 &= NNS_G3dBindMdlPltt(v4, a1);
            v1++;
        } while (v1 < a0->mDict.mNumEntry);
    }
    return v2;
}
