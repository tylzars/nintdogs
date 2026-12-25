#pragma once

#include "Graphics/view_node_tree.h"
#include "matrix_4x3_axis_inverse.h"
#include "texture_size_and_key.h"

struct FieldCamera;

struct Camera {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ NNSFndLink mLink;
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
    /* 1c */ NNSFndLink mLink;
    /* 24 */ s32 mLightId;
    /* 28 */ u16 mColor;
    /* 2a */ s16 mDirX;
    /* 2c */ s16 mDirY;
    /* 2e */ s16 mDirZ;
};

struct GroupNode {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ NNSFndLink mLink;
};

struct AnimFrameState {
    /* 0 */ u8 mPlayMode;
    /* 1 */ u8 mEndFlags;
    /* 2 */ s16 mStartFrame;
    /* 4 */ s16 mFrameCount;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mSpeed;
    /* c */ s32 mFrameIndex;
};

struct NsbcaAnim {
    /* 00 */ s32 mNodeMask;
    /* 04 */ s16 mBlendFrames;
    /* 06 */ s16 mBlendFrameCount;
    /* 08 */ s32 mBlendRatio;
    /* 0c */ NNSG3dRenderObj *mRenderObj;
    /* 10 */ NNSG3dAnmObj *mAnmObj;
    /* 14 */ struct AnimFrameState mFrameState;
};

struct ModelRes {
    /* 00 */ void *mName;
    /* 04 */ u16 mFlags;
    /* 06 */ u16 mUnk_06;
    /* 08 */ NNSG3dResFileHeader *mResFile;
    /* 0c */ void *mResMdl;
    /* 10 */ NNSFndLink mLink;
};

struct ModelNode {
    /* 0 */ struct NsbcaAnim *mAssignedAnim;
    /* 4 */ struct NsbcaAnim *mAnim;
    /* 8 */ void (*mNodeCallback)(struct NNSG3dRS *, MtxFx43 *);
};

struct Model {
    /* 00 */ struct ModelRes *mModelRes;
    /* 04 */ NNSG3dRenderObj mRenderObj;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x2];
    /* 5c */ struct ModelNode *mNodes;
    /* 60 */ MtxFx43 *mBlendMtxs;
};

extern s16 gDefaultBlendFrameCount;
extern s32 gDualScreenGap;
extern u8 gDefaultModelResName[];
extern u8 gEmptyModelResName[];

void RemoveModelRes(void *modelRes);
void AddModelRes(void *modelRes);
void SetupModelResList(void);
void InitModelRes(struct ModelRes *modelRes);
struct ModelRes *CreateModelRes(void *heap, NNSG3dResFileHeader *resource);
void SetModelRes(struct ModelRes *modelRes, NNSG3dResFileHeader *resource);
struct Model *CreateModel(s32 *heap, struct ModelRes *modelRes, s32 unused);
void InitBlendMtxs(struct Model *model, NNSFndHeapHandle heap);
void SetupResAndFreeTexData(NNSG3dResFileHeader *resource, void *heap);
struct LightNode *CreateLight(NNSFndHeapHandle heap, s32 lightId);
void InitLight(struct LightNode *light, s32 lightId);
void UpdateLight(struct LightNode *light);
void *CreateGroupNode(NNSFndHeapHandle heap);
void InitGroupNode(void *node);
void InitCamera(struct Camera *camera);
struct Camera *CreateCamera(NNSFndHeapHandle heap);
void UpdateCamera(void *node);
void ComputeViewPos(struct FieldCamera *camera, void *point, Vec3 *viewPos);
void UpdateOrbitCamera(struct OrbitCamera *camera);
struct OrbitCamera *CreateOrbitCamera(s32 *heap);
void AdvanceAnimFrame(struct AnimFrameState *anim);
struct NsbcaAnim *CreateNsbcaAnims(NNSFndHeapHandle heap, s32 count, NNSG3dRenderObj *renderObj);
