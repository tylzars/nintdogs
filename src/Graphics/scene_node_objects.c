#include "System/game_heap_helpers.h"
#include "Input/key_state_and_streams.h"
#include "Graphics/oam_cell_loading.h"
#include "Camera/field_camera_control.h"
#include "fixed_divide_and_inverse.h"
#include "geometry_init_and_lookat.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "render_object_init.h"
#include "global_light_vector.h"
#include "resource_default_setup.h"
#include "Graphics/material_animation_setup.h"
#include "texture_pattern_anim_lookup.h"
#include "sin_cos_table.h"
#include "matrix_3x3_scale_axis.h"

s16 gDefaultBlendFrameCount = 0x1e;
s32 gDualScreenGap = 0x15c;
u8 gDefaultModelResName[8] = "Unknown";
u8 gEmptyModelResName[8] = "Unknown";

void RemoveModelRes(void *modelRes) {
    NNS_FndRemoveListObject(gG3dManager->mModelResList, modelRes);
}

void AddModelRes(void *modelRes) {
    NNS_FndAppendListObject(gG3dManager->mModelResList, modelRes);
}

// Sets up each listed model resource once, unless it is marked to be skipped.
void SetupModelResList(void) {
    NNSFndList *list;
    struct ModelRes *modelRes;
    NNSG3dResFileHeader *resource;
    s32 flags;

    list = gG3dManager->mModelResList;
    for (modelRes = list->mHead; modelRes != NULL; modelRes = NNS_FndGetNextListObject(list, modelRes)) {
        resource = modelRes->mResFile;
        if (resource != NULL) {
            flags = modelRes->mFlags;
            if ((flags & 1) == 0 && (flags & 2) == 0) {
                NNS_G3dResDefaultSetup(resource);
                modelRes->mFlags |= 2;
            }
        }
    }
}

void InitModelRes(struct ModelRes *modelRes) {
    modelRes->mName = gEmptyModelResName;
    modelRes->mFlags = 0;
    modelRes->mUnk_06 = 0;
    modelRes->mResFile = NULL;
    modelRes->mResMdl = NULL;
    ClearListLink(&modelRes->mLink);
}

struct ModelRes *CreateModelRes(void *heap, NNSG3dResFileHeader *resource) {
    struct ModelRes *modelRes;

    modelRes = HeapAlloc(heap, sizeof(*modelRes));
    modelRes->mName = gDefaultModelResName;
    modelRes->mFlags = 0;
    modelRes->mUnk_06 = 0;
    modelRes->mResFile = NULL;
    modelRes->mResMdl = NULL;
    ClearListLink(&modelRes->mLink);
    modelRes->mResFile = resource;
    modelRes->mResMdl = NULL;
    if (resource != NULL) {
        modelRes->mResMdl = GetFirstResMdl(NNS_G3dGetMdlSet(resource));
    }
    return modelRes;
}

void SetModelRes(struct ModelRes *modelRes, NNSG3dResFileHeader *resource) {
    modelRes->mResFile = resource;
    modelRes->mResMdl = NULL;
    if (resource == NULL) {
        return;
    }
    modelRes->mResMdl = GetFirstResMdl(NNS_G3dGetMdlSet(resource));
}

struct Model *CreateModel(s32 *heap, struct ModelRes *modelRes, s32 unused) {
    struct Model *model;
    NNSG3dResMdl *resMdl;
    NNSG3dResMdl *nodeMdl;
    s32 nodeCount;
    struct ModelNode *nodeAnims;
    s16 i;

    model = HeapAlloc(heap, sizeof(*model));
    model->mModelRes = modelRes;
    resMdl = NULL;
    if (modelRes != NULL) {
        resMdl = modelRes->mResMdl;
    }
    NNS_G3dRenderObjInit(&model->mRenderObj, resMdl);
    nodeMdl = NULL;
    model->mUnk_58 = 0;
    if (modelRes != NULL) {
        nodeMdl = modelRes->mResMdl;
    }
    nodeCount = nodeMdl->mInfo.mNumNode;
    nodeAnims = NULL;
    if (nodeCount > 0) {
        nodeAnims = HeapAlloc(heap, nodeCount * sizeof(struct ModelNode));
        for (i = 0; i < nodeCount; i++) {
            nodeAnims[i].mAssignedAnim = NULL;
            nodeAnims[i].mAnim = NULL;
            nodeAnims[i].mNodeCallback = NULL;
        }
    }
    model->mNodes = nodeAnims;
    model->mBlendMtxs = NULL;
    return model;
}

static inline NNSG3dResMdl *GetModelResMdl(struct Model *model) {
    NNSG3dResMdl *resMdl;

    resMdl = NULL;
    if (model->mModelRes) {
        resMdl = model->mModelRes->mResMdl;
    }
    return resMdl;
}

void InitBlendMtxs(struct Model *model, NNSFndHeapHandle heap) {
    MtxFx43 *mtx;
    s32 i;

    model->mBlendMtxs = HeapAlloc(heap, (GetModelResMdl(model)->mInfo.mNumNode * sizeof(MtxFx43)));
    for (i = 0; i < GetModelResMdl(model)->mInfo.mNumNode; i++) {
        mtx = &model->mBlendMtxs[i];
        MTX_Identity33_(&mtx->mAxes);
        mtx->mRows[3].x = 0;
        mtx->mRows[3].y = 0;
        mtx->mRows[3].z = 0;
    }
}

// Sets up the resource, then shrinks its block to drop the texture data.
void SetupResAndFreeTexData(NNSG3dResFileHeader *resource, void *heap) {
    NNSG3dResTex *tex;

    NNS_G3dResDefaultSetup(resource);
    tex = NNS_G3dGetTex(resource);
    HeapResizeBlock(heap, resource, (u8 *) tex + tex->mTexInfo.mOfsTex - (u8 *) resource);
}

struct LightNode *CreateLight(NNSFndHeapHandle heap, s32 lightId) {
    struct LightNode *light;

    light = HeapAlloc(heap, sizeof(*light));
    InitObjectNode(&light->mNode, NODE_KIND_LIGHT);
    light->mNode.mUpdateCallback = (void (*)()) UpdateLight;
    light->mNode.mDrawCallback = NULL;
    ClearListLink(&light->mLink);
    light->mLightId = lightId;
    light->mColor = 0x7fff;
    light->mDirX = 0;
    light->mDirY = -0x1000;
    light->mDirZ = 0;
    return light;
}

void InitLight(struct LightNode *light, s32 lightId) {
    InitObjectNode(&light->mNode, NODE_KIND_LIGHT);
    light->mNode.mUpdateCallback = (void (*)()) UpdateLight;
    light->mNode.mDrawCallback = NULL;
    ClearListLink(&light->mLink);
    light->mLightId = lightId;
    light->mColor = 0x7fff;
    light->mDirX = 0;
    light->mDirY = -0x1000;
    light->mDirZ = 0;
}

void UpdateLight(struct LightNode *light) {
    NNS_G3dGlbLightVector(light->mLightId, light->mDirX, light->mDirY, light->mDirZ);
    NNS_G3dGlbLightColor(light->mLightId, light->mColor);
}

void *CreateGroupNode(NNSFndHeapHandle heap) {
    struct GroupNode *group;

    group = HeapAlloc(heap, sizeof(*group));
    InitObjectNode(&group->mNode, NODE_KIND_GROUP);
    ClearListLink(&group->mLink);
    return group;
}

void InitGroupNode(void *node) {
    struct GroupNode *group;

    group = node;
    InitObjectNode(&group->mNode, NODE_KIND_GROUP);
    ClearListLink(&group->mLink);
}

void InitCamera(struct Camera *camera) {
    Vec3 *forward;
    Vec3 *side;

    InitObjectNode(&camera->mNode, NODE_KIND_CAMERA);
    camera->mNode.mUpdateCallback = (void (*)()) UpdateCamera;
    camera->mNode.mDrawCallback = NULL;
    ClearListLink(&camera->mLink);
    camera->mDualScreen = FALSE;
    camera->mScreenHalfBits = 0;
    camera->mUnk_28 = 0;
    camera->mUnk_2a = 0;
    camera->mViewWidth = 0x100;
    camera->mViewHeight = 0xc0;
    camera->mPos.x = 0;
    camera->mPos.y = 0;
    camera->mPos.z = 0x5000;
    camera->mTarget.x = 0;
    camera->mTarget.y = 0;
    camera->mTarget.z = 0;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    forward = &camera->mForward;
    NormalizeAndGetLength(forward, forward);
    camera->mUp.x = 0;
    camera->mUp.y = 0x1000;
    camera->mUp.z = 0;
    VEC_CrossProduct(&camera->mUp, &camera->mForward, &camera->mSide);
    side = &camera->mSide;
    NormalizeAndGetLength(side, side);
    camera->mFovSin = FX_SinCosTable_[0x2aa];
    camera->mFovCos = FX_SinCosTable_[0x2ab];
    camera->mAspect = TO_FIXED12(camera->mViewWidth) / camera->mViewHeight;
    camera->mNear = 0x1000;
    camera->mFar = 0x190000;
}

struct Camera *CreateCamera(NNSFndHeapHandle heap) {
    struct Camera *camera;

    camera = HeapAlloc(heap, sizeof(*camera));
    InitCamera(camera);
    return camera;
}

void UpdateCamera(void *node) {
    struct Camera *camera;
    s32 gap;

    camera = node;
    if (camera->mDualScreen == TRUE) {
        camera->mAspect = FX_Div(TO_FIXED12(camera->mViewWidth) / camera->mViewHeight, gDualScreenGap + 0x2000);
    }
    SetCameraProjection(camera->mFovSin, camera->mFovCos, camera->mAspect, camera->mNear, camera->mFar);
    SetCameraLookAt(&camera->mPos, &camera->mUp, &camera->mTarget);
    if (camera->mDualScreen != TRUE) {
        return;
    }
    if (camera->mScreenHalfBits & 1) {
        gap = gDualScreenGap;
        NNS_G3dGlb.mProjMtx.mRows[1].y = MUL_FIXED12_ROUNDED(NNS_G3dGlb.mProjMtx.mRows[1].y, gap + 0x2000);
        NNS_G3dGlb.mProjMtx.mRows[2].y = FX_Div(gap + 0x1000, gap - 0x1000);
    } else {
        gap = gDualScreenGap;
        NNS_G3dGlb.mProjMtx.mRows[1].y = MUL_FIXED12_ROUNDED(NNS_G3dGlb.mProjMtx.mRows[1].y, gap + 0x2000);
        NNS_G3dGlb.mProjMtx.mRows[2].y = FX_Div(gap + 0x1000, 0x1000 - gap);
    }
}

// Turns a world position into camera space.
void ComputeViewPos(struct FieldCamera *camera, void *point, Vec3 *viewPos) {
    Vec3 offset;

    VEC_Subtract(point, &camera->mCamera.mPos, &offset);
    viewPos->x = VEC_DotProduct(&offset, &camera->mCamera.mSide);
    viewPos->y = VEC_DotProduct(&offset, &camera->mCamera.mUp);
    viewPos->z = VEC_DotProduct(&offset, &camera->mCamera.mForward);
}

// Places the camera around its target from distance, pitch and yaw.
void UpdateOrbitCamera(struct OrbitCamera *camera) {
    s32 pitchIndex;
    s32 distance;
    s32 yawIndex;
    s32 cosPitch;
    s32 flatDistance;
    s32 sinYaw;
    s32 sinPitch;
    s32 cosYaw;
    Vec3 *forward;
    Vec3 *side;

    pitchIndex = camera->mPitch >> 4 << 1;
    distance = camera->mDistance;
    yawIndex = camera->mYaw >> 4 << 1;
    cosPitch = FX_SinCosTable_[pitchIndex + 1];
    flatDistance = MUL_FIXED12_ROUNDED(distance, cosPitch);
    sinYaw = FX_SinCosTable_[yawIndex];
    camera->mCamera.mPos.x = camera->mCamera.mTarget.x + MUL_FIXED12_ROUNDED(flatDistance, sinYaw);
    sinPitch = FX_SinCosTable_[pitchIndex];
    camera->mCamera.mPos.y = camera->mCamera.mTarget.y + MUL_FIXED12_ROUNDED(distance, sinPitch);
    cosYaw = FX_SinCosTable_[yawIndex + 1];
    camera->mCamera.mPos.z = camera->mCamera.mTarget.z + MUL_FIXED12_ROUNDED(flatDistance, cosYaw);
    VEC_Subtract(&camera->mCamera.mTarget, &camera->mCamera.mPos, &camera->mCamera.mForward);
    forward = &camera->mCamera.mForward;
    NormalizeAndGetLength(forward, forward);
    VEC_CrossProduct(&camera->mCamera.mUp, &camera->mCamera.mForward, &camera->mCamera.mSide);
    side = &camera->mCamera.mSide;
    NormalizeAndGetLength(side, side);
    UpdateCamera(camera);
}

struct OrbitCamera *CreateOrbitCamera(s32 *heap) {
    struct OrbitCamera *camera;
    s32 pitchIndex;
    s32 yawIndex;
    s32 distance;
    s32 cosPitch;
    s32 flatDistance;
    s32 sinYaw;
    s32 sinPitch;
    s32 cosYaw;
    Vec3 *forward;
    Vec3 *side;

    camera = HeapAlloc(heap, sizeof(*camera));
    InitCamera(&camera->mCamera);
    SetNodeUpdateCallback(&camera->mCamera.mNode, UpdateOrbitCamera);
    camera->mDistance = 0x5000;
    camera->mPitch = 0x600;
    camera->mYaw = 0;
    pitchIndex = camera->mPitch >> 4 << 1;
    yawIndex = camera->mYaw >> 4 << 1;
    distance = camera->mDistance;
    cosPitch = FX_SinCosTable_[pitchIndex + 1];
    flatDistance = MUL_FIXED12_ROUNDED(distance, cosPitch);
    sinYaw = FX_SinCosTable_[yawIndex];
    camera->mCamera.mPos.x = camera->mCamera.mTarget.x + MUL_FIXED12_ROUNDED(flatDistance, sinYaw);
    sinPitch = FX_SinCosTable_[pitchIndex];
    camera->mCamera.mPos.y = camera->mCamera.mTarget.y + MUL_FIXED12_ROUNDED(distance, sinPitch);
    cosYaw = FX_SinCosTable_[yawIndex + 1];
    camera->mCamera.mPos.z = camera->mCamera.mTarget.z + MUL_FIXED12_ROUNDED(flatDistance, cosYaw);
    VEC_Subtract(&camera->mCamera.mTarget, &camera->mCamera.mPos, &camera->mCamera.mForward);
    forward = &camera->mCamera.mForward;
    NormalizeAndGetLength(forward, forward);
    VEC_CrossProduct(&camera->mCamera.mUp, &camera->mCamera.mForward, &camera->mCamera.mSide);
    side = &camera->mCamera.mSide;
    NormalizeAndGetLength(side, side);
    return camera;
}

// Steps the frame and handles either end by the play mode.
void AdvanceAnimFrame(struct AnimFrameState *anim) {
    s32 start;
    s32 end;
    s32 startFrame;
    s32 endFrame;
    start = anim->mStartFrame;
    end = anim->mFrameCount;
    anim->mEndFlags = 0;
    startFrame = TO_FIXED12(start);
    endFrame = TO_FIXED12(end);
    anim->mFrameIndex += anim->mSpeed;
    switch (anim->mPlayMode) {
        case 1:
            if (anim->mFrameIndex < startFrame) {
                anim->mFrameIndex = startFrame;
                anim->mSpeed = 0;
                anim->mEndFlags |= 1;
            }
            if (anim->mFrameIndex >= endFrame) {
                anim->mFrameIndex = endFrame - 1;
                anim->mSpeed = 0;
                anim->mEndFlags |= 1;
            }
            break;
        case 0:
            if (anim->mFrameIndex < startFrame) {
                anim->mFrameIndex += endFrame;
                anim->mEndFlags |= 2;
            }
            if (anim->mFrameIndex >= endFrame) {
                anim->mFrameIndex -= endFrame;
                anim->mEndFlags |= 2;
            }
            break;
        case 2:
            if (anim->mFrameIndex < startFrame) {
                anim->mFrameIndex = startFrame;
                anim->mSpeed = 0;
                anim->mEndFlags |= 1;
            }
            if (anim->mFrameIndex >= endFrame) {
                anim->mFrameIndex = startFrame;
                anim->mSpeed = 0;
                anim->mEndFlags |= 1;
            }
            break;
    }
}

static inline NNSG3dAnmObj *AllocJointAnmObj(NNSFndHeapHandle heap, NNSG3dRenderObj *renderObj) {
    NNSG3dAnmObj *anmObj;
    u32 size;
    vu32 zero;

    anmObj = NULL;
    if (renderObj->mResMdl) {
        size = ((renderObj->mResMdl->mInfo.mNumNode << 1) + 0x1c & ~3);
        anmObj = HeapAlloc(heap, size);
        zero = 0;
        MIi_CpuClear32(zero, anmObj, size);
    }
    return anmObj;
}

static inline void InitNsbcaAnim(struct NsbcaAnim *anim, NNSG3dRenderObj *renderObj, NNSG3dAnmObj *anmObj) {
    anim->mNodeMask = 0;
    anim->mBlendFrames = gDefaultBlendFrameCount;
    anim->mBlendFrameCount = gDefaultBlendFrameCount;
    anim->mBlendRatio = 0x1000;
    anim->mRenderObj = renderObj;
    anim->mAnmObj = anmObj;
    anim->mFrameState.mPlayMode = 0;
    anim->mFrameState.mEndFlags = 0;
    anim->mFrameState.mStartFrame = 0;
    anim->mFrameState.mFrameCount = 0;
    anim->mFrameState.mUnk_06 = 0;
    anim->mFrameState.mSpeed = 0x1000;
    anim->mFrameState.mFrameIndex = 0;
}

struct NsbcaAnim *CreateNsbcaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj) {
    struct NsbcaAnim *anims;
    NNSG3dAnmObj *anmObj;
    s16 i;

    anims = HeapAlloc(heap, count * sizeof(struct NsbcaAnim));
    for (i = 0; i < count; i++) {
        anmObj = AllocJointAnmObj(heap, renderObj);
        InitNsbcaAnim(&anims[i], renderObj, anmObj);
    }
    return anims;
}
