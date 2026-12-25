#pragma once

#include "matrix_4x3_basic_2.h"
#include "main/code_020ca3a8.h"
#include "code_02085e88.h"

struct TagResult;
struct TextCanvas;
struct NsbcaAnim;
struct NNSG3dRS;
struct View3d;

struct ModelObject {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ struct Model *mModel;
    /* 20 */ u16 mModelFlags;
    /* 22 */ u8 mPolygonId;
    /* 23 */ u8 mAlpha;
    /* 24 */ Vec3 mScale;
    /* 30 */ Vec3 mPos;
    /* 3c */ MtxFx43 mModelMtx;
    /* 6c */ s16 mNsbcaAnimCount;
    /* 6e */ s16 mNsbtaAnimCount;
    /* 70 */ s16 mNsbtpAnimCount;
    /* 72 */ s16 mNsbmaAnimCount;
    /* 74 */ struct NsbcaAnim *mNsbcaAnims;
    /* 78 */ struct MatAnim *mNsbtaAnims;
    /* 7c */ struct MatAnim *mNsbtpAnims;
    /* 80 */ struct MatAnim *mNsbmaAnims;
    /* 84 */ u16 mMatId;
    /* 86 */ u16 mShpId;
};

struct ViewerDog {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mAnmKind;
};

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
