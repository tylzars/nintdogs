#include "main/code_020ca670.h"
#include "main/code_020ca3a8.h"
#include "code_020742bc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020703a4.h"
#include "code_02077a28.h"
#include "code_02077aa8.h"
#include "code_02077f1c.h"
#include "code_020782bc.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ffde40.h"
#include "linked_list_add_remove_and_walk.h"
#include "linked_list_ops.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "model_set_and_texture_getters.h"
#include "texture_pattern_anim_lookup.h"
#include "code_020742bc.h"

u16 *DrawTaggedTextProportional(struct TagResult *result, struct Font *font, struct TextCanvas *canvas,
                                struct TextAnchor alignX, struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing,
                                u16 *text, s32 baseColor, u16 *(*getTagText)(s32, s32)) {
    return DrawTaggedText(result, font, canvas, alignX, alignY, charSpacing, lineSpacing, text, baseColor, getTagText,
                          0);
}

u16 *DrawTaggedTextWrapper(struct TagResult *result, struct Font *font, struct TextCanvas *canvas,
                           struct TextAnchor alignX, struct TextAnchor alignY, s32 charSpacing, s32 lineSpacing,
                           u16 *text, s32 baseColor, u16 *(*getTagText)(s32, s32), s32 fixedWidth) {
    return DrawTaggedText(result, font, canvas, alignX, alignY, charSpacing, lineSpacing, text, baseColor, getTagText,
                          fixedWidth);
}

// Returns the breed's name from the message data
u16 *GetBreedName(s32 breed) {
    struct MessageFile *messages;

    messages = gMessageFiles->mMessages[0];
    return (u16 *) (messages->mTextData +
                    messages->mTextOffsets[FindMessageIndex(messages, breed + 0x514, NULL) & 0xffff]);
}

// Returns the word for a dog's sex in the given form
u16 *GetDogSexWord(s32 sex, u32 form) {
    s32 sexIndex;
    s32 variant;
    struct MessageFile *messages;

    sexIndex = 0;
    variant = NULL;
    if (sex != 0 && sex == 1) {
        sexIndex = 1;
    }
    if (form <= 2) {
        variant = form;
    }
    messages = gMessageFiles->mMessages[0];
    return (u16 *) (messages->mTextData +
                    messages->mTextOffsets[FindMessageIndex(messages, sexIndex + 0x546, variant) & 0xffff]);
}

// TRUE when the text starts with a space and holds only spaces
BOOL IsOnlySpaces(u16 *text) {
    s32 blank;
    s32 code;

    code = *text;
    blank = 0;
    if (code == 0x20 || code == 0x3000) {
        blank = 1;
        while (code != 0) {
            if (code != 0x20 && code != 0x3000) {
                blank = 0;
                break;
            }
            code = *++text;
        }
    }
    return blank;
}

s32 InitModelObject(struct ModelObject *object) {
    InitObjectNode(&object->mNode, 5);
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
            SetAllMaterialPolyAttrMaskBits(object->mModel->mRenderObj.mResMdl, 0, 0x1f0000);
            SetAllMaterialPolyAttrMaskBits(object->mModel->mRenderObj.mResMdl, 0, 0x3f000000);
        }
    }
    return object;
}

void EnableModelJointBlend(struct ModelObject *object, NNSFndHeapHandle heap) {
    object->mModelFlags = object->mModelFlags | 2;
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
    InitObjectNode(&view->mNode, 0);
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
