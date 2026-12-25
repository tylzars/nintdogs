#include "code_020b60d4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02068654.h"
#include "code_020b2a54.h"
#include "fixed_vector_operations.h"

s32 gDogView5EyeHeightKind0 = 0x6000;
s32 gDogView5TargetHeightScaleKind0 = 0x14cd;
s32 gDogView5FovScaleKind0 = 0x24cd;
s32 gDogView5EyeHeightKind1 = 0x5000;
s32 gDogView5TargetHeightScaleKind1 = 0x1000;
s32 gDogView5FovScaleKind1 = 0x2000;
s32 gDogView6EyeHeightKind0 = 0x8000;
s32 gDogView6TargetHeightScaleKind0 = 0x2000;
s32 gDogView6FovScaleKind0 = 0x2e66;
s32 gDogView6EyeHeightKind1 = 0x6000;
s32 gDogView6TargetHeightScaleKind1 = 0x1a66;
s32 gDogView6FovScaleKind1 = 0x2800;
s32 gDogView7EyeHeightKind0 = 0x5800;
s32 gDogView7TargetHeightScaleKind0 = 0x2333;
s32 gDogView7FovScaleKind0 = 0x2800;
s32 gDogView7EyeHeightKind1 = 0x5000;
s32 gDogView7TargetHeightScaleKind1 = 0x2266;
s32 gDogView7FovScaleKind1 = 0x2266;
s32 gDogView8EyeHeightKind0 = 0x5800;
s32 gDogView8TargetHeightScaleKind0 = 0x2ccd;
s32 gDogView8FovScaleKind0 = 0x2c00;
s32 gDogView8EyeHeightKind1 = 0x5000;
s32 gDogView8TargetHeightScaleKind1 = 0x2ccd;
s32 gDogView8FovScaleKind1 = 0x28cd;
s32 gDogView4FovScale = 0x2800;

void ComputeDogView4(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 fovScale;
    s32 size;
    s32 angle;

    dog = GetDogObject(dogIndex);
    view->mPos = *eyePos;
    GetDogCameraTarget(dog, &view->mTarget);
    SetVec3_inline(&view->mUp, 0, 0x1000, 0);
    fovScale = gDogView4FovScale;
    size = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(size, fovScale), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = AngleToFixedDegrees_inline(angle);
}

void ComputeDogView5(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView5FovScaleKind0, &gDogView5TargetHeightScaleKind0,
                                    &gDogView5EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView5FovScaleKind1, &gDogView5TargetHeightScaleKind1,
                                    &gDogView5EyeHeightKind1);
    }
}

void ComputeDogView6(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView6FovScaleKind0, &gDogView6TargetHeightScaleKind0,
                                    &gDogView6EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView6FovScaleKind1, &gDogView6TargetHeightScaleKind1,
                                    &gDogView6EyeHeightKind1);
    }
}

void ComputeDogView7(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView7FovScaleKind0, &gDogView7TargetHeightScaleKind0,
                                    &gDogView7EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView7FovScaleKind1, &gDogView7TargetHeightScaleKind1,
                                    &gDogView7EyeHeightKind1);
    }
}

void ComputeDogView8(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView8FovScaleKind0, &gDogView8TargetHeightScaleKind0,
                                    &gDogView8EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeScaledDogView_inline(view, eyePos, dogIndex, &gDogView8FovScaleKind1, &gDogView8TargetHeightScaleKind1,
                                    &gDogView8EyeHeightKind1);
    }
}
