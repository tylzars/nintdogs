#pragma once

#include "types.h"
#include "model_set_and_texture_getters.h"
#include "render_object_resources_2.h"
#include "code_020703a4.h"
#include "code_020742bc.h"

struct Unk020c95fcV;
struct Unk0207d42cB;
struct Unk020c93d4;
struct G3dManager;
struct Unk0213cc90;
void SetNsbcaAnim(struct Unk020c95fcV *anim, void *resource);
struct Unk020c93d4 *CreateMatAnims(struct Unk0207d42cB **heap, s32 kind, s32 count, NNSG3dRenderObj *renderObj,
                                   NNSG3dResTex *tex);
struct Unk020c93d4 *CreateNsbtaAnims(struct Unk0207d42cB **heap, s32 count, NNSG3dRenderObj *renderObj);
struct Unk020c93d4 *CreateNsbtpAnims(struct Unk0207d42cB **heap, s32 count, NNSG3dRenderObj *renderObj,
                                     NNSG3dResTex *tex);
struct Unk020c93d4 *CreateNsbmaAnims(struct Unk0207d42cB **heap, s32 count, NNSG3dRenderObj *renderObj);
void SetMatAnim(struct Unk020c93d4 *anim, void *resource);
struct G3dManager *InitG3dManager(struct Unk0207d42cB **heap);
struct Unk0213cc90 *ReleaseG3dManager(void);
void InitPolygonIdRanges(struct Unk0207d42cB **heap, s32 count);
void SetPolygonIdRange(s32 index, s32 firstId, s32 count);
s32 TakePolygonId(s32 index);
void SetColAModel(void *heap, NNSG3dResFileHeader *resource);
void SetColBModel(void *heap, NNSG3dResFileHeader *resource);
