#include "code_020b2a54.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02068654.h"
#include "code_020b23f4.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ffab98.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020b7674.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "scan_text_random.h"
#include "code_020c27d0.h"
#include "main/code_0210e4ac.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "code_020142a4.h"
#include "code_02067ef8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a9624.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "main/code_020dbb00.h"
#include "sin_cos_table.h"

s32 gDogView9EyeHeightKind0 = 0x5000;
s32 gDogView9TargetHeightScaleKind0 = 0x2800;
s32 gDogView9FovScaleKind0 = 0x3000;
s32 gDogView9EyeHeightKind1 = 0x5000;
s32 gDogView9TargetHeightScaleKind1 = 0x2800;
s32 gDogView9FovScaleKind1 = 0x3000;
s32 gDogView10EyeHeightKind0 = 0x619a;
s32 gDogView10TargetHeightScaleKind0 = 0x3000;
s32 gDogView10FovScaleKind0 = 0x3333;
s32 gDogView10EyeHeightKind1 = 0x5000;
s32 gDogView10TargetHeightScaleKind1 = 0x3400;
s32 gDogView10FovScaleKind1 = 0x2ccd;
s32 gDogView11EyeHeightKind0 = 0x3ccd;
s32 gDogView11TargetHeightScaleKind0 = 0x219a;
s32 gDogView11FovScaleKind0 = 0x34cd;
s32 gDogView11EyeHeightKind1 = 0x3ccd;
s32 gDogView11TargetHeightScaleKind1 = 0x1666;
s32 gDogView11FovScaleKind1 = 0x2b33;
s32 gDogView12EyeHeightKind0 = 0x3ccd;
s32 gDogView12TargetHeightScaleKind0 = 0x219a;
s32 gFixedViewEyeY = 0x3800;
s32 gDogView12TargetHeightScaleKind1 = 0x1666;
s32 gDogView12FovScaleKind1 = 0x2b33;
s32 gDogView13EyeHeightKind0 = 0x7000;
s32 gDogView13TargetHeightScaleKind0 = 0xccd;
s32 gDogView13FovScaleKind0 = 0x2333;
s32 gDogView13EyeHeightKind1 = 0x6000;
s32 gDogView13TargetHeightScaleKind1 = 0xa66;
s32 gDogView13FovScaleKind1 = 0x2000;
s32 gDogView14EyeHeightKind0 = 0x74cd;
s32 gDogView14TargetHeightScaleKind0 = 0x1000;
s32 gDogView14FovScaleKind0 = 0x2c00;
s32 gDogView14EyeHeightKind1 = 0x6000;
s32 gDogView14TargetHeightScaleKind1 = 0x1266;
s32 gDogView14FovScaleKind1 = 0x219a;
s32 gDogView15EyeHeight = 0x8000;
s32 gDogView15TargetHeightScale = 0x3800;
s32 gDogView15FovScale = 0x3000;
s32 gDogShowView0EyeHeightKind0 = 0x2666;
s32 gDogShowView0TargetHeightScaleKind0 = 0x1e66;
s32 gDogShowView0FovScaleKind0 = 0x2800;
s32 gDogShowView0EyeHeightKind1 = 0x2000;
s32 gDogShowView0TargetHeightScaleKind1 = 0x1800;
s32 gDogShowView0FovScaleKind1 = 0x2333;
s32 gDogSizedNearViewTargetHeight = 0x2000;
s32 gDogShowView2EyeHeightKind0 = 0x3000;
s32 gDogShowView2TargetHeightScaleKind0 = 0x299a;
s32 gDogShowView2FovScaleKind0 = 0x3000;
s32 gDogShowView2EyeHeightKind1 = 0x3000;
s32 gDogShowView2TargetHeightScaleKind1 = 0x2666;
s32 gDogShowView2FovScaleKind1 = 0x2800;
s32 gDogShowView3EyeHeightKind0 = 0x5000;
s32 gDogShowView3TargetHeightScaleKind0 = 0x2800;
s32 gDogShowView3FovScaleKind0 = 0x3000;
s32 gDogShowView3EyeHeightKind1 = 0x3000;
s32 gDogShowView3TargetHeightScaleKind1 = 0x2ccd;
s32 gDogShowView3FovScaleKind1 = 0x3000;
s32 gDogShowView4EyeHeightKind0 = 0x2b33;
s32 gDogShowView4TargetHeightScaleKind0 = 0x299a;
s32 gDogShowView4FovScaleKind0 = 0x34cd;
s32 gFollowViewTargetAlong = 0x4000;
s32 gDogShowView4EyeHeightKind1 = 0x2b33;
s32 gDogShowView4TargetHeightScaleKind1 = 0x2000;
s32 gDogShowView4FovScaleKind1 = 0x3000;
s32 gDogShowView1EyeHeightKind0 = 0x3000;
s32 gDogShowView1TargetHeightScaleKind0 = 0x1800;
s32 gDogShowView1FovScaleKind0 = 0x2800;
s32 gDogShowView1EyeHeightKind1 = 0x2800;
s32 gDogShowView1TargetHeightScaleKind1 = 0x1333;
s32 gDogShowView1FovScaleKind1 = 0x2333;
s32 gFieldViewFov = 0x14000;
s32 gAllDogsSizedViewMinFov = 0xa000;
s32 gAllDogsSizedViewMaxFov = 0x50000;
s32 gOneDogViewHeightBase = 0x1b33;
s32 gOneDogViewHeightScale = 0x1852;
s32 gFrontViewDepthScale = 0xa000;
s32 gWalkViewHeightScale = 0x2000;
s32 gThreeDogViewHeightBase = 0x548;
s32 gThreeDogViewHeightScale = 0x1c7b;
s32 gDogSizedViewHeightBase = 0x1000;
s32 gDogSizedViewHeightScale = 0x18f6;
s32 gDogView19FovScale = 0x6800;
s32 gRandomDogViewRadiusScale = 0x12000;
s32 gRandomDogViewFov = 0x14000;
s32 gDogSizedView2Reach = 0x10000;
s32 gDogSizedView2HeightBase = 0x1b33;
s32 gDogView12EyeHeightKind1 = 0x3ccd;
s32 gDogSizedView2HeightScale = 0x1852;
s32 gDogSizedNearViewEyeReach = 0xa000;
s32 gDogSizedNearViewHeightScale = 0x3000;
s32 gDogSizedNearViewHeightBase = 0x11000;
s32 gDogSizedNearViewTargetReach = 0xf000;
s32 gDogView12FovScaleKind0 = 0x34cd;
s32 gDogSizedNearViewFovScale = 0x4000;
s32 gHeadingViewEyeAlong = -26624;
s32 gHeadingViewEyeLift = 0x4800;
s32 gHeadingViewTargetAlong = 0x4000;
s32 gHeadingViewFov = 0x14000;
s32 gFollowViewEyeAlong = -26624;
s32 gFollowViewEyeLift = 0x4800;
s32 gFixedViewTargetY = 0x3000;
s32 gFollowViewFov = 0x14000;
s32 gAgilityViewEyeUp = 0x13000;
s32 gAgilityViewEyeBack = 0x1b000;
s32 gAgilityFollowViewFov = 0x1e000;
s32 gAgilityCloseViewNarrowFov = 0xf000;
s32 gAgilityCloseViewWideFov = 0x14000;
s32 gFrontViewFovScale = 0x2666;
s32 gWalkViewHeightBase = 0x1666;
s32 gWalkViewDepthBase = 0x5000;
s32 gWalkViewDepthScale = 0x8000;
s32 gWalkViewTargetXScale = 0x800;
s32 gWalkViewTargetYBase = 0x1666;
s32 gWalkViewTargetYScale = 0x2000;
s32 gWalkViewFitHeightBase = 0x1800;
s32 gWalkViewFitHeightScale = 0x2666;
s32 gFixedEyeViewFovScale = 0x24cd;
s32 gDogSizedView2SizeScale = 0x2c00;
s32 gFixedViewEyeZ = 0xd800;
s32 gFixedViewTargetX = -12288;
s32 gFixedEyeViewFrontScale = -614;
s32 gFixedViewFov = 0xf000;
s32 gFrontViewEyeHeight = 0x2000;
s32 gFixedViewEyeX = -28672;
s32 gTwoDogViewHeightScale = 0x1f85;
s32 gFrontViewTargetHeightScale = 0x1ccd;
s32 gFixedEyeViewEyeY = 0x1800;
s32 gFixedEyeViewEyeZ = 0x12000;
s32 gDogTargetFrontScale = 0x666;
s32 gFixedEyeViewTargetHeightScale = 0x199a;
s32 gDogTargetHeightScale = 0x1800;
s32 gCircleViewFov = 0x14000;
s32 gTwoDogViewHeightBase = 0x5ec;
s32 gOrbitViewFov = 0x14000;

static inline void ComputeDogShowView_inline(struct CameraView *view, Vec3 *eyePos, s32 dogIndex, s32 *fovScalePtr,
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
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    fovSize = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale, fovSize), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

// Dog camera views 9 to 15: the same framing of the dog, each with its own constants
void ComputeDogView9(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView9FovScaleKind0, &gDogView9TargetHeightScaleKind0,
                                  &gDogView9EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView9FovScaleKind1, &gDogView9TargetHeightScaleKind1,
                                  &gDogView9EyeHeightKind1);
    }
}

void ComputeDogView10(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView10FovScaleKind0, &gDogView10TargetHeightScaleKind0,
                                  &gDogView10EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView10FovScaleKind1, &gDogView10TargetHeightScaleKind1,
                                  &gDogView10EyeHeightKind1);
    }
}

void ComputeDogView11(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView11FovScaleKind0, &gDogView11TargetHeightScaleKind0,
                                  &gDogView11EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView11FovScaleKind1, &gDogView11TargetHeightScaleKind1,
                                  &gDogView11EyeHeightKind1);
    }
}

void ComputeDogView12(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView12FovScaleKind0, &gDogView12TargetHeightScaleKind0,
                                  &gDogView12EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView12FovScaleKind1, &gDogView12TargetHeightScaleKind1,
                                  &gDogView12EyeHeightKind1);
    }
}

void ComputeDogView13(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView13FovScaleKind0, &gDogView13TargetHeightScaleKind0,
                                  &gDogView13EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView13FovScaleKind1, &gDogView13TargetHeightScaleKind1,
                                  &gDogView13EyeHeightKind1);
    }
}

void ComputeDogView14(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView14FovScaleKind0, &gDogView14TargetHeightScaleKind0,
                                  &gDogView14EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogView14FovScaleKind1, &gDogView14TargetHeightScaleKind1,
                                  &gDogView14EyeHeightKind1);
    }
}

void ComputeDogView15(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    s32 angle;
    s32 fovSize;
    s32 targetSize;
    void *dog;
    s32 eyeHeight;
    s32 targetScale;
    s32 fovScale;

    fovScale = gDogView15FovScale;
    targetScale = gDogView15TargetHeightScale;
    eyeHeight = gDogView15EyeHeight;
    dog = GetDogObject(dogIndex);
    view->mPos = *eyePos;
    view->mPos.y = eyeHeight;
    GetDogCameraTarget(dog, &view->mTarget);
    targetSize = GetDogScale(dog);
    view->mTarget.y = MUL_FIXED12_ROUNDED(targetScale, targetSize);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    fovSize = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(fovScale, fovSize), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

// Dog show camera views; the constants differ by the dog's breed flag
void ComputeDogShowView0(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView0FovScaleKind0,
                                  &gDogShowView0TargetHeightScaleKind0, &gDogShowView0EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView0FovScaleKind1,
                                  &gDogShowView0TargetHeightScaleKind1, &gDogShowView0EyeHeightKind1);
    }
}

void ComputeDogShowView2(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView2FovScaleKind0,
                                  &gDogShowView2TargetHeightScaleKind0, &gDogShowView2EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView2FovScaleKind1,
                                  &gDogShowView2TargetHeightScaleKind1, &gDogShowView2EyeHeightKind1);
    }
}

void ComputeDogShowView3(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView3FovScaleKind0,
                                  &gDogShowView3TargetHeightScaleKind0, &gDogShowView3EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView3FovScaleKind1,
                                  &gDogShowView3TargetHeightScaleKind1, &gDogShowView3EyeHeightKind1);
    }
}

void ComputeDogShowView4(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView4FovScaleKind0,
                                  &gDogShowView4TargetHeightScaleKind0, &gDogShowView4EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView4FovScaleKind1,
                                  &gDogShowView4TargetHeightScaleKind1, &gDogShowView4EyeHeightKind1);
    }
}

void ComputeDogShowView1(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (GetDogBreedBodyType(dog) == 0) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView1FovScaleKind0,
                                  &gDogShowView1TargetHeightScaleKind0, &gDogShowView1EyeHeightKind0);
    } else if (GetDogBreedBodyType(dog) == 1) {
        ComputeDogShowView_inline(view, eyePos, dogIndex, &gDogShowView1FovScaleKind1,
                                  &gDogShowView1TargetHeightScaleKind1, &gDogShowView1EyeHeightKind1);
    }
}

s32 gRandomDogViewHeight;
s32 gWalkViewEyeX;
s32 gRandomItemViewHeight;
s32 gFixedViewTargetZ;

// Camera that watches an item
void ComputeItemView(struct CameraView *view, Vec3 *eyePos, struct ItemObject *item) {
    if (!item) {
        return;
    }
    view->mPos = *eyePos;
    view->mTarget = item->mMotion.mPos;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = 0x14000;
}

// Camera that looks over the field without following a dog
void ComputeFieldView(struct CameraView *view, Vec3 *orbit) {
    s32 negX;
    Vec3 *inwardPtr;
    s32 reach;
    Vec3 inward;
    Vec3 eyeFlat;

    view->mPos = *orbit;
    negX = -view->mPos.x;
    inward.y = 0;
    inward.x = negX;
    inwardPtr = &inward;
    inward.z = -view->mPos.z;
    reach = gCameraGroundTargetDistance;
    NormalizeAndGetLength(inwardPtr, inwardPtr);
    eyeFlat.x = view->mPos.x;
    eyeFlat.y = 0;
    eyeFlat.z = view->mPos.z;
    AddScaledVec3(reach, &inward, &eyeFlat, &view->mTarget);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gFieldViewFov;
}

// Camera height and view angle grow with the dogs' summed size, by factors for their number
void ComputeAllDogsSizedView(struct CameraView *view, Vec3 *orbit, s32 aspect) {
    s32 negX;
    Vec3 *inwardPtr;
    s32 reach;
    s32 dogCount;
    s32 dogSlot;
    s32 minSize;
    s32 maxSize;
    void *dog;
    s32 size;
    s32 viewDistance;
    s32 sizeSum;
    s32 halfSum;
    s32 tripled;
    s32 frameHeight;
    s32 scale2;
    s32 scale1;
    s32 sevenHalves;
    s32 scale3;
    s32 angle;
    s32 minFov;
    s32 fov;
    s32 maxFov;
    Vec3 inward;
    Vec3 eyeFlat;

    view->mPos = *orbit;
    negX = -view->mPos.x;
    inward.y = 0;
    inward.x = negX;
    inwardPtr = &inward;
    inward.z = -view->mPos.z;
    reach = gCameraGroundTargetDistance;
    NormalizeAndGetLength(inwardPtr, inwardPtr);
    eyeFlat.x = view->mPos.x;
    eyeFlat.y = 0;
    eyeFlat.z = view->mPos.z;
    AddScaledVec3(reach, &inward, &eyeFlat, &view->mTarget);
    dogCount = 0;
    view->mUp.x = dogCount;
    view->mUp.y = 0x1000;
    maxSize = 0;
    view->mUp.z = dogCount;
    minSize = 0x64000;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject((s16) dogSlot);
        if (dog != NULL) {
            size = GetDogScale(dog);
            if (minSize > size) {
                minSize = size;
            }
            dogCount++;
            if (maxSize < size) {
                maxSize = size;
            }
        }
    }
    viewDistance = GetCameraViewDistance();
    sizeSum = SumDogScales();
    halfSum = sizeSum / 2;
    if (dogCount == 3) {
        sevenHalves = halfSum * 7;
        frameHeight = sevenHalves / 6;
        scale3 = gThreeDogViewHeightScale;
        view->mPos.y = gThreeDogViewHeightBase + MUL_FIXED12_ROUNDED(scale3, frameHeight);
    } else if (dogCount == 2) {
        tripled = halfSum * 3;
        frameHeight = tripled / 2;
        scale2 = gTwoDogViewHeightScale;
        view->mPos.y = gTwoDogViewHeightBase + MUL_FIXED12_ROUNDED(scale2, frameHeight);
    } else {
        frameHeight = halfSum << 1;
        scale1 = gOneDogViewHeightScale;
        view->mPos.y = gOneDogViewHeightBase + MUL_FIXED12_ROUNDED(scale1, frameHeight);
    }
    angle = FX_Atan2Idx(FX_Div(frameHeight, aspect), viewDistance);
    fov = ((s64) angle * 0x1680000 + 0x80000) >> 20;
    minFov = gAllDogsSizedViewMinFov;
    if (fov < minFov) {
        fov = minFov;
    }
    maxFov = gAllDogsSizedViewMaxFov;
    if (fov > maxFov) {
        fov = maxFov;
    }
    view->mFov = fov;
}

void ComputeDogSizedView(struct CameraView *view, Vec3 *orbit, s32 aspect, s32 dogIndex) {
    s32 negX;
    Vec3 *inwardPtr;
    s32 reach;
    s32 eyeX;
    s32 viewDistance;
    s32 doubleSize;
    s32 frameHeight;
    s32 heightScale;
    s32 angle;
    Vec3 inward;
    Vec3 eyeFlat;

    view->mPos = *orbit;
    negX = -view->mPos.x;
    inward.y = 0;
    inward.x = negX;
    inwardPtr = &inward;
    inward.z = -view->mPos.z;
    reach = gCameraGroundTargetDistance;
    NormalizeAndGetLength(inwardPtr, inwardPtr);
    eyeX = view->mPos.x;
    eyeFlat.y = 0;
    eyeFlat.x = eyeX;
    eyeFlat.z = view->mPos.z;
    AddScaledVec3(reach, &inward, &eyeFlat, &view->mTarget);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    viewDistance = GetCameraViewDistance();
    doubleSize = GetDogScale(GetDogObject(dogIndex)) << 1;
    frameHeight = doubleSize / 2 << 1;
    heightScale = gDogSizedViewHeightScale;
    view->mPos.y = gDogSizedViewHeightBase + MUL_FIXED12_ROUNDED(heightScale, frameHeight);
    angle = FX_Atan2Idx(FX_Div(frameHeight, aspect), viewDistance);
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

static inline s32 ScaleViewFov_inline(s32 size) {
    return MUL_FIXED12_ROUNDED_S64(gDogView19FovScale, size);
}

void ComputeDogView19(struct CameraView *view, Vec3 *eyePos, s32 dogIndex) {
    void *dog;
    s32 size;
    s32 angle;

    dog = GetDogObject(dogIndex);
    view->mPos = *eyePos;
    GetDogCameraTarget(dog, &view->mTarget);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    size = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(ScaleViewFov_inline(size), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

void RandomizeDogView(void) {
    s32 pick;
    s32 random;
    enum { DOG_VIEW_YAW_UNUSED } fraction;
    s32 degrees;
    s64 scaled;

    pick = rand();
    random = rand();
    fraction = (random << 0xc) / 0x7fff;
    degrees = MUL_FIXED12_ROUNDED(fraction, 0x168000);
    scaled = (s64) degrees * 0xb60b60b60bLL + 0x80000000000;
    gRandomDogViewYaw = (s32) (scaled >> 44);
    if (pick < 0x3fff) {
        gRandomDogViewHeight = 0x1000;
        return;
    }
    if (pick < 0x5fff) {
        gRandomDogViewHeight = 0x3000;
    } else {
        gRandomDogViewHeight = 0xa000;
    }
}

void ComputeRandomDogView(struct CameraView *view, s32 dogIndex) {
    void *dog;
    s32 radiusScale;
    s32 size;
    s32 eyeZ;
    s32 eyeX;
    s32 fieldRadius;

    dog = GetDogObject(dogIndex);
    GetDogCameraTarget(dog, &view->mTarget);
    radiusScale = gRandomDogViewRadiusScale;
    size = GetDogScale(dog);
    ComputeOrbitPos(&view->mPos, &view->mTarget, MUL_FIXED12_ROUNDED(size, radiusScale), 0, gRandomDogViewYaw);
    view->mPos.y = gRandomDogViewHeight;
    eyeZ = view->mPos.z;
    eyeX = view->mPos.x;
    fieldRadius = gField->mRadius;
    if (FX_Sqrt(MUL_FIXED12_ROUNDED(eyeX, eyeX) + MUL_FIXED12_ROUNDED(eyeZ, eyeZ)) > fieldRadius) {
        if (view->mPos.y < 0x8000) {
            view->mPos.y = 0x8000;
        }
    } else if (view->mPos.y < 0x1000) {
        view->mPos.y = 0x1000;
    }
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gRandomDogViewFov;
}

static inline s32 MaxWithFlag_inline(s32 value, s32 other, u32 *tookOther) {
    s32 flag;

    if (value < other) {
        flag = 1;
        value = other;
    } else {
        flag = 0;
    }
    *tookOther = flag;
    return value;
}

// Frames two spheres from a given camera position
void ComputeTwoSphereView(struct CameraView *view, void *pointA, s32 radiusA, void *pointB, s32 radiusB,
                          struct CameraView *eyeView, s32 aspect, s32 minFov, s32 maxFov) {
    s32 depthA;
    s32 offsetA;
    s32 tanX;
    s32 depthB;
    s32 offsetB;
    s32 tanXB;
    s32 depthC;
    s32 offsetC;
    s32 tanY;
    s32 depthD;
    s32 offsetD;
    s32 tanYB;
    s32 tanMax;
    s32 tookVertical;
    s32 angle;
    s32 fov;
    Vec3 middle;
    Vec3 relA;
    Vec3 relB;
    Vec3 side;
    Vec3 upVector;
    Vec3 forward;

    VEC_Add(pointA, pointB, &middle);
    middle.x = MUL_FIXED12_ROUNDED_S64(middle.x, 0x800);
    middle.y = MUL_FIXED12_ROUNDED_S64(middle.y, 0x800);
    middle.z = MUL_FIXED12_ROUNDED_S64(middle.z, 0x800);
    VEC_Subtract(pointA, &eyeView->mPos, &relA);
    VEC_Subtract(pointB, &eyeView->mPos, &relB);
    ComputeLevelCameraAxes(&side, &upVector, &forward, &eyeView->mPos, &middle);
    depthA = VEC_DotProduct(&relA, &forward);
    offsetA = VEC_DotProduct(&relA, &side);
    if (offsetA <= 0) {
        offsetA = -offsetA;
    }
    tanX = FX_Div(radiusA + offsetA, depthA);
    depthB = VEC_DotProduct(&relB, &forward);
    offsetB = VEC_DotProduct(&relB, &side);
    if (offsetB <= 0) {
        offsetB = -offsetB;
    }
    tanXB = FX_Div(radiusB + offsetB, depthB);
    if (tanXB > tanX) {
        tanX = tanXB;
    }
    depthC = VEC_DotProduct(&relA, &forward);
    offsetC = VEC_DotProduct(&relA, &upVector);
    if (offsetC <= 0) {
        offsetC = -offsetC;
    }
    tanY = FX_Div(radiusA + offsetC, depthC);
    depthD = VEC_DotProduct(&relB, &forward);
    offsetD = VEC_DotProduct(&relB, &upVector);
    if (offsetD <= 0) {
        offsetD = -offsetD;
    }
    tanYB = FX_Div(radiusB + offsetD, depthD);
    if (tanYB > tanY) {
        tanY = tanYB;
    }
    tanMax = FX_Div(tanX, aspect);
    tanMax = MaxWithFlag_inline(tanMax, tanY, (u32 *) &tookVertical);
    angle = ComputeAtanIdx(tanMax);
    fov = ((s64) angle * 0x1680000 + 0x80000) >> 20;
    if (fov < minFov) {
        fov = minFov;
    }
    if (fov > maxFov) {
        fov = maxFov;
    }
    view->mPos = eyeView->mPos;
    view->mTarget = middle;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = fov;
}

void RandomizeItemView(void) {
    s32 random;
    enum { ITEM_VIEW_YAW_UNUSED } fraction;
    s32 degrees;
    s64 scaled;
    s32 heightRandom;
    enum { ITEM_VIEW_HEIGHT_UNUSED } heightFraction;

    random = rand();
    fraction = (random << 0xc) / 0x7fff;
    degrees = MUL_FIXED12_ROUNDED(fraction, 0xf0000) + 0x3c000;
    scaled = (s64) degrees * 0xb60b60b60bLL + 0x80000000000;
    gRandomItemViewYaw = (s32) (scaled >> 44);
    heightRandom = rand();
    heightFraction = (heightRandom << 0xc) / 0x7fff;
    gRandomItemViewHeight = MUL_FIXED12_ROUNDED(heightFraction, 0x1b000) + 0x3000;
}

void ComputeRandomItemView(void *view, s32 dogIndex, struct ItemObject *item, s32 aspect) {
    void *dog;
    s32 yaw;
    Vec3 *itemPosPtr;
    Vec3 eyeView;
    Vec3 dogPos;
    Vec3 itemPos;
    Vec3 origin;

    dog = GetDogObject(dogIndex);
    if (!item) {
        return;
    }
    yaw = gRandomItemViewYaw;
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitPos(&eyeView, &origin, gField->mRadius, 0, yaw);
    eyeView.y = gRandomItemViewHeight;
    GetDogPos(dog, &dogPos);
    itemPosPtr = &itemPos;
    *itemPosPtr = item->mMotion.mPos;
    ComputeTwoSphereView(view, &dogPos, 0x1000, itemPosPtr, 0xa000, (struct CameraView *) (&eyeView), aspect, 0xa000,
                         0x3c000);
}

u16 gRandomItemViewYaw;
u16 gRandomDogViewYaw;

// Camera placed by a map tool entry
void ComputeMapToolView(struct CameraView *view, s32 entryIndex, s32 reach) {
    struct MapToolEntry *entry;
    const s16 *table;
    s32 pitchIndex;
    s32 yaw;
    s32 roll;
    const s16 *tableY;
    MtxFx43 *matrixPtr;
    const s16 *tableZ;
    MtxFx43 *matrixPtr2;
    s32 aheadX;
    s32 aheadY;
    s32 aheadZ;
    s32 upZ;
    s32 upY;
    s32 angleFx;
    MtxFx43 matrix;
    MtxFx43 rotation;

    entry = GetMapToolEntry(0xf, entryIndex);
    view->mPos = entry->mPos;
    table = FX_SinCosTable_;
    pitchIndex = entry->mRotX >> 4 << 1;
    yaw = entry->mRotY;
    roll = entry->mRotZ;
    MTX_RotX43_(&matrix, table[pitchIndex], table[pitchIndex + 1]);
    tableY = FX_SinCosTable_;
    MTX_RotY43_(&rotation, tableY[yaw >> 4 << 1], tableY[(yaw >> 4 << 1) + 1]);
    matrixPtr = &matrix;
    ConcatMtx43(matrixPtr, &rotation, matrixPtr);
    tableZ = FX_SinCosTable_;
    MTX_RotZ43_(&rotation, tableZ[roll >> 4 << 1], tableZ[(roll >> 4 << 1) + 1]);
    matrixPtr2 = &matrix;
    ConcatMtx43(matrixPtr2, &rotation, matrixPtr2);
    aheadX = matrix.mRows[2].x;
    view->mTarget.x = entry->mPos.x + MUL_FIXED12_ROUNDED(reach, aheadX);
    aheadY = matrix.mRows[2].y;
    view->mTarget.y = entry->mPos.y + MUL_FIXED12_ROUNDED(reach, aheadY);
    aheadZ = matrix.mRows[2].z;
    view->mTarget.z = entry->mPos.z + MUL_FIXED12_ROUNDED(reach, aheadZ);
    upZ = matrix.mRows[1].z;
    upY = matrix.mRows[1].y;
    view->mUp.x = matrix.mRows[1].x;
    view->mUp.y = upY;
    view->mUp.z = upZ;
    angleFx = entry->mUnk_28 << 0xc;
    view->mFov = angleFx / 2;
}

void ComputeDogSizedView2(struct CameraView *view, Vec3 *orbit, s32 aspect, s32 dogIndex) {
    s32 negX;
    Vec3 *inwardPtr;
    s32 reach;
    s32 eyeX;
    s32 viewDistance;
    s32 size;
    s32 sizeScale;
    s32 frameHeight;
    s32 heightScale;
    s32 angle;
    Vec3 inward;
    Vec3 eyeFlat;

    view->mPos = *orbit;
    negX = -view->mPos.x;
    inward.y = 0;
    inward.x = negX;
    inwardPtr = &inward;
    inward.z = -view->mPos.z;
    reach = gDogSizedView2Reach;
    NormalizeAndGetLength(inwardPtr, inwardPtr);
    eyeX = view->mPos.x;
    eyeFlat.y = 0;
    eyeFlat.x = eyeX;
    eyeFlat.z = view->mPos.z;
    AddScaledVec3(reach, &inward, &eyeFlat, &view->mTarget);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    viewDistance = GetCameraViewDistance();
    size = (GetDogScale(GetDogObject(dogIndex)) << 1) / 2;
    sizeScale = gDogSizedView2SizeScale;
    frameHeight = MUL_FIXED12_ROUNDED(size, sizeScale);
    heightScale = gDogSizedView2HeightScale;
    view->mPos.y = gDogSizedView2HeightBase + MUL_FIXED12_ROUNDED(heightScale, frameHeight);
    angle = FX_Atan2Idx(FX_Div(frameHeight, aspect), viewDistance);
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

void ComputeDogSizedNearView(struct CameraView *view, Vec3 *orbit, s32 aspect, s32 dogIndex) {
    s32 viewDistance;
    void *dog;
    s32 eyeReach;
    Vec3 *inwardPtr;
    s32 eyeX;
    s32 size;
    s32 targetReach;
    Vec3 *inwardPtr2;
    s32 eyeX2;
    s32 frameHeight;
    s32 fovScale;
    s32 angle;
    Vec3 inward;
    Vec3 eyeFlat;
    Vec3 inward2;
    Vec3 eyeFlat2;

    viewDistance = GetCameraViewDistance();
    dog = GetDogObject(dogIndex);
    eyeReach = gDogSizedNearViewEyeReach;
    inward.x = -orbit->x;
    inward.y = 0;
    inwardPtr = &inward;
    inward.z = -orbit->z;
    NormalizeAndGetLength(inwardPtr, inwardPtr);
    eyeX = orbit->x;
    eyeFlat.y = 0;
    eyeFlat.x = eyeX;
    eyeFlat.z = orbit->z;
    AddScaledVec3(eyeReach, &inward, &eyeFlat, &view->mPos);
    size = GetDogScale(dog);
    view->mPos.y = gDogSizedNearViewHeightBase + MUL_FIXED12_ROUNDED(gDogSizedNearViewHeightScale, size);
    targetReach = gDogSizedNearViewTargetReach;
    inward2.x = -orbit->x;
    inward2.y = 0;
    inwardPtr2 = &inward2;
    inward2.z = -orbit->z;
    NormalizeAndGetLength(inwardPtr2, inwardPtr2);
    eyeX2 = orbit->x;
    eyeFlat2.y = 0;
    eyeFlat2.x = eyeX2;
    eyeFlat2.z = orbit->z;
    AddScaledVec3(targetReach, &inward2, &eyeFlat2, &view->mTarget);
    view->mTarget.y = gDogSizedNearViewTargetHeight;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    frameHeight = (GetDogScale(dog) << 1) / 2;
    fovScale = gDogSizedNearViewFovScale;
    angle = FX_Atan2Idx(FX_Div(MUL_FIXED12_ROUNDED(frameHeight, fovScale), aspect), viewDistance);
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

void ComputeItemHeadingView(struct CameraView *view, struct ItemObject *item) {
    Vec3 axis;
    Vec3 upVector;
    Vec3 itemPos;
    s32 axisZ;
    s32 axisY;

    if (!item) {
        return;
    }
    itemPos = item->mMotion.mPos;
    axisZ = item->mMotion.mRotation.mRows[2].z;
    axisY = item->mMotion.mRotation.mRows[2].y;
    axis.x = item->mMotion.mRotation.mRows[2].x;
    axis.y = axisY;
    axis.z = axisZ;
    upVector.x = 0;
    upVector.y = 0x1000;
    upVector.z = 0;
    if (axis.y > 0) {
        axis.y /= 2;
        NormalizeVecUnlessTiny_inline2(&axis);
    }
    AddScaledVec3(gHeadingViewEyeAlong, &axis, &itemPos, &view->mPos);
    AddScaledVec3(gHeadingViewEyeLift, &upVector, &view->mPos, &view->mPos);
    AddScaledVec3(gHeadingViewTargetAlong, &axis, &itemPos, &view->mTarget);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gHeadingViewFov;
}

// Camera that follows item kinds 0x40 to 0x42, keeping its offset while a bubble is out
void ComputeItemFollowView(struct CameraView *view, struct ItemObject *item) {
    s32 kind;
    Vec3 *itemPosPtr;
    s32 axisZ;
    s32 axisY;
    s32 eyeAlong;
    Vec3 axis;
    Vec3 upVector;
    Vec3 itemPos;
    Vec3 shift;

    if (!item) {
        return;
    }
    kind = item->mStatus.mKind;
    if (kind != 0x40 && kind != 0x41 && kind != 0x42) {
        return;
    }
    if (IsBubblePresent(item) != 0) {
        itemPos = item->mMotion.mPos;
        VEC_Subtract(&itemPos, &view->mTarget, &shift);
        VEC_Add(&view->mPos, &shift, &view->mPos);
        view->mTarget = itemPos;
    } else {
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        axisZ = item->mMotion.mRotation.mRows[2].z;
        axisY = item->mMotion.mRotation.mRows[2].y;
        eyeAlong = gFollowViewEyeAlong;
        axis.x = item->mMotion.mRotation.mRows[2].x;
        axis.y = axisY;
        axis.z = axisZ;
        upVector.x = 0;
        upVector.y = 0x1000;
        upVector.z = 0;
        AddScaledVec3(eyeAlong, &axis, itemPosPtr, &view->mPos);
        AddScaledVec3(gFollowViewEyeLift, &upVector, &view->mPos, &view->mPos);
        AddScaledVec3(gFollowViewTargetAlong, &axis, &itemPos, &view->mTarget);
    }
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gFollowViewFov;
}

void ComputeAgilityFollowView(struct CameraView *view, s32 dogIndex) {
    void *dog;
    Vec3 touchPos;
    Vec3 dogTarget;
    Vec3 toTouch;

    dog = GetDogObject(dogIndex);
    if (dog != NULL) {
        GetAgilityTouchPos(&touchPos);
        GetDogCameraTarget(dog, &dogTarget);
        VEC_Subtract(&touchPos, &dogTarget, &toTouch);
        ClampVecLength(&toTouch, 0x1e000);
        AddScaledVec3(0x800, &toTouch, &dogTarget, &view->mTarget);
    } else {
        view->mTarget = ((struct MapToolEntry *) GetMapToolEntry(0, 0))->mPos;
    }
    view->mPos = view->mTarget;
    view->mPos.y += gAgilityViewEyeUp;
    view->mPos.z += gAgilityViewEyeBack;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gAgilityFollowViewFov;
}

void ComputeAgilityCloseView(struct CameraView *view, s32 dogIndex) {
    s32 kind;
    s32 wideFov;
    s32 narrowFov;

    kind = GetAgilityStartedKind();
    switch (kind) {
        case 1:
        case 2:
        case 3:
            wideFov = gAgilityCloseViewWideFov;
            GetDogCameraTarget(GetDogObject(dogIndex), &view->mTarget);
            view->mPos = view->mTarget;
            view->mPos.y += gAgilityViewEyeUp;
            view->mPos.z += gAgilityViewEyeBack;
            view->mUp.x = 0;
            view->mUp.y = 0x1000;
            view->mUp.z = 0;
            view->mFov = wideFov;
            return;
    }
    narrowFov = gAgilityCloseViewNarrowFov;
    GetDogCameraTarget(GetDogObject(dogIndex), &view->mTarget);
    view->mPos = view->mTarget;
    view->mPos.y += gAgilityViewEyeUp;
    view->mPos.z += gAgilityViewEyeBack;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = narrowFov;
}

void ComputeWalkDogView(struct CameraView *view, s32 dogIndex) {
    void *dog;
    s32 depthScale;
    s32 size;
    s32 heightScale;
    s32 eyeZ;
    s32 size2;
    s32 eyeY;
    s32 dogX;
    s32 xScale;
    s32 yScale;
    s32 size3;
    s32 depthScale2;
    s32 size4;
    s32 frameScale;
    s32 size5;
    s32 angle;

    dog = GetDogObject(dogIndex);
    depthScale = gWalkViewDepthScale;
    size = GetDogScale(dog);
    eyeZ = gWalkViewDepthBase + MUL_FIXED12_ROUNDED(size, depthScale);
    heightScale = gWalkViewHeightScale;
    size2 = GetDogScale(dog);
    eyeY = gWalkViewHeightBase + MUL_FIXED12_ROUNDED(size2, heightScale);
    view->mPos.x = gWalkViewEyeX;
    view->mPos.y = eyeY;
    view->mPos.z = eyeZ;
    GetDogPos(dog, &view->mTarget);
    dogX = view->mTarget.x;
    xScale = gWalkViewTargetXScale;
    view->mTarget.x = MUL_FIXED12_ROUNDED(dogX, xScale);
    yScale = gWalkViewTargetYScale;
    size3 = GetDogScale(dog);
    view->mTarget.y = gWalkViewTargetYBase + MUL_FIXED12_ROUNDED(size3, yScale);
    view->mTarget.z = 0;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    depthScale2 = gWalkViewDepthScale;
    size4 = GetDogScale(dog);
    frameScale = gWalkViewFitHeightScale;
    size5 = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(gWalkViewFitHeightBase + MUL_FIXED12_ROUNDED(size5, frameScale),
                                  gWalkViewDepthBase + MUL_FIXED12_ROUNDED(size4, depthScale2)));
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

// Camera that never moves
void ComputeFixedView(struct CameraView *view) {
    s32 eyeZ;
    s32 eyeY;
    s32 targetZ;
    s32 targetY;

    eyeZ = gFixedViewEyeZ;
    eyeY = gFixedViewEyeY;
    view->mPos.x = gFixedViewEyeX;
    view->mPos.y = eyeY;
    view->mPos.z = eyeZ;
    targetZ = gFixedViewTargetZ;
    targetY = gFixedViewTargetY;
    view->mTarget.x = gFixedViewTargetX;
    view->mTarget.y = targetY;
    view->mTarget.z = targetZ;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gFixedViewFov;
}

void ComputeDogFrontView(struct CameraView *view, s32 dogIndex) {
    void *dog;
    s32 heightScale;
    s32 size;
    s32 depthScale;
    s32 size2;
    s32 eyeZ;
    s32 eyeY;
    s32 fovScale;
    s32 size3;
    s32 angle;

    dog = GetDogObject(dogIndex);
    GetDogCameraTarget(dog, &view->mTarget);
    heightScale = gFrontViewTargetHeightScale;
    size = GetDogScale(dog);
    view->mTarget.y = MUL_FIXED12_ROUNDED(size, heightScale);
    depthScale = gFrontViewDepthScale;
    size2 = GetDogScale(dog);
    eyeZ = view->mTarget.z + MUL_FIXED12_ROUNDED(size2, depthScale);
    eyeY = gFrontViewEyeHeight;
    view->mPos.x = view->mTarget.x;
    view->mPos.y = eyeY;
    view->mPos.z = eyeZ;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    fovScale = gFrontViewFovScale;
    size3 = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(size3, fovScale), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

void ComputeFixedEyeDogView(struct CameraView *view, s32 dogIndex) {
    void *dog;
    s32 eyeZ;
    s32 eyeY;
    s32 heightScale;
    s32 size;
    s32 frontScale;
    s32 size2;
    s32 fovScale;
    s32 size3;
    s32 angle;
    Vec3 frontAxis;

    dog = GetDogObject(dogIndex);
    eyeZ = gFixedEyeViewEyeZ;
    eyeY = gFixedEyeViewEyeY;
    view->mPos.x = 0;
    view->mPos.y = eyeY;
    view->mPos.z = eyeZ;
    GetDogCameraTarget(dog, &view->mTarget);
    GetDogPos(dog, &view->mTarget);
    GetDogFrontAxis(dog, &frontAxis);
    heightScale = gFixedEyeViewTargetHeightScale;
    size = GetDogScale(dog);
    view->mTarget.y = MUL_FIXED12_ROUNDED(size, heightScale);
    frontScale = gFixedEyeViewFrontScale;
    size2 = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(size2, frontScale), &frontAxis, &view->mTarget, &view->mTarget);
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    fovScale = gFixedEyeViewFovScale;
    size3 = GetDogScale(dog);
    angle = ComputeAtanIdx(FX_Div(MUL_FIXED12_ROUNDED(size3, fovScale), VEC_Distance(&view->mTarget, &view->mPos)));
    view->mFov = (s32) (((s64) angle * 0x1680000 + 0x80000) >> 20);
}

// Camera circles the field, looking across it
void ComputeCircleAcrossView(struct CameraView *view, u16 yaw) {
    s32 eyeZ;
    Vec3 origin;

    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitPos(&view->mPos, &origin, gField->mRadius, 0, yaw);
    view->mPos.y = 0x14000;
    eyeZ = view->mPos.z;
    view->mTarget.x = -view->mPos.x;
    view->mTarget.y = 0;
    view->mTarget.z = -eyeZ;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gCircleViewFov;
}

// Camera circles the field, looking at its middle
void ComputeFieldCircleView(struct CameraView *view, u16 yaw) {
    Vec3 origin;

    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitPos(&view->mPos, &origin, gField->mRadius, 0, yaw);
    view->mPos.y = 0x1e000;
    view->mTarget.x = 0;
    view->mTarget.y = 0;
    view->mTarget.z = 0;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gCircleViewFov;
}

void ComputeOrbitView(struct CameraView *view, s32 radius, u16 yaw, s32 eyeHeight) {
    Vec3 origin;

    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    ComputeOrbitPos(&view->mPos, &origin, radius, 0, yaw);
    view->mPos.y = eyeHeight;
    view->mTarget.x = 0;
    view->mTarget.y = 0;
    view->mTarget.z = 0;
    view->mUp.x = 0;
    view->mUp.y = 0x1000;
    view->mUp.z = 0;
    view->mFov = gOrbitViewFov;
}

s32 ComputeDogCenter(Vec3 *center) {
    s32 count;
    s16 dogSlot;
    void *dog;
    s32 inverse;
    s32 sumX;
    s32 sumY;
    s32 sumZ;
    Vec3 dogPos;

    count = 0;
    center->x = count;
    center->y = count;
    center->z = count;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject(dogSlot);
        if (dog != NULL && GetDogCameraSkipBit(dog) == 0) {
            GetDogPos(dog, &dogPos);
            VEC_Add(&dogPos, center, center);
            count++;
        }
    }
    if (count > 0) {
        inverse = FX_Inv(count << 0xc);
        sumX = center->x;
        center->x = MUL_FIXED12_ROUNDED(sumX, inverse);
        sumY = center->y;
        center->y = MUL_FIXED12_ROUNDED(sumY, inverse);
        sumZ = center->z;
        center->z = MUL_FIXED12_ROUNDED(sumZ, inverse);
    }
    return count;
}

// Finds the leftmost and rightmost dogs as seen from the camera
void FindOutermostDogs(s16 *leftSlot, s16 *rightSlot, Vec3 *eye, Vec3 *forward, Vec3 *side) {
    s16 dogSlot;
    s32 minRatio;
    s32 maxRatio;
    void *dog;
    s32 size;
    s32 sideDist;
    s32 ratio;
    Vec3 relative;
    Vec3 headPos;

    minRatio = 0x64000;
    *rightSlot = -1;
    *leftSlot = -1;
    maxRatio = -minRatio;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        dog = GetDogObject(dogSlot);
        if (dog != NULL && GetDogCameraSkipBit(dog) == 0) {
            GetDogPos(dog, &headPos);
            size = GetDogScale(dog);
            headPos.y += MUL_FIXED12_ROUNDED(size, 0x2000);
            VEC_Subtract(&headPos, eye, &relative);
            sideDist = VEC_DotProduct(&relative, side);
            ratio = FX_Div(sideDist, VEC_DotProduct(&relative, forward));
            if (ratio < minRatio) {
                *leftSlot = dogSlot;
                minRatio = ratio;
            }
            if (ratio > maxRatio) {
                maxRatio = ratio;
                *rightSlot = dogSlot;
            }
        }
    }
}

s32 GetDogViewMargin(s32 dogIndex) {
    s32 size;

    size = GetDogScale(GetDogObject(dogIndex));
    return MUL_FIXED12_ROUNDED(size, 0x3000);
}

void GetDogCameraTarget(struct DogObject *dog, Vec3 *target) {
    s32 heightScale;
    s32 size;
    s32 frontScale;
    s32 size2;
    Vec3 frontAxis;

    GetDogPos(dog, target);
    GetDogFrontAxis(dog, &frontAxis);
    heightScale = gDogTargetHeightScale;
    size = GetDogScale(dog);
    target->y += MUL_FIXED12_ROUNDED(size, heightScale);
    frontScale = gDogTargetFrontScale;
    size2 = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(size2, frontScale), &frontAxis, target, target);
}
