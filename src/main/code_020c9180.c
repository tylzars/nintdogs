#include "main/code_020c9180.h"
#include "main/code_020c8af0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02061db0.h"
#include "code_020643cc.h"
#include "code_02068bb4.h"
#include "code_0206cbc4.h"
#include "code_02071e20.h"
#include "code_020742bc.h"
#include "code_020742fc.h"
#include "code_020743d8.h"
#include "code_020745a8.h"
#include "code_02075030.h"
#include "code_02077aa8.h"
#include "code_0207c208.h"
#include "code_0207c7c8.h"
#include "code_0207ca44.h"
#include "code_0207e124.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "frame_heap_create_allocate_and_free.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "reset_interrupts_halt_5.h"
#include "sound_archive_open_and_lookup.h"
#include "texture_vram_key_and_range_save.h"

#define MAT_ANIM_NSBTA 0
#define MAT_ANIM_NSBTP 1
#define MAT_ANIM_NSBMA 2
void (*gSavedNodeDescFunc)(NNSG3dRS *, u32);

static inline s32 GetAnmFrameCount(const struct AnmResourceHeader *resource) {
    return resource->mFrameCount << 0xc;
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
        anim->mFrameState.mPlayMode = 0;
        anim->mFrameState.mEndFlags = 0;
        anim->mFrameState.mStartFrame = 0;
        anim->mFrameState.mFrameCount = frames >> 0xc;
        anim->mFrameState.mUnk_06 = 0;
        anim->mFrameState.mSpeed = 0x1000;
        anim->mFrameState.mFrameIndex = 0;
        return;
    }
    anim->mFrameState.mPlayMode = 0;
    anim->mFrameState.mEndFlags = 0;
    anim->mFrameState.mStartFrame = 0;
    anim->mFrameState.mFrameCount = 0;
    anim->mFrameState.mUnk_06 = 0;
    anim->mFrameState.mSpeed = 0x1000;
    anim->mFrameState.mFrameIndex = 0;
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

    anims = HeapAlloc(heap, (count << 5));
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
    anim->mPlayMode.mPlayMode = 0;
    anim->mPlayMode.mEndFlags = 0;
    anim->mPlayMode.mStartFrame = 0;
    anim->mPlayMode.mFrameCount = frames >> 0xc;
    anim->mPlayMode.mUnk_06 = 0;
    anim->mPlayMode.mSpeed = 0x1000;
    anim->mPlayMode.mFrameIndex = 0;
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

    gG3dManager = HeapAlloc(heap, 0x44);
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
    gG3dManager->mPolygonIdRanges = HeapAlloc(heap, (count << 2));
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
