#include "code_020b60d4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02068654.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ffab98.h"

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

void ComputeDogView4(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 fovScale;
    s32 size;
    s32 angle;

    dog = GetDogObject(dogIndex);
    view->mUnk_00 = *eyePos;
    GetDogCameraTarget(dog, &view->mUnk_0c);
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
    fovScale = gDogView4FovScale;
    size = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(size, fovScale), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
    view->mUnk_24 = ((s64) angle * 0x1680000 + 0x80000) >> 20;
}

void ComputeDogView5(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 targetScale0;
    s32 targetScale1;
    s32 eyeHeight1;
    void *dog1;
    s32 targetSize1;
    s32 fovSize1;
    s32 angle1;
    s32 fovScale0;
    s32 eyeHeight0;
    void *dog0;
    s32 fovScale1;
    s32 targetSize0;
    s32 fovSize0;
    s32 angle0;

    dog = GetDogObject(dogIndex);
    if (func_02027458(dog) == 0) {
        fovScale0 = gDogView5FovScaleKind0;
        targetScale0 = gDogView5TargetHeightScaleKind0;
        eyeHeight0 = gDogView5EyeHeightKind0;
        dog0 = GetDogObject(dogIndex);
        view->mUnk_00 = *eyePos;
        view->mUnk_00.y = eyeHeight0;
        GetDogCameraTarget(dog0, &view->mUnk_0c);
        targetSize0 = GetDogScale(dog0);
        view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale0, targetSize0);
        view->mUnk_18.x = 0;
        view->mUnk_18.y = 0x1000;
        view->mUnk_18.z = 0;
        fovSize0 = GetDogScale(dog0);
        angle0 = ComputeAtanIdx(
            FX_Div(MUL_FIXED12_ROUNDED(fovScale0, fovSize0), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
        view->mUnk_24 = ((s64) angle0 * 0x1680000 + 0x80000) >> 20;
        return;
    }
    if (func_02027458(dog) != 1) {
        return;
    }
    fovScale1 = gDogView5FovScaleKind1;
    targetScale1 = gDogView5TargetHeightScaleKind1;
    eyeHeight1 = gDogView5EyeHeightKind1;
    dog1 = GetDogObject(dogIndex);
    view->mUnk_00 = *eyePos;
    view->mUnk_00.y = eyeHeight1;
    GetDogCameraTarget(dog1, &view->mUnk_0c);
    targetSize1 = GetDogScale(dog1);
    view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale1, targetSize1);
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
    fovSize1 = GetDogScale(dog1);
    angle1 =
        ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale1, fovSize1), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
    view->mUnk_24 = ((s64) angle1 * 0x1680000 + 0x80000) >> 20;
}

void ComputeDogView6(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 targetScale0;
    s32 targetScale1;
    s32 eyeHeight1;
    void *dog1;
    s32 targetSize1;
    s32 fovSize1;
    s32 angle1;
    s32 fovScale0;
    s32 eyeHeight0;
    void *dog0;
    s32 fovScale1;
    s32 targetSize0;
    s32 fovSize0;
    s32 angle0;

    dog = GetDogObject(dogIndex);
    if (func_02027458(dog) == 0) {
        fovScale0 = gDogView6FovScaleKind0;
        targetScale0 = gDogView6TargetHeightScaleKind0;
        eyeHeight0 = gDogView6EyeHeightKind0;
        dog0 = GetDogObject(dogIndex);
        view->mUnk_00 = *eyePos;
        view->mUnk_00.y = eyeHeight0;
        GetDogCameraTarget(dog0, &view->mUnk_0c);
        targetSize0 = GetDogScale(dog0);
        view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale0, targetSize0);
        view->mUnk_18.x = 0;
        view->mUnk_18.y = 0x1000;
        view->mUnk_18.z = 0;
        fovSize0 = GetDogScale(dog0);
        angle0 = ComputeAtanIdx(
            FX_Div(MUL_FIXED12_ROUNDED(fovScale0, fovSize0), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
        view->mUnk_24 = ((s64) angle0 * 0x1680000 + 0x80000) >> 20;
        return;
    }
    if (func_02027458(dog) != 1) {
        return;
    }
    fovScale1 = gDogView6FovScaleKind1;
    targetScale1 = gDogView6TargetHeightScaleKind1;
    eyeHeight1 = gDogView6EyeHeightKind1;
    dog1 = GetDogObject(dogIndex);
    view->mUnk_00 = *eyePos;
    view->mUnk_00.y = eyeHeight1;
    GetDogCameraTarget(dog1, &view->mUnk_0c);
    targetSize1 = GetDogScale(dog1);
    view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale1, targetSize1);
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
    fovSize1 = GetDogScale(dog1);
    angle1 =
        ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale1, fovSize1), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
    view->mUnk_24 = ((s64) angle1 * 0x1680000 + 0x80000) >> 20;
}

void ComputeDogView7(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 targetScale0;
    s32 targetScale1;
    s32 eyeHeight1;
    void *dog1;
    s32 targetSize1;
    s32 fovSize1;
    s32 angle1;
    s32 fovScale0;
    s32 eyeHeight0;
    void *dog0;
    s32 fovScale1;
    s32 targetSize0;
    s32 fovSize0;
    s32 angle0;

    dog = GetDogObject(dogIndex);
    if (func_02027458(dog) == 0) {
        fovScale0 = gDogView7FovScaleKind0;
        targetScale0 = gDogView7TargetHeightScaleKind0;
        eyeHeight0 = gDogView7EyeHeightKind0;
        dog0 = GetDogObject(dogIndex);
        view->mUnk_00 = *eyePos;
        view->mUnk_00.y = eyeHeight0;
        GetDogCameraTarget(dog0, &view->mUnk_0c);
        targetSize0 = GetDogScale(dog0);
        view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale0, targetSize0);
        view->mUnk_18.x = 0;
        view->mUnk_18.y = 0x1000;
        view->mUnk_18.z = 0;
        fovSize0 = GetDogScale(dog0);
        angle0 = ComputeAtanIdx(
            FX_Div(MUL_FIXED12_ROUNDED(fovScale0, fovSize0), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
        view->mUnk_24 = ((s64) angle0 * 0x1680000 + 0x80000) >> 20;
        return;
    }
    if (func_02027458(dog) != 1) {
        return;
    }
    fovScale1 = gDogView7FovScaleKind1;
    targetScale1 = gDogView7TargetHeightScaleKind1;
    eyeHeight1 = gDogView7EyeHeightKind1;
    dog1 = GetDogObject(dogIndex);
    view->mUnk_00 = *eyePos;
    view->mUnk_00.y = eyeHeight1;
    GetDogCameraTarget(dog1, &view->mUnk_0c);
    targetSize1 = GetDogScale(dog1);
    view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale1, targetSize1);
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
    fovSize1 = GetDogScale(dog1);
    angle1 =
        ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale1, fovSize1), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
    view->mUnk_24 = ((s64) angle1 * 0x1680000 + 0x80000) >> 20;
}

void ComputeDogView8(struct Unk020b8774B *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 targetScale0;
    s32 targetScale1;
    s32 eyeHeight1;
    void *dog1;
    s32 targetSize1;
    s32 fovSize1;
    s32 angle1;
    s32 fovScale0;
    s32 eyeHeight0;
    void *dog0;
    s32 fovScale1;
    s32 targetSize0;
    s32 fovSize0;
    s32 angle0;

    dog = GetDogObject(dogIndex);
    if (func_02027458(dog) == 0) {
        fovScale0 = gDogView8FovScaleKind0;
        targetScale0 = gDogView8TargetHeightScaleKind0;
        eyeHeight0 = gDogView8EyeHeightKind0;
        dog0 = GetDogObject(dogIndex);
        view->mUnk_00 = *eyePos;
        view->mUnk_00.y = eyeHeight0;
        GetDogCameraTarget(dog0, &view->mUnk_0c);
        targetSize0 = GetDogScale(dog0);
        view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale0, targetSize0);
        view->mUnk_18.x = 0;
        view->mUnk_18.y = 0x1000;
        view->mUnk_18.z = 0;
        fovSize0 = GetDogScale(dog0);
        angle0 = ComputeAtanIdx(
            FX_Div(MUL_FIXED12_ROUNDED(fovScale0, fovSize0), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
        view->mUnk_24 = ((s64) angle0 * 0x1680000 + 0x80000) >> 20;
        return;
    }
    if (func_02027458(dog) != 1) {
        return;
    }
    fovScale1 = gDogView8FovScaleKind1;
    targetScale1 = gDogView8TargetHeightScaleKind1;
    eyeHeight1 = gDogView8EyeHeightKind1;
    dog1 = GetDogObject(dogIndex);
    view->mUnk_00 = *eyePos;
    view->mUnk_00.y = eyeHeight1;
    GetDogCameraTarget(dog1, &view->mUnk_0c);
    targetSize1 = GetDogScale(dog1);
    view->mUnk_0c.y = MUL_FIXED12_ROUNDED(targetScale1, targetSize1);
    view->mUnk_18.x = 0;
    view->mUnk_18.y = 0x1000;
    view->mUnk_18.z = 0;
    fovSize1 = GetDogScale(dog1);
    angle1 =
        ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale1, fovSize1), VEC_Distance(&view->mUnk_0c, &view->mUnk_00)));
    view->mUnk_24 = ((s64) angle1 * 0x1680000 + 0x80000) >> 20;
}
