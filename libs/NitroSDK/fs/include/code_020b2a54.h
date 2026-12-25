#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ItemObject;
struct Unk020b8774B;
struct DogObject;
void ComputeFixedEyeDogView(struct Unk020b8774B *view, s32 dogIndex);
void ComputeCircleAcrossView(struct Unk020b8774B *view, u16 yaw);
void ComputeFieldCircleView(struct Unk020b8774B *view, u16 yaw);
void ComputeOrbitView(struct Unk020b8774B *view, s32 radius, u16 yaw, s32 eyeHeight);
s32 ComputeDogCenter(Vec3 *center);
void FindOutermostDogs(s16 *leftSlot, s16 *rightSlot, Vec3 *eye, Vec3 *forward, Vec3 *side);
s32 GetDogViewMargin(s32 dogIndex);
void GetDogCameraTarget(struct DogObject *dog, Vec3 *target);

#include "code_020a54c0.h"
#include "code_020a5ee4.h"

struct Motion;
struct Unk020b3b60;
struct Unk020b89fc;

extern s32 gFixedViewEyeX;
extern s32 gFrontViewTargetHeightScale;
extern s32 gFrontViewFovScale;
extern s32 gFrontViewDepthScale;
extern s32 gFrontViewEyeHeight;
extern s32 gFixedViewFov;
extern s32 gFixedViewTargetY;
extern s32 gFixedViewTargetX;
extern s32 gFixedViewEyeZ;
extern s32 gDogSizedView2SizeScale;
extern s32 gWalkViewFitHeightScale;
extern s32 gWalkViewFitHeightBase;
extern s32 gWalkViewTargetYScale;
extern s32 gWalkViewTargetYBase;
extern s32 gWalkViewTargetXScale;
extern s32 gWalkViewDepthScale;
extern s32 gWalkViewDepthBase;
extern s32 gWalkViewHeightScale;
extern s32 gWalkViewHeightBase;
extern s32 gAgilityCloseViewWideFov;
extern s32 gAgilityCloseViewNarrowFov;
extern s32 gAgilityFollowViewFov;
extern s32 gAgilityViewEyeBack;
extern s32 gAgilityViewEyeUp;
extern s32 gFollowViewFov;
extern s32 gFollowViewTargetAlong;
extern s32 gFollowViewEyeLift;
extern s32 gFollowViewEyeAlong;
extern s32 gHeadingViewFov;
extern s32 gHeadingViewTargetAlong;
extern s32 gHeadingViewEyeLift;
extern s32 gHeadingViewEyeAlong;
extern s32 gDogSizedNearViewFovScale;
extern s32 gDogSizedNearViewTargetHeight;
extern s32 gDogSizedNearViewTargetReach;
extern s32 gDogSizedNearViewHeightBase;
extern s32 gDogSizedNearViewHeightScale;
extern s32 gDogSizedNearViewEyeReach;
extern s32 gDogSizedView2HeightScale;
extern s32 gDogSizedView2HeightBase;
extern s32 gDogSizedView2Reach;
extern s32 gFixedViewEyeY;
extern s32 gFixedViewTargetZ;
extern s32 gWalkViewEyeX;

void ComputeDogFrontView(struct Unk020b8774B *view, s32 dogIndex);
void ComputeFixedView(struct Unk020b8774B *view);
void ComputeWalkDogView(struct Unk020b8774B *view, s32 dogIndex);
void ComputeAgilityCloseView(struct Unk020b8774B *view, s32 dogIndex);
void ComputeAgilityFollowView(struct Unk020b8774B *view, s32 dogIndex);
void ComputeItemFollowView(struct Unk020b8774B *view, struct ItemObject *item);
void ComputeItemHeadingView(struct Unk020b8774B *view, struct ItemObject *item);
void ComputeDogSizedNearView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect, s32 dogIndex);
void ComputeDogSizedView2(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect, s32 dogIndex);
void ComputeMapToolView(struct Unk020b8774B *view, s32 entryIndex, s32 reach);

extern s32 gRandomDogViewFov;
extern s32 gRandomDogViewRadiusScale;
extern s32 gDogView19FovScale;
extern s32 gDogSizedViewHeightScale;
extern s32 gDogSizedViewHeightBase;
extern s32 gThreeDogViewHeightScale;
extern s32 gThreeDogViewHeightBase;
extern s32 gTwoDogViewHeightScale;
extern s32 gTwoDogViewHeightBase;
extern s32 gOneDogViewHeightScale;
extern s32 gOneDogViewHeightBase;
extern s32 gAllDogsSizedViewMaxFov;
extern s32 gAllDogsSizedViewMinFov;
extern s32 gFieldViewFov;
extern s32 gCameraGroundTargetDistance;
extern u16 gRandomItemViewYaw;
extern u16 gRandomDogViewYaw;
extern s32 gRandomItemViewHeight;
extern s32 gRandomDogViewHeight;

void ComputeRandomItemView(void *view, s32 dogIndex, struct ItemObject *item, s32 aspect);
void RandomizeItemView(void);
void ComputeTwoSphereView(struct Unk020b8774B *view, void *pointA, s32 radiusA, void *pointB, s32 radiusB,
                          struct Unk020b8774B *eyeView, s32 aspect, s32 minFov, s32 maxFov);
void ComputeRandomDogView(struct Unk020b8774B *view, s32 dogIndex);
void RandomizeDogView(void);
void ComputeDogView19(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogSizedView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect, s32 dogIndex);
void ComputeAllDogsSizedView(struct Unk020b8774B *view, Vec3 *orbit, s32 aspect);
void ComputeFieldView(struct Unk020b8774B *view, Vec3 *orbit);
void ComputeItemView(struct Unk020b8774B *view, Vec3 *eyePos, struct ItemObject *item);

extern s32 gDogShowView1FovScaleKind1;
extern s32 gDogShowView1TargetHeightScaleKind1;
extern s32 gDogShowView1EyeHeightKind1;
extern s32 gDogShowView1FovScaleKind0;
extern s32 gDogShowView1TargetHeightScaleKind0;
extern s32 gDogShowView1EyeHeightKind0;
extern s32 gDogShowView4FovScaleKind1;
extern s32 gDogShowView4TargetHeightScaleKind1;
extern s32 gDogShowView4EyeHeightKind1;
extern s32 gDogShowView4FovScaleKind0;
extern s32 gDogShowView4TargetHeightScaleKind0;
extern s32 gDogShowView4EyeHeightKind0;
extern s32 gDogShowView3FovScaleKind1;
extern s32 gDogShowView3TargetHeightScaleKind1;
extern s32 gDogShowView3EyeHeightKind1;
extern s32 gDogShowView3FovScaleKind0;
extern s32 gDogShowView3TargetHeightScaleKind0;
extern s32 gDogShowView3EyeHeightKind0;
extern s32 gDogShowView2FovScaleKind1;
extern s32 gDogShowView2TargetHeightScaleKind1;
extern s32 gDogShowView2EyeHeightKind1;
extern s32 gDogShowView2FovScaleKind0;
extern s32 gDogShowView2TargetHeightScaleKind0;
extern s32 gDogShowView2EyeHeightKind0;
extern s32 gDogShowView0FovScaleKind1;
extern s32 gDogShowView0TargetHeightScaleKind1;
extern s32 gDogShowView0EyeHeightKind1;
extern s32 gDogShowView0FovScaleKind0;
extern s32 gDogShowView0TargetHeightScaleKind0;
extern s32 gDogShowView0EyeHeightKind0;
extern s32 gDogView15FovScale;
extern s32 gDogView15TargetHeightScale;
extern s32 gDogView15EyeHeight;

void ComputeDogShowView1(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogShowView4(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogShowView3(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogShowView2(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogShowView0(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView15(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);

extern s32 gDogView12FovScaleKind0;
extern s32 gDogView12EyeHeightKind1;
extern s32 gDogView14FovScaleKind1;
extern s32 gDogView14TargetHeightScaleKind1;
extern s32 gDogView14EyeHeightKind1;
extern s32 gDogView14FovScaleKind0;
extern s32 gDogView14TargetHeightScaleKind0;
extern s32 gDogView14EyeHeightKind0;
extern s32 gDogView13FovScaleKind1;
extern s32 gDogView13TargetHeightScaleKind1;
extern s32 gDogView13EyeHeightKind1;
extern s32 gDogView13FovScaleKind0;
extern s32 gDogView13TargetHeightScaleKind0;
extern s32 gDogView13EyeHeightKind0;
extern s32 gDogView12FovScaleKind1;
extern s32 gDogView12TargetHeightScaleKind1;
extern s32 gDogView12TargetHeightScaleKind0;
extern s32 gDogView12EyeHeightKind0;
extern s32 gDogView11FovScaleKind1;
extern s32 gDogView11TargetHeightScaleKind1;
extern s32 gDogView11EyeHeightKind1;
extern s32 gDogView11FovScaleKind0;
extern s32 gDogView11TargetHeightScaleKind0;
extern s32 gDogView11EyeHeightKind0;
extern s32 gDogView10FovScaleKind1;
extern s32 gDogView10TargetHeightScaleKind1;
extern s32 gDogView10EyeHeightKind1;
extern s32 gDogView10FovScaleKind0;
extern s32 gDogView10TargetHeightScaleKind0;
extern s32 gDogView10EyeHeightKind0;
extern s32 gDogView9FovScaleKind1;
extern s32 gDogView9TargetHeightScaleKind1;
extern s32 gDogView9EyeHeightKind1;
extern s32 gDogView9FovScaleKind0;
extern s32 gDogView9TargetHeightScaleKind0;
extern s32 gDogView9EyeHeightKind0;

void ComputeDogView14(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView13(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView12(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView11(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView10(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView9(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex);
