#include "ov003/code_02186680.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"
#include "registers.h"

void UpdateDogState331(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 5, 0x57, secondAnimEnded);
}

void UpdateDogState332(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 6, 0x2f, secondAnimEnded);
}

void UpdateDogState333(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 7, 0x7f, secondAnimEnded);
}

void UpdateDogState334(struct DogObject *dog) {
    BOOL secondAnimEnded;

    secondAnimEnded = IsDogLayerAnimAtEnd(dog, 1);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 8, 0x7f, secondAnimEnded);
}

void UpdateDogPoseEarDragState(struct DogObject *dog, s32 pose, s32 pointIndex) {
    struct FieldControl *view;
    s32 moveY;
    s32 moveX;
    s32 moveTimer;
    s32 index;
    s32 offsetY;
    s32 offsetZ;
    s32 offsetX;
    s32 distanceSquared;
    s32 scale;
    s32 radius;
    s32 lookScale;
    Vec3 cameraDir;
    Vec3 offset;

    AddDogStat(dog, 5, 0xa);
    UpdateDogTapCameraReset(dog, 1);
    dog->mCounters.mOffPointFrames = 0;
    view = gFieldControl;
    moveY = view->mTouchMoveY;
    moveX = view->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        moveTimer = dog->mCounters.mTouchMoveLevel;
        if (moveTimer != 0) {
            dog->mCounters.mTouchMoveLevel = moveTimer - 1;
        }
    }
    UpdateDogFaceAndLook(dog);
    dog->mCursorKind = 1;
    index = (s16) pointIndex;
    cameraDir = gFieldControl->mCamera->mCamera.mForward;
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mEarDragPoints[index], &dog->mTouchPoints[index]);
    VEC_Subtract(&dog->mEarDragPoints[index], &dog->mHeadPos, &offset);
    offsetY = offset.y;
    offsetZ = offset.z;
    offsetX = offset.x;
    distanceSquared = MUL_FIXED12_ROUNDED(offsetZ, offsetZ) +
                      (MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(offsetY, offsetY));
    scale = GetDogScale(dog);
    radius = MUL_FIXED12_ROUNDED(scale, 0x19a0);
    if (distanceSquared < MUL_FIXED12_ROUNDED(radius, radius)) {
        AddScaledVec3(FX_Div(radius, FX_Sqrt(distanceSquared)), &offset, &dog->mHeadPos, &dog->mEarDragPoints[index]);
    }
    lookScale = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(lookScale, -0x280a), &cameraDir, &dog->mPos, &offset);
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &offset);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 ||
        IsTouchHeldNear(
            gDogFieldControl, &dog->mTouchPoints[index],
            MulFixedRoundedWide_inline(MulFixedRoundedWide_inline(GetDogScale(dog), GetDogScale(dog)), 0x334)) == 0) {
        if (PickRandomBelow_inline(4) == 0) {
            SetDogState(dog, (s16) (pose + 0x13d));
            return;
        }
        SetDogState(dog, (s16) (pose + 0xec));
        return;
    }
    if (TryStartDogCondition2State(dog, pose) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    switch (pose) {
        case 1:
            SetDogState(dog, (s16) (pointIndex + 0x161));
            return;
        case 3:
            SetDogState(dog, (s16) (pointIndex + 0x163));
            return;
        case 4:
            SetDogState(dog, (s16) (pointIndex + 0x165));
            return;
        default:
            SetDogState(dog, (s16) (pose + 0x13d));
            return;
    }
}

void UpdateDogState335(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 0, 0);
}

void UpdateDogState336(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 1, 0);
}

void UpdateDogState337(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState338(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 3, 0);
}

void UpdateDogState339(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 4, 0);
}

void UpdateDogState340(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 5, 0);
}

void UpdateDogState341(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 6, 0);
}

void UpdateDogState342(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 7, 0);
}

void UpdateDogState343(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 8, 0);
}

void UpdateDogState344(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 0, 1);
}

void UpdateDogState345(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 1, 1);
}

void UpdateDogState346(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState347(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 3, 1);
}

void UpdateDogState348(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 4, 1);
}

void UpdateDogState349(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 5, 1);
}

void UpdateDogState350(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 6, 1);
}

void UpdateDogState351(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 7, 1);
}

void UpdateDogState352(struct DogObject *dog) {
    UpdateDogPoseEarDragState(dog, 8, 1);
}

void UpdateDogState353(struct DogObject *dog) {
    BOOL frameReached;
    s32 touchedPoint;
    BOOL reacted;

    frameReached = IsDogAnimFrameAtLeast(dog, 7);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 1) != 0 ? TRUE : TryStartDogTouchState(dog, 1, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (frameReached == 0) {
        return;
    }
    SetDogState(dog, 0x167);
}

void UpdateDogState354(struct DogObject *dog) {
    BOOL frameReached;
    s32 touchedPoint;
    BOOL reacted;

    frameReached = IsDogAnimFrameAtLeast(dog, 7);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 1) != 0 ? TRUE : TryStartDogTouchState(dog, 1, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (frameReached == 0) {
        return;
    }
    SetDogState(dog, 0x168);
}

void UpdateDogState355(struct DogObject *dog) {
    BOOL frameReached;
    s32 touchedPoint;
    BOOL reacted;

    frameReached = IsDogAnimFrameAtLeast(dog, 7);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 3) != 0 ? TRUE : TryStartDogTouchState(dog, 3, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (frameReached == 0) {
        return;
    }
    SetDogState(dog, 0x169);
}

void UpdateDogState356(struct DogObject *dog) {
    BOOL frameReached;
    s32 touchedPoint;
    BOOL reacted;

    frameReached = IsDogAnimFrameAtLeast(dog, 7);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 3) != 0 ? TRUE : TryStartDogTouchState(dog, 3, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (frameReached == 0) {
        return;
    }
    SetDogState(dog, 0x16a);
}

void UpdateDogState357(struct DogObject *dog) {
    BOOL frameReached;
    s32 touchedPoint;
    BOOL reacted;

    frameReached = IsDogAnimFrameAtLeast(dog, 4);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 4) != 0 ? TRUE : TryStartDogTouchState(dog, 4, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (frameReached == 0) {
        return;
    }
    SetDogState(dog, 0x16b);
}

void UpdateDogState358(struct DogObject *dog) {
    BOOL frameReached;
    s32 touchedPoint;
    BOOL reacted;

    frameReached = IsDogAnimFrameAtLeast(dog, 4);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 4) != 0 ? TRUE : TryStartDogTouchState(dog, 4, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (frameReached == 0) {
        return;
    }
    SetDogState(dog, 0x16c);
}

void UpdateDogState359(struct DogObject *dog) {
    BOOL chanceHit;
    s32 touchedPoint;
    BOOL reacted;

    chanceHit = FALSE;
    if (dog->mStateFrames > 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            chanceHit = TRUE;
        }
    }
    IncrementDogTrickHeldFrames(dog);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 1) != 0 ? TRUE : TryStartDogTouchState(dog, 1, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (chanceHit == 0) {
        return;
    }
    SetDogState(dog, 0x16d);
}

void UpdateDogState360(struct DogObject *dog) {
    BOOL chanceHit;
    s32 touchedPoint;
    BOOL reacted;

    chanceHit = FALSE;
    if (dog->mStateFrames > 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            chanceHit = TRUE;
        }
    }
    IncrementDogTrickHeldFrames(dog);
    touchedPoint = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedPoint);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedPoint != 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    reacted = SetDogTouchActionState(dog, 1) != 0 ? TRUE : TryStartDogTouchState(dog, 1, 0x1f, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (chanceHit == 0) {
        return;
    }
    SetDogState(dog, 0x16e);
}
