#include "main/code_020c9720.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_02067c84.h"
#include "code_0206a9a4.h"
#include "code_020748c0.h"
#include "code_02074a80.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020703a4.h"
#include "code_020741cc.h"
#include "code_020745a8.h"
#include "code_02074848.h"
#include "code_02074888.h"
#include "code_02077aa8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020b81d8.h"
#include "linked_list_add_remove_and_walk.h"
#include "main/code_020208f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "code_02073dc4.h"
#include "texture_pattern_anim_lookup.h"
#include "sin_cos_table.h"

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
    struct Unk020ca3a8 *modelRes;
    NNSG3dResFileHeader *resource;
    s32 flags;

    list = gG3dManager->mModelResList;
    modelRes = list->mHead;
    if (!modelRes) {
        return;
    }
    do {
        resource = modelRes->mUnk_08;
        if (resource != NULL) {
            flags = modelRes->mUnk_04;
            if ((flags & 1) == 0 && (flags & 2) == 0) {
                NNS_G3dResDefaultSetup(resource);
                modelRes->mUnk_04 |= 2;
            }
        }
        modelRes = NNS_FndGetNextListObject(list, modelRes);
    } while (modelRes);
}

void InitModelRes(struct Unk020ca3a8 *modelRes) {
    modelRes->mUnk_00 = gEmptyModelResName;
    modelRes->mUnk_04 = 0;
    modelRes->mUnk_06 = 0;
    modelRes->mUnk_08 = NULL;
    modelRes->mUnk_0c = NULL;
    func_0200657c(&modelRes->mUnk_10);
}

struct Unk020ca3a8 *CreateModelRes(void *heap, NNSG3dResFileHeader *resource) {
    struct Unk020ca3a8 *modelRes;

    modelRes = func_020038a8(heap, 0x18);
    modelRes->mUnk_00 = gDefaultModelResName;
    modelRes->mUnk_04 = 0;
    modelRes->mUnk_06 = 0;
    modelRes->mUnk_08 = NULL;
    modelRes->mUnk_0c = NULL;
    func_0200657c(&modelRes->mUnk_10);
    modelRes->mUnk_08 = resource;
    modelRes->mUnk_0c = NULL;
    if (resource != NULL) {
        modelRes->mUnk_0c = GetFirstResMdl(NNS_G3dGetMdlSet(resource));
    }
    return modelRes;
}

void SetModelRes(struct Unk020ca3a8 *modelRes, NNSG3dResFileHeader *resource) {
    modelRes->mUnk_08 = resource;
    modelRes->mUnk_0c = NULL;
    if (resource == NULL) {
        return;
    }
    modelRes->mUnk_0c = GetFirstResMdl(NNS_G3dGetMdlSet(resource));
}

struct Unk0210efa4B *CreateModel(s32 *heap, struct Unk020ca3a8 *modelRes, s32 unused) {
    struct Unk0210efa4B *model;
    NNSG3dResMdl *resMdl;
    NNSG3dResMdl *nodeMdl;
    s32 nodeCount;
    struct Unk020ca148 *nodeAnims;
    s16 i;
    struct Unk020ca148 *nodeAnim;
    s32 zero;

    model = func_020038a8(heap, 0x64);
    model->mUnk_00 = modelRes;
    resMdl = NULL;
    if (modelRes != NULL) {
        resMdl = modelRes->mUnk_0c;
    }
    NNS_G3dRenderObjInit(&model->mUnk_04, resMdl);
    nodeMdl = NULL;
    model->mUnk_58 = 0;
    if (modelRes != NULL) {
        nodeMdl = modelRes->mUnk_0c;
    }
    nodeCount = nodeMdl->mInfo.mNumNode;
    nodeAnims = NULL;
    if (nodeCount > 0) {
        nodeAnims = func_020038a8(heap, (nodeCount * 0xc));
        i = 0;
        if (nodeCount > 0) {
            nodeAnim = nodeAnims;
            zero = 0;
            do {
                nodeAnim->mUnk_00 = NULL;
                nodeAnim->mUnk_04 = NULL;
                i++;
                nodeAnim->mUnk_08 = NULL;
                nodeAnim++;
            } while (i < nodeCount);
        }
    }
    model->mUnk_5c = nodeAnims;
    model->mUnk_60 = NULL;
    return model;
}

static inline NNSG3dResMdl *GetModelResMdl(struct Unk0210efa4B *model) {
    NNSG3dResMdl *resMdl;

    resMdl = NULL;
    if (model->mUnk_00) {
        resMdl = model->mUnk_00->mUnk_0c;
    }
    return resMdl;
}

void InitBlendMtxs(struct Unk0210efa4B *model, struct Unk0207d42cB **heap) {
    MtxFx43 *mtx;
    s32 i;

    model->mUnk_60 = func_020038a8(heap, (GetModelResMdl(model)->mInfo.mNumNode * 0x30));
    for (i = 0; i < GetModelResMdl(model)->mInfo.mNumNode; i++) {
        mtx = &model->mUnk_60[i];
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
    func_020036c0(heap, resource, (u8 *) tex + tex->mTexInfo.mOfsTex - (u8 *) resource);
}

struct LightNode *CreateLight(struct Unk0207d42cB **heap, s32 lightId) {
    struct LightNode *light;

    light = func_020038a8(heap, 0x30);
    func_020ca530(&light->mNode, 2);
    light->mNode.mUpdateCallback = (void (*)()) UpdateLight;
    light->mNode.mDrawCallback = NULL;
    func_0200657c(&light->mUnk_1c);
    light->mLightId = lightId;
    light->mColor = 0x7fff;
    light->mDirX = 0;
    light->mDirY = -0x1000;
    light->mDirZ = 0;
    return light;
}

void InitLight(struct LightNode *light, s32 lightId) {
    func_020ca530(&light->mNode, 2);
    light->mNode.mUpdateCallback = (void (*)()) UpdateLight;
    light->mNode.mDrawCallback = NULL;
    func_0200657c(&light->mUnk_1c);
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

void *CreateGroupNode(struct Unk0207d42cB **heap) {
    struct GroupNode *group;

    group = func_020038a8(heap, 0x24);
    func_020ca530(&group->mNode, 4);
    func_0200657c(&group->mUnk_1c);
    return group;
}

void InitGroupNode(void *node) {
    struct GroupNode *group;

    group = node;
    func_020ca530(&group->mNode, 4);
    func_0200657c(&group->mUnk_1c);
}

void InitCamera(struct Camera *camera) {
    Vec3 *forward;
    Vec3 *side;

    func_020ca530(&camera->mNode, 1);
    camera->mNode.mUpdateCallback = (void (*)()) UpdateCamera;
    camera->mNode.mDrawCallback = NULL;
    func_0200657c(&camera->mUnk_1c);
    camera->mDualScreen = 0;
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
    func_02006a20(forward, forward);
    camera->mUp.x = 0;
    camera->mUp.y = 0x1000;
    camera->mUp.z = 0;
    VEC_CrossProduct(&camera->mUp, &camera->mForward, &camera->mSide);
    side = &camera->mSide;
    func_02006a20(side, side);
    camera->mFovSin = FX_SinCosTable_[0x2aa];
    camera->mFovCos = FX_SinCosTable_[0x2ab];
    camera->mAspect = (camera->mViewWidth << 0xc) / camera->mViewHeight;
    camera->mNear = 0x1000;
    camera->mFar = 0x190000;
}

struct Camera *CreateCamera(struct Unk0207d42cB **heap) {
    struct Camera *camera;

    camera = func_020038a8(heap, 0x7c);
    InitCamera(camera);
    return camera;
}

void UpdateCamera(void *node) {
    struct Camera *camera;
    s32 gap;

    camera = node;
    if (camera->mDualScreen == 1) {
        camera->mAspect = FX_Div((camera->mViewWidth << 0xc) / camera->mViewHeight, gDualScreenGap + 0x2000);
    }
    SetCameraProjection(camera->mFovSin, camera->mFovCos, camera->mAspect, camera->mNear, camera->mFar);
    SetCameraLookAt(&camera->mPos, &camera->mUp, &camera->mTarget);
    if (camera->mDualScreen != 1) {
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
void ComputeViewPos(struct Unk021555f4 *camera, void *point, Vec3 *viewPos) {
    Vec3 offset;

    VEC_Subtract(point, &camera->mUnk_00.mPos, &offset);
    viewPos->x = VEC_DotProduct(&offset, &camera->mUnk_00.mSide);
    viewPos->y = VEC_DotProduct(&offset, &camera->mUnk_00.mUp);
    viewPos->z = VEC_DotProduct(&offset, &camera->mUnk_00.mForward);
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
    func_02006a20(forward, forward);
    VEC_CrossProduct(&camera->mCamera.mUp, &camera->mCamera.mForward, &camera->mCamera.mSide);
    side = &camera->mCamera.mSide;
    func_02006a20(side, side);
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

    camera = func_020038a8(heap, 0x84);
    InitCamera(&camera->mCamera);
    func_020ca4b0(&camera->mCamera.mNode, UpdateOrbitCamera);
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
    func_02006a20(forward, forward);
    VEC_CrossProduct(&camera->mCamera.mUp, &camera->mCamera.mForward, &camera->mCamera.mSide);
    side = &camera->mCamera.mSide;
    func_02006a20(side, side);
    return camera;
}

// Steps the frame and handles either end by the play mode.
void AdvanceAnimFrame(void *object) {
    struct Unk020c93d4 *anim;
    s32 start;
    s32 end;
    s32 startFrame;
    s32 endFrame;

    anim = object;
    start = anim->mUnk_02;
    end = anim->mUnk_04;
    anim->mUnk_01 = 0;
    startFrame = start << 0xc;
    endFrame = end << 0xc;
    anim->mUnk_0c += anim->mUnk_08;
    switch (anim->mUnk_00) {
        case 1:
            if (anim->mUnk_0c < startFrame) {
                anim->mUnk_0c = startFrame;
                anim->mUnk_08 = 0;
                anim->mUnk_01 |= 1;
            }
            if (anim->mUnk_0c >= endFrame) {
                anim->mUnk_0c = endFrame - 1;
                anim->mUnk_08 = 0;
                anim->mUnk_01 |= 1;
            }
            break;
        case 0:
            if (anim->mUnk_0c < startFrame) {
                anim->mUnk_0c += endFrame;
                anim->mUnk_01 |= 2;
            }
            if (anim->mUnk_0c >= endFrame) {
                anim->mUnk_0c -= endFrame;
                anim->mUnk_01 |= 2;
            }
            break;
        case 2:
            if (anim->mUnk_0c < startFrame) {
                anim->mUnk_0c = startFrame;
                anim->mUnk_08 = 0;
                anim->mUnk_01 |= 1;
            }
            if (anim->mUnk_0c >= endFrame) {
                anim->mUnk_0c = startFrame;
                anim->mUnk_08 = 0;
                anim->mUnk_01 |= 1;
            }
            break;
    }
}

static inline NNSG3dAnmObj *AllocJointAnmObj(struct Unk0207d42cB **heap, NNSG3dRenderObj *renderObj) {
    NNSG3dAnmObj *anmObj;
    u32 size;
    vu32 zero;

    anmObj = NULL;
    if (renderObj->mResMdl) {
        size = ((renderObj->mResMdl->mInfo.mNumNode << 1) + 0x1c & ~3);
        anmObj = func_020038a8(heap, size);
        zero = 0;
        MIi_CpuClear32(zero, anmObj, size);
    }
    return anmObj;
}

static inline void InitNsbcaAnim(struct NsbcaAnim *anim, NNSG3dRenderObj *renderObj, NNSG3dAnmObj *anmObj) {
    anim->mNodeMask = 0;
    anim->mUnk_04 = gDefaultBlendFrameCount;
    anim->mUnk_06 = gDefaultBlendFrameCount;
    anim->mBlendRatio = 0x1000;
    anim->mRenderObj = renderObj;
    anim->mAnmObj = anmObj;
    anim->mUnk_14.mUnk_00 = 0;
    anim->mUnk_14.mUnk_01 = 0;
    anim->mUnk_14.mUnk_02 = 0;
    anim->mUnk_14.mFrameCount = 0;
    anim->mUnk_14.mUnk_06 = 0;
    anim->mUnk_14.mUnk_08 = 0x1000;
    anim->mUnk_14.mFrameIndex = 0;
}

struct NsbcaAnim *CreateNsbcaAnims(struct Unk0207d42cB **heap, s32 count, NNSG3dRenderObj *renderObj) {
    struct NsbcaAnim *anims;
    NNSG3dAnmObj *anmObj;
    s16 i;

    anims = func_020038a8(heap, (count * 0x24));
    for (i = 0; i < count; i++) {
        anmObj = AllocJointAnmObj(heap, renderObj);
        InitNsbcaAnim(&anims[i], renderObj, anmObj);
    }
    return anims;
}
