#include "Graphics/material_animation_setup.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "texture_ext_palette_sizes.h"
#include "render_object_remove_anim.h"
#include "render_object_add_anim.h"
#include "render_object_init.h"
#include "model_draw_opcodes.h"
#include "resource_default_setup.h"
#include "default_vram_alloc_hooks.h"
#include "frame_texture_vram_init.h"
#include "frame_palette_vram_init.h"
#include "texture_palette_vram_size.h"
#include "Graphics/model_node_commands.h"
#include "frame_palette_vram_state.h"

#define MAT_ANIM_NSBTA 0
#define MAT_ANIM_NSBTP 1
#define MAT_ANIM_NSBMA 2
void (*gSavedNodeDescFunc)(NNSG3dRS *, u32);

static inline s32 GetAnmFrameCount(const struct AnmResourceHeader *resource) {
    return TO_FIXED12(resource->mFrameCount);
}

static inline void ResetAnimFrameState_inline(struct AnimFrameState *state, s32 frameCount) {
    state->mPlayMode = 0;
    state->mEndFlags = 0;
    state->mStartFrame = 0;
    state->mFrameCount = frameCount;
    state->mUnk_06 = 0;
    state->mSpeed = 0x1000;
    state->mFrameIndex = 0;
}

void SetNsbcaAnim(struct NsbcaAnim *anim, void *resource) {
    u32 i;
    s32 frames;

    if (resource != NULL && anim->mAnmObj != NULL) {
        NNS_G3dRenderObjRemoveAnmObj(anim->mRenderObj, anim->mAnmObj);
        NNS_G3dAnmObjInit(anim->mAnmObj, resource, anim->mRenderObj->mResMdl, NULL);
        for (i = 0; i < anim->mAnmObj->mNumMapData; i++) {
            if ((anim->mNodeMask & (1 << i)) != 0) {
                anim->mAnmObj->mMapData[i] |= 0x100;
            } else {
                anim->mAnmObj->mMapData[i] &= ~0x100;
            }
        }
        NNS_G3dRenderObjAddAnmObj(anim->mRenderObj, anim->mAnmObj);
        frames = GetAnmFrameCount(anim->mAnmObj->mResAnm);
        ResetAnimFrameState_inline(&anim->mFrameState, FROM_FIXED12(frames));
        return;
    }
    ResetAnimFrameState_inline(&anim->mFrameState, 0);
}

static inline NNSG3dAnmObj *AllocMatAnmObj(NNSFndHeapHandle heap, NNSG3dRenderObj *renderObj) {
    NNSG3dAnmObj *anmObj;
    u32 size;
    vu32 zero;

    anmObj = NULL;
    if (renderObj->mResMdl) {
        size = ((renderObj->mResMdl->mInfo.mNumMat << 1) + 0x1c & ~3);
        anmObj = HeapAlloc(heap, size);
        zero = 0;
        MIi_CpuClear32(zero, anmObj, size);
    }
    return anmObj;
}

static inline void InitMatAnim(struct MatAnim *anim, s32 kind, NNSG3dRenderObj *renderObj, NNSG3dAnmObj *anmObj,
                               NNSG3dResTex *tex) {
    anim->mPlayMode.mPlayMode = 0;
    anim->mPlayMode.mEndFlags = 0;
    anim->mPlayMode.mStartFrame = 0;
    anim->mPlayMode.mFrameCount = 0;
    anim->mPlayMode.mUnk_06 = 0;
    anim->mPlayMode.mSpeed = 0x1000;
    anim->mPlayMode.mFrameIndex = 0;
    anim->mKind = kind;
    anim->mUnk_12 = 0;
    anim->mRenderObj = renderObj;
    anim->mAnmObj = anmObj;
    anim->mTexture = tex;
}

struct MatAnim *CreateMatAnims(NNSFndHeapHandle heap, s32 kind, s32 count, NNSG3dRenderObj *renderObj,
                               NNSG3dResTex *tex) {
    struct MatAnim *anims;
    NNSG3dAnmObj *anmObj;
    s32 i;

    anims = HeapAlloc(heap, count * sizeof(struct MatAnim));
    for (i = 0; i < count; i++) {
        anmObj = AllocMatAnmObj(heap, renderObj);
        InitMatAnim(&anims[i], kind, renderObj, anmObj, tex);
    }
    return anims;
}

struct MatAnim *CreateNsbtaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj) {
    return CreateMatAnims(heap, MAT_ANIM_NSBTA, count, renderObj, NULL);
}

struct MatAnim *CreateNsbtpAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj, NNSG3dResTex *tex) {
    return CreateMatAnims(heap, MAT_ANIM_NSBTP, count, renderObj, tex);
}

struct MatAnim *CreateNsbmaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj) {
    return CreateMatAnims(heap, MAT_ANIM_NSBMA, count, renderObj, NULL);
}

static inline void ResetMatAnim(struct MatAnim *anim, s32 frames) {
    ResetAnimFrameState_inline(&anim->mPlayMode, FROM_FIXED12(frames));
}

void SetMatAnim(struct MatAnim *anim, void *resource) {
    if (resource != NULL) {
        NNS_G3dRenderObjRemoveAnmObj(anim->mRenderObj, anim->mAnmObj);
        NNS_G3dAnmObjInit(anim->mAnmObj, resource, anim->mRenderObj->mResMdl, anim->mTexture);
        NNS_G3dRenderObjAddAnmObj(anim->mRenderObj, anim->mAnmObj);
        ResetMatAnim(anim, GetAnmFrameCount(anim->mAnmObj->mResAnm));
        return;
    }
    ResetMatAnim(anim, 0);
}

struct G3dManager *InitG3dManager(NNSFndHeapHandle heap) {
    struct G3dManager *manager;

    gG3dManager = HeapAlloc(heap, sizeof(*gG3dManager));
    gSavedNodeDescFunc = NNS_G3dFuncSbcTable.mCommandCallbacks[6];
    NNS_G3dFuncSbcTable.mCommandCallbacks[6] = ProcessNodeDescCommand;
    NNS_G3dGeSetBuffer((s32 *) gGeBuffer);
    gG3dManager->mModelResList = CreateModelResList(heap);
    gG3dManager->mPolygonIdRanges = NULL;
    NNS_GfdInitFrmTexVramManager((u16) ((u32) GetTexVramSize() >> 0x11), 1);
    GetTexVramRegions(&gG3dManager->mTexVramRanges);
    NNS_GfdInitFrmPlttVramManager(GX_GetSizeOfTexPltt(), 1);
    NNS_GfdGetFrmPlttVramState(gG3dManager->mPlttVramRange);
    gG3dManager->mColAModel = NULL;
    manager = gG3dManager;
    manager->mColBModel = NULL;
    return manager;
}

struct SbcFuncTable *ReleaseG3dManager(void) {
    void (*nodeDescFunc)(NNSG3dRS *, u32);

    nodeDescFunc = gSavedNodeDescFunc;
    gG3dManager = NULL;
    NNS_G3dFuncSbcTable.mCommandCallbacks[6] = nodeDescFunc;
    return &NNS_G3dFuncSbcTable;
}

void InitPolygonIdRanges(NNSFndHeapHandle heap, s32 count) {
    s32 i;
    struct PolygonIdRange *range;

    gG3dManager->mPolygonIdRangeCount = count;
    gG3dManager->mPolygonIdRanges = HeapAlloc(heap, count * sizeof(struct PolygonIdRange));
    for (i = 0; i < count; i++) {
        range = &gG3dManager->mPolygonIdRanges->mRanges[i];
        range->mFirstId = 0xff;
        range->mNextIndex = 0;
        range->mCount = 0;
        range->mUnk_03 = 0;
    }
}

void SetPolygonIdRange(s32 index, s32 firstId, s32 count) {
    struct PolygonIdRange *range;

    range = &gG3dManager->mPolygonIdRanges->mRanges[index];
    range->mFirstId = firstId;
    range->mNextIndex = 0;
    range->mCount = count;
}

// Hands out the IDs of a range in turn.
s32 TakePolygonId(s32 index) {
    s32 offset;
    s32 polygonId;
    struct PolygonIdRange *range;

    range = &gG3dManager->mPolygonIdRanges->mRanges[index];
    polygonId = (range->mFirstId + (offset = range->mNextIndex)) & 0xff;
    range->mNextIndex = (offset + 1) % range->mCount;
    return polygonId;
}

void SetColAModel(void *heap, NNSG3dResFileHeader *resource) {
    gG3dManager->mColAModel = FindOrAddModelRes(heap, resource);
}

void SetColBModel(void *heap, NNSG3dResFileHeader *resource) {
    gG3dManager->mColBModel = FindOrAddModelRes(heap, resource);
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
struct GeBuffer gGeBuffer[1] = {0};

#pragma section DTCM end
