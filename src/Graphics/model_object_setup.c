#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "draw_command_search.h"
#include "all_materials_set.h"
#include "material_poly_attr_mask.h"
#include "Graphics/model_anim_blending.h"
#include "Graphics/material_animation_setup.h"
#include "Item/item_update_and_draw.h"
#include "model_draw_single_shape.h"
#include "model_material_set.h"

s32 InitModelObject(struct ModelObject *object) {
    InitObjectNode(&object->mNode, NODE_KIND_MODEL);
    object->mNode.mUpdateCallback = UpdateModelAnims;
    object->mNode.mDrawCallback = DrawModelObject;
    object->mModel = NULL;
    object->mModelFlags = 0;
    object->mPolygonId = 0;
    object->mAlpha = 0x1f;
    object->mScale.x = 0x1000;
    object->mScale.y = 0x1000;
    object->mScale.z = 0x1000;
    object->mPos.x = 0;
    object->mPos.y = 0;
    object->mPos.z = 0;
    MTX_Identity43_(&object->mModelMtx);
    object->mNsbcaAnimCount = 0;
    object->mNsbtaAnimCount = 0;
    object->mNsbtpAnimCount = 0;
    object->mNsbmaAnimCount = 0;
    object->mNsbcaAnims = NULL;
    object->mNsbtaAnims = NULL;
    object->mNsbtpAnims = NULL;
    object->mNsbmaAnims = NULL;
    object->mMatId = 0;
    object->mShpId = 0;
    return 0;
}

void *CreateModelObject(void *heap, u32 size, void *modelRes) {
    struct ModelObject *object;

    object = HeapAlloc(heap, size);
    if (object) {
        InitModelObject(object);
        if (modelRes == NULL) {
            object->mModel = NULL;
        } else {
            object->mModel = CreateModel(heap, modelRes, 0);
            SetAllMaterialPolyAttrMaskBits(object->mModel->mRenderObj.mResMdl, 0, MATERIAL_POLY_ALPHA_MASK);
            SetAllMaterialPolyAttrMaskBits(object->mModel->mRenderObj.mResMdl, 0, MATERIAL_POLY_ID_MASK);
        }
    }
    return object;
}

void EnableModelJointBlend(struct ModelObject *object, NNSFndHeapHandle heap) {
    object->mModelFlags = object->mModelFlags | MODEL_FLAG_BLEND_JOINTS;
    object->mModel->mRenderObj.mFuncBlendJnt = BlendJointAnim;
    InitBlendMtxs(object->mModel, heap);
}

static inline struct NsbcaAnim *GetModelNsbcaAnims(struct ModelObject *object) {
    return object->mNsbcaAnims;
}

void CreateModelNsbcaAnims(struct ModelObject *object, void *heap, s32 count) {
    s16 i;

    object->mNsbcaAnimCount = count;
    object->mNsbcaAnims = CreateNsbcaAnims(heap, count, &object->mModel->mRenderObj);
    object->mModel->mNodes->mAssignedAnim = object->mNsbcaAnims;
    for (i = 0; i < object->mNsbcaAnimCount; i++) {
        GetModelNsbcaAnims(object)[i].mNodeMask = 0;
    }
    AssignNodeAnims(object, 0, object->mNsbcaAnims);
}

void CreateModelNsbtpAnims(struct ModelObject *object, NNSFndHeapHandle heap, s32 count) {
    object->mNsbtpAnimCount = count;
    object->mNsbtpAnims =
        CreateNsbtpAnims(heap, count, &object->mModel->mRenderObj, NNS_G3dGetTex(object->mModel->mModelRes->mResFile));
}

void CreateModelNsbtaAnims(struct ModelObject *object, void *heap, s32 count) {
    object->mNsbtaAnimCount = count;
    object->mNsbtaAnims = CreateNsbtaAnims(heap, count, &object->mModel->mRenderObj);
}

void CreateModelNsbmaAnims(struct ModelObject *object, void *heap, s32 count) {
    object->mNsbmaAnimCount = count;
    object->mNsbmaAnims = CreateNsbmaAnims(heap, count, &object->mModel->mRenderObj);
}

// Assigns an animation to a node and those below it; a node's own assigned one overrides it
void AssignNodeAnims(struct ModelObject *object, s32 nodeId, struct NsbcaAnim *anim) {
    NNSG3dResMdl *resMdl;
    struct ModelNode *nodeAnim;
    u32 childCount;
    u32 i;
    u8 children[128];

    resMdl = object->mModel->mRenderObj.mResMdl;
    childCount = GetSbcChildNodeIds(children, OFFSET_PTR(u8, resMdl, resMdl->mOfsSbc), nodeId);
    nodeAnim = &object->mModel->mNodes[(s16) nodeId];
    if (nodeAnim->mAssignedAnim != NULL) {
        anim = nodeAnim->mAssignedAnim;
    }
    nodeAnim->mAnim = anim;
    anim->mNodeMask |= 1 << (s16) nodeId;
    for (i = 0; i < childCount; i++) {
        AssignNodeAnims(object, children[i], anim);
    }
}

void SetModelNodeAnim(struct ModelObject *object, s32 animIndex, s32 nodeId) {
    s16 i;

    object->mModel->mNodes[(s16) nodeId].mAssignedAnim = &GetModelNsbcaAnims(object)[(s16) animIndex];
    for (i = 0; i < object->mNsbcaAnimCount; i++) {
        GetModelNsbcaAnims(object)[i].mNodeMask = 0;
    }
    AssignNodeAnims(object, 0, object->mNsbcaAnims);
}

void SetModelNodeCallback(struct ModelObject *object, s32 nodeId, void (*callback)(struct NNSG3dRS *, MtxFx43 *)) {
    object->mModel->mNodes[(s16) nodeId].mNodeCallback = callback;
}

void SetModelNsbcaAnim(struct ModelObject *object, void *resAnm) {
    SetNsbcaAnim(object->mNsbcaAnims, resAnm);
}

void SetModelNsbtpAnim(struct ModelObject *object, void *resAnm) {
    SetMatAnim(object->mNsbtpAnims, resAnm);
}

void SetModelAlpha(struct ModelObject *object, s32 alpha) {
    object->mAlpha = alpha;
}

void SetModelPolygonId(struct ModelObject *object, s32 polygonId) {
    object->mPolygonId = polygonId;
}

void SetModelDiffuse(struct ModelObject *object, s32 color) {
    NNS_G3dMdlSetMdlDiffAll(object->mModel->mRenderObj.mResMdl, color);
}

void SetModelAmbient(struct ModelObject *object, s32 color) {
    NNS_G3dMdlSetMdlAmbAll(object->mModel->mRenderObj.mResMdl, color);
}

void SetModelSpecular(struct ModelObject *object, s32 color) {
    NNS_G3dMdlSetMdlSpecAll(object->mModel->mRenderObj.mResMdl, color);
}

void SetModelEmission(struct ModelObject *object, s32 color) {
    NNS_G3dMdlSetMdlEmiAll(object->mModel->mRenderObj.mResMdl, color);
}

void SetModelLightFlags(struct ModelObject *object, s32 lightFlags) {
    NNS_G3dMdlSetMdlLightEnableFlagAll(object->mModel->mRenderObj.mResMdl, lightFlags);
}

void InitView3d(struct View3d *view) {
    InitObjectNode(&view->mNode, NODE_KIND_VIEW);
    view->mDrawCount = 0;
    view->mUnk_20 = 0;
    NNS_FndInitList(&view->mCameraList, 0x1c);
    NNS_FndInitList(&view->mLightList, 0x1c);
    NNS_FndInitList(&view->mNodeList, 0x1c);
}

void AddView3dCamera(void *viewPtr, struct ObjectNode *node) {
    struct View3d *view;

    view = viewPtr;
    AddChildNode(viewPtr, node);
    NNS_FndAppendListObject(&view->mCameraList, node);
}

void AddView3dLight(void *viewPtr, struct ObjectNode *node) {
    struct View3d *view;

    view = viewPtr;
    AddChildNode(viewPtr, node);
    NNS_FndAppendListObject(&view->mLightList, node);
}

void AddView3dNode(void *viewPtr, void *node) {
    struct View3d *view;

    view = viewPtr;
    AddChildNode(viewPtr, node);
    NNS_FndAppendListObject(&view->mNodeList, node);
}
