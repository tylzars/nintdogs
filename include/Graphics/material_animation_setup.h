#pragma once

#include "Graphics/scene_node_objects.h"

#define POLYGON_ID_RANGE_DOG_SHADOW 0
#define POLYGON_ID_RANGE_ITEM_SHADOW 1
#define POLYGON_ID_RANGE_FIELD 3

struct PolygonIdRange {
    /* 0 */ u8 mFirstId;
    /* 1 */ u8 mNextIndex;
    /* 2 */ u8 mCount;
    /* 3 */ u8 mUnk_03;
};

struct PolygonIdRangeTable {
    /* 0 */ struct PolygonIdRange mRanges[1];
};

struct G3dManager {
    /* 00 */ NNSFndList *mModelResList;
    /* 04 */ s32 mPolygonIdRangeCount;
    /* 08 */ struct PolygonIdRangeTable *mPolygonIdRanges;
    /* 0c */ s32 mTexVramRanges;
    /* 10 */ u8 pad_10[0x24];
    /* 34 */ u32 mPlttVramRange[2];
    /* 3c */ struct ModelRes *mColAModel;
    /* 40 */ struct ModelRes *mColBModel;
};

struct GeBuffer {
    /* 000 */ u32 mCount;
    /* 004 */ u32 mData[0xc0];
};

struct MatAnim {
    /* 00 */ struct AnimFrameState mPlayMode;
    /* 10 */ u16 mKind;
    /* 12 */ u16 mUnk_12;
    /* 14 */ NNSG3dRenderObj *mRenderObj;
    /* 18 */ NNSG3dAnmObj *mAnmObj;
    /* 1c */ NNSG3dResTex *mTexture;
};

extern void (*gSavedNodeDescFunc)(struct NNSG3dRS *, u32);

extern struct GeBuffer gGeBuffer[];

void SetNsbcaAnim(struct NsbcaAnim *anim, void *resource);
struct MatAnim *CreateMatAnims(NNSFndHeapHandle heap, s32 kind, s32 count, NNSG3dRenderObj *renderObj,
                               NNSG3dResTex *tex);
struct MatAnim *CreateNsbtaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj);
struct MatAnim *CreateNsbtpAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj, NNSG3dResTex *tex);
struct MatAnim *CreateNsbmaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj);
void SetMatAnim(struct MatAnim *anim, void *resource);
struct G3dManager *InitG3dManager(NNSFndHeapHandle heap);
struct SbcFuncTable *ReleaseG3dManager(void);
void InitPolygonIdRanges(NNSFndHeapHandle heap, s32 count);
void SetPolygonIdRange(s32 index, s32 firstId, s32 count);
s32 TakePolygonId(s32 index);
void SetColAModel(void *heap, NNSG3dResFileHeader *resource);
void SetColBModel(void *heap, NNSG3dResFileHeader *resource);
