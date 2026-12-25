#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "code_020703a4.h"
#include "code_020742bc.h"

struct NsbcaAnim;
struct MatAnim;
struct G3dManager;
struct SbcFuncTable;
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
