#pragma once

#include "fixed_divide_and_inverse.h"
#include "arctangent_index_of_ratio.h"
#include "Camera/camera_view_compositions.h"
#include "vector_distance.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

extern s32 gDogView8FovScaleKind1;
extern s32 gDogView8TargetHeightScaleKind1;
extern s32 gDogView8EyeHeightKind1;
extern s32 gDogView8FovScaleKind0;
extern s32 gDogView8TargetHeightScaleKind0;
extern s32 gDogView8EyeHeightKind0;
extern s32 gDogView7FovScaleKind1;
extern s32 gDogView7TargetHeightScaleKind1;
extern s32 gDogView7EyeHeightKind1;
extern s32 gDogView7FovScaleKind0;
extern s32 gDogView7TargetHeightScaleKind0;
extern s32 gDogView7EyeHeightKind0;
extern s32 gDogView6FovScaleKind1;
extern s32 gDogView6TargetHeightScaleKind1;
extern s32 gDogView6EyeHeightKind1;
extern s32 gDogView6FovScaleKind0;
extern s32 gDogView6TargetHeightScaleKind0;
extern s32 gDogView6EyeHeightKind0;
extern s32 gDogView5FovScaleKind1;
extern s32 gDogView5TargetHeightScaleKind1;
extern s32 gDogView5EyeHeightKind1;
extern s32 gDogView5FovScaleKind0;
extern s32 gDogView5TargetHeightScaleKind0;
extern s32 gDogView5EyeHeightKind0;
extern s32 gDogView4FovScale;

void ComputeDogView4(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView5(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView6(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView7(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);
void ComputeDogView8(struct CameraView *view, Vec3 *eyePos, s32 dogIndex);

// A 16-bit angle (0x10000 per turn) as fixed-point degrees.
static inline s32 AngleToFixedDegrees_inline(s32 angle) {
    return (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

// Frames the dog from the eye position: the eye height, the target height and the view angle are scaled by its size.
static inline void ComputeScaledDogView_inline(struct CameraView *view, Vec3 *eyePos, s32 dogIndex, s32 *fovScalePtr,
                                               s32 *targetScalePtr, s32 *eyeHeightPtr) {
    s32 eyeHeight;
    s32 targetScale;
    s32 fovScale;
    void *dog;
    s32 targetSize;
    s32 fovSize;
    s32 angle;

    fovScale = *fovScalePtr;
    targetScale = *targetScalePtr;
    eyeHeight = *eyeHeightPtr;
    dog = GetDogObject(dogIndex);
    view->mPos = *eyePos;
    view->mPos.y = eyeHeight;
    GetDogCameraTarget(dog, &view->mTarget);
    targetSize = GetDogScale(dog);
    view->mTarget.y = MUL_FIXED12_ROUNDED(targetScale, targetSize);
    SetVec3_inline(&view->mUp, 0, 0x1000, 0);
    fovSize = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale, fovSize), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = AngleToFixedDegrees_inline(angle);
}
