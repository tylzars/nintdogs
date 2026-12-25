#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "model_set_and_texture_getters.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"

struct FieldCamera;
struct Unk020ca3a8;
struct AnimFrameState;
struct NsbcaAnim;
struct OrbitCamera;
struct Camera;
struct LightNode;
struct GroupNode;
struct ItemObject;
struct Unk0210efa4B;

struct Camera {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ NNSFndLink mUnk_1c;
    /* 24 */ u16 mDualScreen;
    /* 26 */ u16 mScreenHalfBits;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s16 mViewWidth;
    /* 2e */ s16 mViewHeight;
    /* 30 */ Vec3 mPos;
    /* 3c */ Vec3 mTarget;
    /* 48 */ Vec3 mForward;
    /* 54 */ Vec3 mUp;
    /* 60 */ Vec3 mSide;
    /* 6c */ s16 mFovSin;
    /* 6e */ s16 mFovCos;
    /* 70 */ s32 mAspect;
    /* 74 */ s32 mNear;
    /* 78 */ s32 mFar;
};

struct OrbitCamera {
    /* 00 */ struct Camera mCamera;
    /* 7c */ s32 mDistance;
    /* 80 */ u16 mPitch;
    /* 82 */ u16 mYaw;
};

struct LightNode {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ NNSFndLink mUnk_1c;
    /* 24 */ s32 mLightId;
    /* 28 */ u16 mColor;
    /* 2a */ s16 mDirX;
    /* 2c */ s16 mDirY;
    /* 2e */ s16 mDirZ;
};

struct GroupNode {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ NNSFndLink mUnk_1c;
};

extern s16 gDefaultBlendFrameCount;
extern s32 gDualScreenGap;
extern u8 gDefaultModelResName[];
extern u8 gEmptyModelResName[];

struct NsbcaAnim *CreateNsbcaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj);
void AdvanceAnimFrame(struct AnimFrameState *anim);
struct OrbitCamera *CreateOrbitCamera(s32 *heap);
void UpdateOrbitCamera(struct OrbitCamera *camera);
void ComputeViewPos(struct FieldCamera *camera, void *point, Vec3 *viewPos);
void UpdateCamera(void *node);
struct Camera *CreateCamera(NNSFndHeapHandle heap);
void InitCamera(struct Camera *camera);
void InitGroupNode(void *node);
void *CreateGroupNode(NNSFndHeapHandle heap);
void UpdateLight(struct LightNode *light);
void InitLight(struct LightNode *light, s32 lightId);
struct LightNode *CreateLight(NNSFndHeapHandle heap, s32 lightId);
void SetupResAndFreeTexData(NNSG3dResFileHeader *resource, void *heap);
void InitBlendMtxs(struct Unk0210efa4B *model, NNSFndHeapHandle heap);
struct Unk0210efa4B *CreateModel(s32 *heap, struct Unk020ca3a8 *modelRes, s32 unused);
void SetModelRes(struct Unk020ca3a8 *modelRes, NNSG3dResFileHeader *resource);
struct Unk020ca3a8 *CreateModelRes(void *heap, NNSG3dResFileHeader *resource);
void InitModelRes(struct Unk020ca3a8 *modelRes);
void SetupModelResList(void);
void AddModelRes(void *modelRes);
void RemoveModelRes(void *modelRes);
