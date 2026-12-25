#pragma once

#include "main/code_020c8af0.h"

struct NsbcaAnim;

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
