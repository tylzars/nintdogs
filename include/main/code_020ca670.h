#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"
#include "main/code_020d2d84.h"
#include "code_020703a4.h"
#include "matrix_4x3_basic_2.h"

struct NNSG3dRS;

struct TagResult;
struct Font;
struct TextCanvas;
struct TextAnchor;
struct ObjectNode;
struct ModelObject;
struct NsbcaAnim;
struct View3d;
u16 *DrawTaggedTextProportional();
u16 *DrawTaggedTextWrapper(struct TagResult *result, struct Font *font, struct TextCanvas *canvas,
                           struct TextAnchor alignX, struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing,
                           u16 *text, s32 baseColor, u16 *(*getTagText)(s32, s32), s32 fixedWidth);
u16 *GetBreedName(s32 breed);
u16 *GetDogSexWord(s32 sex, u32 form);
BOOL IsOnlySpaces(u16 *text);
s32 InitModelObject(struct ModelObject *object);
void *CreateModelObject(void *heap, u32 size, void *modelRes);
void EnableModelJointBlend(struct ModelObject *object, NNSFndHeapHandle heap);
void CreateModelNsbcaAnims(struct ModelObject *object, void *heap, s32 count);
void CreateModelNsbtpAnims(struct ModelObject *object, NNSFndHeapHandle heap, s32 count);
void CreateModelNsbtaAnims(struct ModelObject *object, void *heap, s32 count);
void CreateModelNsbmaAnims(struct ModelObject *object, void *heap, s32 count);
void AssignNodeAnims(struct ModelObject *object, s32 nodeId, struct NsbcaAnim *anim);
void SetModelNodeAnim(struct ModelObject *object, s32 animIndex, s32 nodeId);
void SetModelNodeCallback(struct ModelObject *object, s32 nodeId, void (*callback)(struct NNSG3dRS *, MtxFx43 *));
void SetModelNsbcaAnim(struct ModelObject *object, void *resAnm);
void SetModelNsbtpAnim(struct ModelObject *object, void *resAnm);
void SetModelAlpha(struct ModelObject *object, s32 alpha);
void SetModelPolygonId(struct ModelObject *object, s32 polygonId);
void SetModelDiffuse(struct ModelObject *object, s32 color);
void SetModelAmbient(struct ModelObject *object, s32 color);
void SetModelSpecular(struct ModelObject *object, s32 color);
void SetModelEmission(struct ModelObject *object, s32 color);
void SetModelLightFlags(struct ModelObject *object, s32 lightFlags);
void InitView3d(struct View3d *view);
void AddView3dCamera(void *viewPtr, struct ObjectNode *node);
void AddView3dLight(void *viewPtr, struct ObjectNode *node);
void AddView3dNode(void *viewPtr, void *node);
