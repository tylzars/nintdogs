#include "code_020aa218.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020a6ff8.h"
#include "code_020a7af4.h"
#include "main/code_020ae7b8.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "code_020033f8.h"
#include "code_0206810c.h"
#include "main/code_020a8df4.h"
#include "code_020b0e44.h"
#include "code_020a9624.h"
#include "code_020aff08.h"
#include "code_020b23f4.h"
#include "main/code_020c8354.h"
#include "animation_lookup.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020bc788.h"
#include "fixed_vector_operations.h"
#include "code_020682a4.h"
#include "sin_cos_table.h"
#include "itcm/code_01ffe698.h"
#include "main/code_02111ea4.h"
#include "code_020a54c0.h"

// flight modes of a disc: DiscWork.mFlightMode
#define DISC_FLIGHT_GLIDE 0
#define DISC_FLIGHT_BOUNCED 1
#define DISC_FLIGHT_DROPPED 2

#define DOG_SOUND_DISC_CATCH 0x21

const u8 gStringToyJoint01Name[16] = "joint01";
const u8 gStringToyJoint02Name[16] = "joint02";
const u8 gStringToyJoint04Name[16] = "joint04";
const u8 gStringToyJoint05Name[16] = "joint05";
const u8 gStringToyJoint03Name[16] = "joint03";
s32 gStringToyGravity = 0x42;
s32 gDiscNearFlatSpeedHigh = 0x614;
s32 gDiscMoveLevelPerFrame = 0x40000;
s32 gDiscHardGravity = -119;
s32 gDiscSoftGravity = -41;
s32 gDiscFixedGravity = -115;
s32 gDiscSoftSwipe = 0x333;
s32 gDiscHardSwipe = 0xe66;
s32 gDiscBounceScaleY = 0x4cd;
s32 gDiscBounceScaleXZ = 0xccd;
s32 gDiscLiftPerSpeed = 0x19a;
s32 gDiscMaxLift = 0x81;
s32 gDiscCurvePerSpeed = 0x7b;
s32 gDiscSpinPerSpeed = 0xb33;
s32 gDiscTiltRange = 0xccd;
s32 gDiscFlatSpeedHigh = 0x666;
s32 gDiscPitchPerSpeed = 0x29;
s32 gDiscWallDragRate = 8;
s32 gDiscSideScaleHigh = 0x333;
s32 gDiscForwardScaleHigh = 0x75c;
s32 gDiscSideScaleLow = 0x333;
s32 gDiscUpScaleLow = 0x333;
s32 gDiscForwardScaleLow = 0x4cd;
s32 gDiscFixedSideScale = 0x333;
s32 gDiscFixedForwardScale = 0x733;
s32 gThrowSwipeMax = 0x41000;
s32 gThrowSwipeKnee = 0x28000;
s32 gThrowSwipeKneeOutput = 0xb33;
s32 gDiscTiltScale = 0x1800;
s32 gStringToyPointRadius = 0x19a;
s32 gDiscRiseDragRate = 0x52;
s32 gDiscDefaultGravity = -410;
s32 gStringToyFloorKeepScale = 0xccd;
s32 gDiscThrowMinSpeed = 0x2cd;
s32 gDiscNearFlatUpY = 0xfd7;
s32 gDiscLeaningUpY = 0xf1f;
s32 gDiscTiltedUpY = 0xe66;
s32 gDiscMidUpY = 0xf85;
s32 gStringToyThrowForwardScale = 0x21;
s32 gDiscFlatSpeedLow = 0x466;
s32 gDiscLeaningSpeedLow = 0x333;
s32 gDiscLeaningSpeedHigh = 0x59a;
s32 gDiscNearFlatSpeedLow = 0x400;
s32 gDiscThrowMaxSwipeX = 0x7ae;
s32 gStringToyPushGain = 0xcd;
s32 gStringToyDogRadius = 0x19a;
s32 gDiscBounceSpinScale = 0xe66;
s32 gDiscFallDragRate = 0x29;
s32 gStringToyThrowSideScale = 0x10;
s32 gStringToyThrowUpScale = 0x21;
s32 gStringToyVelocityScale = 0xfd7;
s32 gStringToyDogHitSpeed = 0x333;
s32 gStringToyGrabRadius = 0x4cd;

void UpdateHeldRopeItem(struct ItemObject *item) {
    struct RopeItemWork *rope;
    void *control;
    void *dog;
    s32 viewY;
    struct RopeItemWork *ropeAfter;
    s32 speed;
    Vec3 heldPos;
    Vec3 aheadPos;
    Vec3 rightDir;

    rope = item->mWork;
    control = GetFieldControl(item->mStatus.mControlIndex);
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (control != NULL) {
        GetPosAheadOfCamera(item, &heldPos, 0xb000);
        if (item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH) {
            rope->mPoints[0] = heldPos;
            if (IsTouchPressedNear(control, rope->mPoints, 0x4000)) {
                RequestItemDrag(item);
                PlayItemSound(&item->mSound, 5);
            }
        } else {
            GetTouchPointFacingCamera(control, rope, &heldPos);
            if (rope->mPoints[0].y < 0) {
                rope->mPoints[0].y = 0;
            }
            rope->mVelocities[0].x = 0;
            rope->mVelocities[0].y = 0;
            rope->mVelocities[0].z = 0;
            if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
                PlayItemSound(&item->mSound, 5);
            }
        }
    }
    if (dog != NULL) {
        GetDogMouthPos(dog, &rope->mPoints[10]);
        rope->mVelocities[10].x = 0;
        rope->mVelocities[10].y = 0;
        rope->mVelocities[10].z = 0;
    } else {
        GetPosAheadOfCamera(item, &aheadPos, 0x1a000);
        viewY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        rightDir.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        rightDir.y = viewY;
        rightDir.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        AddScaledVec3(0x3000, &rightDir, &aheadPos, &rope->mPoints[10]);
        rope->mPoints[10].y = 0;
        rope->mVelocities[10].x = 0;
        rope->mVelocities[10].y = 0;
        rope->mVelocities[10].z = 0;
    }
    UpdateRopeItemPoints(item);
    if (item->mStatus.mState == ITEM_STATE_DRAG_GRAB) {
        HitDogsWithRope(item);
        SignalRopeSweep(item);
        CheckRopeJumps(item);
    }
    ropeAfter = item->mWork;
    if (ropeAfter->mPoints[5].y < 0x1000 && ropeAfter->mVelocities[5].y < 0) {
        PlayItemSoundValue(&item->mSound, 0, VEC_Mag(&ropeAfter->mVelocities[5]));
    }
    if (ropeAfter->mPoints[5].y > 0x5000 && (speed = VEC_Mag(&ropeAfter->mVelocities[5])) > 0x1000) {
        PlayItemSoundValue(&item->mSound, 6, speed);
    }
    item->mMotion.mPos = rope->mPoints[10];
}

void UpdateRopeItemState(struct ItemObject *item) {
    s32 state;
    s16 dogIndex;
    struct RopeItemWork *rope;
    void *dog;
    Vec3 push;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateHeldRopeItem(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateHeldRopeItem(item);
            rope = item->mWork;
            push.x = 0;
            push.y = 0;
            push.z = 0;
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = GetDogObject(dogIndex);
                if (dog != NULL && IsDogInCatchWindow(dog) &&
                    PushOutOfDogFront(dog, &rope->mPoints[10], 0x4000, &push)) {
                    RequestItemState(item, ITEM_STATE_DRAG_GRAB, dogIndex, -1);
                    return;
                }
            }
            return;
        case ITEM_STATE_DRAG_GRAB:
            UpdateHeldRopeItem(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_FREE:
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
        default:
            return;
    }
}

void PlaceRopeItem(struct ItemObject *item) {
    struct ItemObject *shadow;
    struct ItemObject *shadowAgain;

    if (item != NULL) {
        item->mModelObject.mPos.x = 0;
        item->mModelObject.mPos.y = 0;
        item->mModelObject.mPos.z = 0;
        MTX_Identity43_(&item->mModelObject.mModelMtx);
    }
    shadow = item->mShadow;
    if (shadow == NULL) {
        return;
    }
    shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    shadowAgain = item->mShadow;
    shadowAgain->mModelObject.mNode.mListFlags |= 1;
}

void UpdateRopeMoveLevel(struct ItemObject *item) {
    s32 velX;
    BOOL isFast;
    s32 velY;
    s32 velZ;
    u32 absX;
    s32 absZ;
    s32 absY;
    s32 sumXY;
    s32 isDragged;
    struct RopeItemWork *work;
    Vec3 velocity;

    GetFieldControl(item->mStatus.mControlIndex);
    work = item->mWork;
    velocity = work->mVelocities[5];
    velX = velocity.x;
    if (velX > 0x2000) {
        isFast = TRUE;
    } else if (velX < -0x2000) {
        isFast = TRUE;
    } else {
        velY = velocity.y;
        if (velY > 0x2000) {
            isFast = TRUE;
        } else if (velY < -0x2000) {
            isFast = TRUE;
        } else {
            velZ = velocity.z;
            isFast = velZ > 0x2000 ? TRUE : velZ < -0x2000;
        }
    }
    if (!isFast) {
        absY = velocity.y;
        absX = velocity.x;
        if (absY <= 0) {
            absY = -absY;
        }
        absZ = velocity.z;
        if ((s32) absX <= 0) {
            absX = -absX;
        }
        if (absZ <= 0) {
            absZ = -absZ;
        }
        sumXY = absX + absY;
        isDragged = item->mStatus.mState == ITEM_STATE_DRAG;
        item->mStatus.mMoveLevel += (absZ + sumXY << isDragged + 6);
    }
    item->mStatus.mMoveLevel -= 0xa000;
    if (item->mStatus.mMoveLevel > 0x7530000) {
        item->mStatus.mMoveLevel = 0x7530000;
    }
    if (item->mStatus.mMoveLevel < 0x3e8000) {
        item->mStatus.mMoveLevel = 0x3e8000;
    }
}

void SetDiscShape(s32 shapeIndex, struct ItemObject *item) {
    struct DiscShape *shape;
    s32 radius;
    s32 halfHeight;
    s32 hitBase;
    struct DiscShape *shapeAgain;

    shape = &gDiscShapes[shapeIndex];
    shapeAgain = &gDiscShapes[shapeIndex];
    item->mRadius = shape->mRadius;
    radius = shape->mRadius;
    halfHeight = shapeAgain->mHalfHeight;
    item->mHalfExtents.x = radius;
    item->mHalfExtents.y = halfHeight;
    item->mHalfExtents.z = radius;
    hitBase = shape->mRadius;
    item->mHitRadius = MUL_FIXED12_ROUNDED(hitBase, 0x800);
    item->mFaceWeights[0] = 0x29;
    item->mFaceWeights[1] = 0x29;
    item->mFaceWeights[2] = 0x29;
    item->mFaceWeights[3] = 0x5000;
    item->mFaceWeights[4] = 0x29;
    item->mFaceWeights[5] = 0x29;
    item->mGripLength = shape->mGripLength;
    item->mGripThickness = shapeAgain->mHalfHeight;
    item->mGripOffsetKind = 4;
    item->mUprightAxis = 0;
    item->mHoldKind = 0;
    item->mStatus.mShadowScale = shape->mShadowScale;
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
}

BOOL IsItemStillHigh(struct ItemObject *item) {
    if (item->mStatus.mActiveFrames > 0x78 && item->mMotion.mPos.y > 0xa000) {
        return TRUE;
    }
    return FALSE;
}

s32 GetRopeItemPoint1Height(struct ItemObject *item) {
    struct RopeItemWork *rope = item->mWork;

    return rope->mPoints[1].y;
}

BOOL IsDiscJToOItem(struct ItemObject *item) {
    s32 kindOffset;

    kindOffset = item->mStatus.mKind - 0x29;
    switch (kindOffset) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            return TRUE;
        default:
            return FALSE;
    }
}

s32 RemapThrowSwipe(s32 input) {
    s32 maxInput;
    s32 slope;

    maxInput = gThrowSwipeMax;
    if (input > maxInput) {
        return 0x1000;
    }
    if (input > gThrowSwipeKnee) {
        return gThrowSwipeKneeOutput +
               MUL_FIXED12_ROUNDED(input - gThrowSwipeKnee,
                                   FX_Div(0x1000 - gThrowSwipeKneeOutput, maxInput - gThrowSwipeKnee));
    }
    if (input > -gThrowSwipeKnee) {
        slope = FX_Div(gThrowSwipeKneeOutput, gThrowSwipeKnee);
        return MUL_FIXED12_ROUNDED(input, slope);
    }
    if (input <= -maxInput) {
        return -0x1000;
    }
    return MUL_FIXED12_ROUNDED(input + gThrowSwipeKnee,
                               FX_Div(0x1000 - gThrowSwipeKneeOutput, maxInput - gThrowSwipeKnee)) -
           gThrowSwipeKneeOutput;
}

void ClassifyDiscThrow(struct ItemObject *item, struct Motion *motion, Vec3 *upAxis, s32 swipeX, s32 swipeY) {
    s32 speedZ;
    struct DiscWork *disc;
    s32 minSpeed;
    s32 throwCode;
    s32 upY;

    speedZ = motion->mVelocity.z;
    disc = item->mWork;
    if (speedZ <= 0) {
        speedZ = -speedZ;
    }
    minSpeed = gDiscThrowMinSpeed;
    if (swipeX <= 0) {
        swipeX = -swipeX;
    }
    if (speedZ < minSpeed) {
        throwCode = 0;
    } else if (swipeX > gDiscThrowMaxSwipeX) {
        throwCode = 0xc;
    } else {
        upY = upAxis->y;
        throwCode = upY < gDiscTiltedUpY          ? 0xb
                    : upY < gDiscLeaningUpY       ? speedZ < gDiscLeaningSpeedLow    ? 0xa
                                                    : speedZ < gDiscLeaningSpeedHigh ? 9
                                                                                     : 8
                    : upY < gDiscNearFlatUpY      ? speedZ < gDiscNearFlatSpeedLow    ? 7
                                                    : speedZ < gDiscNearFlatSpeedHigh ? 6
                                                    : upY > gDiscMidUpY               ? 4
                                                                                      : 5
                    : speedZ < gDiscFlatSpeedLow  ? 1
                    : speedZ < gDiscFlatSpeedHigh ? 2
                                                  : 3;
    }
    switch (throwCode) {
        case 0:
            disc->mThrowClass = 0;
            return;
        case 1:
            disc->mThrowClass = 3;
            return;
        case 2:
            disc->mThrowClass = 5;
            return;
        case 3:
            disc->mThrowClass = 6;
            return;
        case 4:
            disc->mThrowClass = 5;
            return;
        case 5:
            disc->mThrowClass = 7;
            return;
        case 6:
            disc->mThrowClass = 4;
            return;
        case 7:
            disc->mThrowClass = 2;
            return;
        case 8:
            disc->mThrowClass = 8;
            return;
        case 9:
            disc->mThrowClass = 9;
            return;
        case 0xa:
            disc->mThrowClass = 2;
            return;
        case 0xb:
            disc->mThrowClass = 1;
            return;
        case 0xc:
            disc->mThrowClass = 2;
            return;
    }
}

void InitFrisbeeAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_A);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = gDiscShapes;
    SetDiscShape(0, item);
}

void InitFrisbeeBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_B);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[1];
    SetDiscShape(1, item);
}

void InitFrisbeeCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_C);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[2];
    SetDiscShape(2, item);
}

void InitFrisbeeDItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_D);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[3];
    SetDiscShape(3, item);
}

void InitFrisbeeEItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_E);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[4];
    SetDiscShape(4, item);
}

void InitFrisbeeFItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_F);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[5];
    SetDiscShape(5, item);
}

void InitFrisbeeHItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_H);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[7];
    SetDiscShape(7, item);
}

void InitFrisbeeIItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_I);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[8];
    SetDiscShape(8, item);
}

void InitFrisbeeJItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_J);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[9];
    SetDiscShape(9, item);
}

void InitFrisbeeKItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_K);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[10];
    SetDiscShape(0xa, item);
}

void InitFrisbeeLItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_L);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[11];
    SetDiscShape(0xb, item);
}

void InitFrisbeeMItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_M);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[12];
    SetDiscShape(0xc, item);
}

void InitFrisbeeNItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_N);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[13];
    SetDiscShape(0xd, item);
}

void InitFrisbeeOItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_O);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[14];
    SetDiscShape(0xe, item);
}

void InitFrisbeeGItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct DiscWork *disc;

    InitItem(item, ITEM_KIND_FRISBEE_G);
    item->mEnterStateCallback = EnterDiscState;
    item->mUpdateStateCallback = UpdateDiscState;
    item->mRemoveCallback = NopRemoveFrisbeeItem;
    item->mDebugCallback = SkipFrisbeeDebugRows;
    item->mWork = HeapAlloc(heap, 0x18);
    disc = item->mWork;
    disc->mSpinPerFrame = NULL;
    disc->mShape = &gDiscShapes[6];
    SetDiscShape(6, item);
}

void NopRemoveFrisbeeItem(struct ItemObject *item) {}

void StartDiscCatch(struct ItemObject *item) {
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 forwardAxis;
    MtxFx43 jointMtx;
    MtxFx43 twistMtx;
    Vec3 jointForward;
    struct DogObject *dog;
    struct DiscWork *disc;
    s32 forwardZ;
    s32 forwardY;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    disc = item->mWork;
    GetDogJointRotation(dog, &jointMtx, 0xc);
    upAxis.x = jointMtx.mRows[1].x;
    upAxis.y = jointMtx.mRows[1].y;
    upAxis.z = jointMtx.mRows[1].z;
    forwardZ = item->mMotion.mRotation.mRows[2].z;
    forwardY = item->mMotion.mRotation.mRows[2].y;
    forwardAxis.x = item->mMotion.mRotation.mRows[2].x;
    forwardAxis.y = forwardY;
    forwardAxis.z = forwardZ;
    VEC_CrossProduct(&upAxis, &forwardAxis, &sideAxis);
    if (LENGTH_SQUARED(sideAxis) >= gMinNormalizeLengthSquared) {
        NormalizeAndGetLength(&sideAxis, &sideAxis);
    }
    VEC_CrossProduct(&sideAxis, &upAxis, &forwardAxis);
    item->mMotion.mRotation.mRows[0].x = sideAxis.x;
    item->mMotion.mRotation.mRows[0].y = sideAxis.y;
    item->mMotion.mRotation.mRows[0].z = sideAxis.z;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = forwardAxis.x;
    item->mMotion.mRotation.mRows[2].y = forwardAxis.y;
    item->mMotion.mRotation.mRows[2].z = forwardAxis.z;
    jointForward.x = jointMtx.mRows[2].x;
    jointForward.y = jointMtx.mRows[2].y;
    jointForward.z = jointMtx.mRows[2].z;
    MTX_RotAxis43(&twistMtx, &jointForward, -FX_SinCosTable_[0x140], FX_SinCosTable_[0x141]);
    ConcatMtx43(&item->mMotion.mRotation, &twistMtx, &item->mMotion.mRotation);
    StartItemGrip(item);
    disc->mFlightMode = DISC_FLIGHT_DROPPED;
    PlayDogSound(GetDogSoundEmitter(dog), DOG_SOUND_DISC_CATCH);
    PlayItemSound(&item->mSound, 3);
}

void EnterDiscState(struct ItemObject *item) {
    s32 state;
    struct DiscWork *disc;
    struct DiscWork *heldDisc;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            disc = item->mWork;
            ShowItem(item);
            disc->mGravity = gDiscDefaultGravity;
            return;
        case ITEM_STATE_DRAG:
            heldDisc = item->mWork;
            GetCameraFacingMtx(item, &item->mMotion.mRotation);
            item->mStatus.mMoveLevel = 0;
            heldDisc->mGravity = gDiscDefaultGravity;
            return;
        case ITEM_STATE_DOG_CATCH:
            StartDiscCatch(item);
            return;
        case ITEM_STATE_FREE:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}

s16 gBowlItemKind;
s32 gDiscAirDragRate;
s32 gDiscFixedUpScale;
s32 gDiscSpinDecayRate;

static inline s32 MinDiscValue_inline(s32 first, s32 second) {
    return first > second ? second : first;
}

void UpdateDiscGlide(struct ItemObject *item) {
    Vec3 curve;
    Vec3 upAxis;
    Vec3 sideAxis;
    Vec3 forwardAxis;
    MtxFx43 spinMtx;
    struct DiscWork *disc;
    s32 speed;
    s32 temp;
    s32 temp2;
    s32 oldSpeed;
    s32 curvePush;
    s32 temp3;
    s32 temp4;
    const s16 *sinTable;
    s64 angle;

    disc = item->mWork;
    item->mMotion.mVelocity.y += disc->mGravity;
    if (gDiscLiftDisabled == 0) {
        speed = FX_Sqrt(MUL_FIXED12_ROUNDED(item->mMotion.mVelocity.x, item->mMotion.mVelocity.x) +
                        MUL_FIXED12_ROUNDED(item->mMotion.mVelocity.z, item->mMotion.mVelocity.z));
        if (speed <= 0) {
            speed = -speed;
        }
        temp = MUL_FIXED12_ROUNDED(gDiscLiftPerSpeed, speed);
        if (temp > gDiscMaxLift) {
            temp = gDiscMaxLift;
        }
        temp2 = MUL_FIXED12_ROUNDED(item->mMotion.mRotation.mRows[1].y, 0x1000);
        item->mMotion.mVelocity.y += MUL_FIXED12_ROUNDED(temp2, temp);
        oldSpeed = VEC_Mag(&item->mMotion.mVelocity);
        curvePush = MUL_FIXED12_ROUNDED(gDiscCurvePerSpeed, speed);
        SetVec3_inline(&curve, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                       item->mMotion.mRotation.mRows[1].z);
        curve.y = 0;
        curve.x = MUL_FIXED12_ROUNDED(curve.x, curvePush);
        temp3 = MUL_FIXED12_ROUNDED(curve.y, curvePush);
        temp4 = MUL_FIXED12_ROUNDED(curve.z, curvePush);
        curve.z = temp4;
        curve.y = temp3;
        VEC_Add(&item->mMotion.mVelocity, &curve, &item->mMotion.mVelocity);
        temp3 = VEC_Mag(&item->mMotion.mVelocity);
        if (temp3 > oldSpeed) {
            temp4 = oldSpeed - VEC_Mag(&curve) * 20 / 100;
            if (temp4 < 0) {
                temp4 = 0;
            }
            temp4 = FX_Div(temp4, temp3);
            item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(item->mMotion.mVelocity.x, temp4);
            item->mMotion.mVelocity.y = MUL_FIXED12_ROUNDED(item->mMotion.mVelocity.y, temp4);
            item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(item->mMotion.mVelocity.z, temp4);
        }
    }
    if (gDiscDragDisabled == 0) {
        disc->mSpinPerFrame += MUL_FIXED12_ROUNDED(-gDiscSpinDecayRate, disc->mSpinPerFrame);
        item->mMotion.mVelocity.x =
            item->mMotion.mVelocity.x + MUL_FIXED12_ROUNDED(-gDiscAirDragRate, item->mMotion.mVelocity.x);
        item->mMotion.mVelocity.z =
            item->mMotion.mVelocity.z + MUL_FIXED12_ROUNDED(-gDiscAirDragRate, item->mMotion.mVelocity.z);
        if (item->mMotion.mVelocity.y < 0) {
            item->mMotion.mVelocity.y =
                item->mMotion.mVelocity.y + MUL_FIXED12_ROUNDED(-gDiscFallDragRate, item->mMotion.mVelocity.y);
        } else {
            item->mMotion.mVelocity.y =
                item->mMotion.mVelocity.y + MUL_FIXED12_ROUNDED(-gDiscRiseDragRate, item->mMotion.mVelocity.y);
        }
    }
    VEC_Add(&item->mMotion.mPos, &item->mMotion.mVelocity, &item->mMotion.mPos);
    temp = item->mMotion.mRotation.mRows[1].z;
    temp2 = item->mMotion.mRotation.mRows[1].y;
    upAxis.x = item->mMotion.mRotation.mRows[1].x;
    upAxis.y = temp2;
    upAxis.z = temp;
    AddScaledVec3(-gDiscPitchPerSpeed, &item->mMotion.mVelocity, &upAxis, &upAxis);
    NormalizeAndGetLength(&upAxis, &upAxis);
    temp = FX_Sqrt(MUL_FIXED12_ROUNDED(upAxis.x, upAxis.x) + MUL_FIXED12_ROUNDED(upAxis.z, upAxis.z));
    temp2 = upAxis.y;
    if (temp > 0x199) {
        temp3 = FX_Div(temp2, temp);
        if (temp3 < disc->mMinUpSlope) {
            upAxis.y = MUL_FIXED12_ROUNDED(temp, disc->mMinUpSlope);
            NormalizeAndGetLength(&upAxis, &upAxis);
        }
    }
    temp = item->mMotion.mRotation.mRows[0].z;
    temp2 = item->mMotion.mRotation.mRows[0].y;
    sideAxis.x = item->mMotion.mRotation.mRows[0].x;
    sideAxis.y = temp2;
    sideAxis.z = temp;
    temp = item->mMotion.mRotation.mRows[2].z;
    temp2 = item->mMotion.mRotation.mRows[2].y;
    forwardAxis.x = item->mMotion.mRotation.mRows[2].x;
    forwardAxis.y = temp2;
    forwardAxis.z = temp;
    VEC_CrossProduct(&sideAxis, &upAxis, &forwardAxis);
    NormalizeAndGetLength(&forwardAxis, &forwardAxis);
    VEC_CrossProduct(&upAxis, &forwardAxis, &sideAxis);
    NormalizeAndGetLength(&sideAxis, &sideAxis);
    item->mMotion.mRotation.mRows[0].x = sideAxis.x;
    item->mMotion.mRotation.mRows[0].y = sideAxis.y;
    item->mMotion.mRotation.mRows[0].z = sideAxis.z;
    sinTable = FX_SinCosTable_;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = forwardAxis.x;
    item->mMotion.mRotation.mRows[2].y = forwardAxis.y;
    item->mMotion.mRotation.mRows[2].z = forwardAxis.z;
    angle = (s64) disc->mSpinPerFrame * 0x28be60db9391LL + 0x80000000000;
    MTX_RotAxis43(&spinMtx, &upAxis, sinTable[(u16) ((s32) (angle >> 32) >> 0xc) >> 4 << 1],
                  sinTable[((u16) ((angle >> 32) >> 0xc) >> 4 << 1) + 1]);
    ConcatMtx43(&item->mMotion.mRotation, &spinMtx, &item->mMotion.mRotation);
}

void UpdateDiscDropped(struct ItemObject *item) {
    struct DiscWork *disc;
    s32 spin;
    s32 spinDecay;
    s32 *dragRatePtr;
    s32 velX;
    s32 dragX;
    s32 velZ;
    s32 dragZ;
    Vec3 *pos;
    Vec3 *upPtr;
    s32 upZ;
    s32 upY;
    s32 temp;
    Vec3 *upUnit;
    s32 flatZ;
    s32 flatX;
    s32 flatLength;
    s32 unitUpY;
    Vec3 *raisedUp;
    s32 sideZ;
    s32 sideY;
    s32 forwardZ;
    s32 forwardY;
    Vec3 *forwardPtr;
    Vec3 *sidePtr;
    const s16 *sinTable;
    s32 spinAngle;
    s64 angle;
    MtxFx43 *rotation;
    Vec3 upAxis;
    Vec3 sideAxis;
    Vec3 forwardAxis;
    MtxFx43 spinMtx;

    disc = item->mWork;
    item->mMotion.mVelocity.y += gDiscDefaultGravity;
    if (gDiscDragDisabled == 0) {
        spin = disc->mSpinPerFrame;
        spinDecay = -gDiscSpinDecayRate;
        disc->mSpinPerFrame = spin + MUL_FIXED12_ROUNDED(spinDecay, spin);
        dragRatePtr = &gDiscAirDragRate;
        velX = item->mMotion.mVelocity.x;
        dragX = -*dragRatePtr;
        item->mMotion.mVelocity.x = velX + MUL_FIXED12_ROUNDED(dragX, velX);
        velZ = item->mMotion.mVelocity.z;
        dragZ = -*dragRatePtr;
        item->mMotion.mVelocity.z = velZ + MUL_FIXED12_ROUNDED(dragZ, velZ);
    }
    pos = &item->mMotion.mPos;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    upPtr = &upAxis;
    upZ = item->mMotion.mRotation.mRows[1].z;
    upY = item->mMotion.mRotation.mRows[1].y;
    temp = -gDiscPitchPerSpeed;
    upAxis.x = item->mMotion.mRotation.mRows[1].x;
    upAxis.y = upY;
    upAxis.z = upZ;
    AddScaledVec3(temp, &item->mMotion.mVelocity, upPtr, upPtr);
    upUnit = &upAxis;
    NormalizeAndGetLength(upUnit, upUnit);
    flatZ = upAxis.z;
    flatX = upAxis.x;
    flatLength = FX_Sqrt(MUL_FIXED12_ROUNDED(flatX, flatX) + MUL_FIXED12_ROUNDED(flatZ, flatZ));
    unitUpY = upAxis.y;
    if (flatLength > 0x199) {
        temp = FX_Div(unitUpY, flatLength);
        if (temp < disc->mMinUpSlope) {
            raisedUp = &upAxis;
            upAxis.y = MUL_FIXED12_ROUNDED(flatLength, disc->mMinUpSlope);
            NormalizeAndGetLength(raisedUp, raisedUp);
        }
    }
    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    sideAxis.x = item->mMotion.mRotation.mRows[0].x;
    sideAxis.y = sideY;
    sideAxis.z = sideZ;
    forwardZ = item->mMotion.mRotation.mRows[2].z;
    forwardY = item->mMotion.mRotation.mRows[2].y;
    forwardAxis.x = item->mMotion.mRotation.mRows[2].x;
    forwardAxis.y = forwardY;
    forwardAxis.z = forwardZ;
    VEC_CrossProduct(&sideAxis, &upAxis, &forwardAxis);
    forwardPtr = &forwardAxis;
    NormalizeAndGetLength(forwardPtr, forwardPtr);
    VEC_CrossProduct(&upAxis, &forwardAxis, &sideAxis);
    sidePtr = &sideAxis;
    NormalizeAndGetLength(sidePtr, sidePtr);
    item->mMotion.mRotation.mRows[0].x = sideAxis.x;
    item->mMotion.mRotation.mRows[0].y = sideAxis.y;
    item->mMotion.mRotation.mRows[0].z = sideAxis.z;
    sinTable = FX_SinCosTable_;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = forwardAxis.x;
    item->mMotion.mRotation.mRows[2].y = forwardAxis.y;
    item->mMotion.mRotation.mRows[2].z = forwardAxis.z;
    spinAngle = disc->mSpinPerFrame;
    angle = (s64) spinAngle * 0x28be60db9391LL + 0x80000000000;
    MTX_RotAxis43(&spinMtx, &upAxis, sinTable[(u16) ((s32) (angle >> 32) >> 0xc) >> 4 << 1],
                  sinTable[((u16) ((angle >> 32) >> 0xc) >> 4 << 1) + 1]);
    rotation = &item->mMotion.mRotation;
    ConcatMtx43(rotation, &spinMtx, rotation);
}

void UpdateDiscBounced(struct ItemObject *item) {
    struct DiscWork *disc;
    s32 *velYPtr;
    s32 spin;
    s32 spinDecay;
    s32 *dragRatePtr;
    s32 velX;
    s32 dragX;
    s32 velZ;
    s32 dragZ;
    s32 fallDrag;
    s32 velY;
    Vec3 *pos;
    const s16 *turnTable;
    s32 upZ;
    s32 turnSin;
    s32 turnCos;
    s32 upY;
    Vec3 *upPtr;
    s32 dampedX;
    s32 dampedZ;
    Vec3 *upUnit;
    s32 sideZ;
    s32 sideY;
    s32 forwardZ;
    s32 forwardY;
    Vec3 *forwardPtr;
    Vec3 *sidePtr;
    const s16 *sinTable;
    s32 spinAngle;
    s64 angle;
    MtxFx43 *rotation;
    Vec3 upAxis;
    MtxFx43 turnMtx;
    Vec3 sideAxis;
    Vec3 forwardAxis;
    MtxFx43 spinMtx;

    disc = item->mWork;
    item->mMotion.mVelocity.y += gDiscDefaultGravity;
    velYPtr = &item->mMotion.mVelocity.y;
    if (gDiscDragDisabled == 0) {
        spin = disc->mSpinPerFrame;
        spinDecay = -gDiscSpinDecayRate;
        disc->mSpinPerFrame = spin + MUL_FIXED12_ROUNDED(spinDecay, spin);
        dragRatePtr = &gDiscAirDragRate;
        velX = item->mMotion.mVelocity.x;
        dragX = -*dragRatePtr;
        item->mMotion.mVelocity.x = velX + MUL_FIXED12_ROUNDED(dragX, velX);
        velZ = item->mMotion.mVelocity.z;
        dragZ = -*dragRatePtr;
        item->mMotion.mVelocity.z = velZ + MUL_FIXED12_ROUNDED(dragZ, velZ);
        fallDrag = -gDiscFallDragRate;
        velY = item->mMotion.mVelocity.y;
        *velYPtr += MUL_FIXED12_ROUNDED(fallDrag, velY);
    }
    pos = &item->mMotion.mPos;
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    turnTable = &FX_SinCosTable_[0x1d00];
    upZ = item->mMotion.mRotation.mRows[1].z;
    turnSin = turnTable[116];
    turnCos = turnTable[117];
    upY = item->mMotion.mRotation.mRows[1].y;
    upAxis.x = item->mMotion.mRotation.mRows[1].x;
    upAxis.y = upY;
    upAxis.z = upZ;
    MTX_RotY43_(&turnMtx, turnSin, turnCos);
    upPtr = &upAxis;
    TransformPoint(upPtr, &turnMtx, upPtr);
    dampedX = MUL_FIXED12_ROUNDED(upAxis.x, 0xf33);
    dampedZ = MUL_FIXED12_ROUNDED(upAxis.z, 0xf33);
    upAxis.z = dampedZ;
    upAxis.x = dampedX;
    upUnit = &upAxis;
    NormalizeAndGetLength(upUnit, upUnit);
    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    sideAxis.x = item->mMotion.mRotation.mRows[0].x;
    sideAxis.y = sideY;
    sideAxis.z = sideZ;
    forwardZ = item->mMotion.mRotation.mRows[2].z;
    forwardY = item->mMotion.mRotation.mRows[2].y;
    forwardAxis.x = item->mMotion.mRotation.mRows[2].x;
    forwardAxis.y = forwardY;
    forwardAxis.z = forwardZ;
    VEC_CrossProduct(&sideAxis, &upAxis, &forwardAxis);
    forwardPtr = &forwardAxis;
    NormalizeAndGetLength(forwardPtr, forwardPtr);
    VEC_CrossProduct(&upAxis, &forwardAxis, &sideAxis);
    sidePtr = &sideAxis;
    NormalizeAndGetLength(sidePtr, sidePtr);
    item->mMotion.mRotation.mRows[0].x = sideAxis.x;
    item->mMotion.mRotation.mRows[0].y = sideAxis.y;
    item->mMotion.mRotation.mRows[0].z = sideAxis.z;
    sinTable = FX_SinCosTable_;
    item->mMotion.mRotation.mRows[1].x = upAxis.x;
    item->mMotion.mRotation.mRows[1].y = upAxis.y;
    item->mMotion.mRotation.mRows[1].z = upAxis.z;
    item->mMotion.mRotation.mRows[2].x = forwardAxis.x;
    item->mMotion.mRotation.mRows[2].y = forwardAxis.y;
    item->mMotion.mRotation.mRows[2].z = forwardAxis.z;
    spinAngle = disc->mSpinPerFrame;
    angle = (s64) spinAngle * 0x28be60db9391LL + 0x80000000000;
    MTX_RotAxis43(&spinMtx, &upAxis, sinTable[(u16) ((s32) (angle >> 32) >> 0xc) >> 4 << 1],
                  sinTable[((u16) ((angle >> 32) >> 0xc) >> 4 << 1) + 1]);
    rotation = &item->mMotion.mRotation;
    ConcatMtx43(rotation, &spinMtx, rotation);
}

void BounceDiscOffDog(struct ItemObject *item, Vec3 *push) {
    PushItemOffDog(item, push, -3);
}

void BounceDiscOnFloor(struct ItemObject *item, Vec3 *push) {
    struct DiscWork *disc;
    s32 spin;
    s32 spinScale;

    disc = item->mWork;
    if (item->mMotion.mVelocity.y < 0) {
        spin = disc->mSpinPerFrame;
        spinScale = gDiscBounceSpinScale;
        disc->mSpinPerFrame = MUL_FIXED12_ROUNDED(spin, spinScale);
    }
    if (disc->mFlightMode != DISC_FLIGHT_BOUNCED) {
        disc->mFlightMode = DISC_FLIGHT_BOUNCED;
        PushAndBounceDisc(item, push, gDiscBounceScaleY, gDiscBounceScaleXZ, 0);
    } else {
        PushAndBounceDisc(item, push, gDiscBounceScaleY, gDiscBounceScaleXZ, -1);
    }
    ScoreDiscCatch(0);
}

void BounceDiscOffWall(struct ItemObject *item, Vec3 *push) {
    Vec3 *pos;
    struct DiscWork *disc;
    s32 velX;
    s32 dragRate;
    s32 velZ;
    s32 dragRateZ;
    s32 gravity;

    pos = &item->mMotion.mPos;
    disc = item->mWork;
    VEC_Add(pos, push, pos);
    velX = item->mMotion.mVelocity.x;
    dragRate = gDiscWallDragRate;
    item->mMotion.mVelocity.x = velX - MUL_FIXED12_ROUNDED(velX, dragRate);
    velZ = item->mMotion.mVelocity.z;
    dragRateZ = gDiscWallDragRate;
    item->mMotion.mVelocity.z = velZ - MUL_FIXED12_ROUNDED(velZ, dragRateZ);
    gravity = disc->mGravity;
    item->mMotion.mVelocity.y += gravity / 2;
}

void CatchOrFreeDiscOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    void *dog;
    s32 state;

    dog = GetDogObject(dogIndex);
    if (dog == NULL) {
        return;
    }
    if (!ShouldDogTakeItem(item, dogIndex)) {
        return;
    }
    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_AWAIT_TOUCH:
        case ITEM_STATE_DOG_CATCH:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_PEN_GRAB:
            RequestItemFree(item);
            break;
        case ITEM_STATE_FREE:
        case ITEM_STATE_DRAG:
            if (IsDogInHighCatch(dog) || IsDogInCatchJumpJ(dog)) {
                ScoreDiscCatch(2);
            } else {
                ScoreDiscCatch(1);
            }
            RequestItemDogCatch(item, dogIndex);
            gFieldControl->mMoveLevel = 0;
            break;
    }
}

s32 gDiscUpScaleHigh;
s16 gDiscDragDisabled;

static inline s32 LerpDiscFx_inline(s32 from, s32 target, s32 amount) {
    return from + MulFixedRounded_inline(amount, target - from);
}

static inline s32 GetDiscPlaneLength_inline(s32 first, s32 second) {
    return FX_Sqrt(MulFixedRounded_inline(first, first) + MulFixedRounded_inline(second, second));
}

static inline void SetDiscMinUpSlope_inline(struct DiscWork *disc, s32 rise, s32 run) {
    if (run > 0x199) {
        disc->mMinUpSlope = FX_Div(rise, run);
    } else {
        disc->mMinUpSlope = FX_Sqrt(0x63000);
    }
}

enum DiscSwipeRate { DISC_SWIPE_RATE_NONE };

static inline s32 AddDiscScaled_inline(s32 base, s32 rate, s32 amount) {
    return base + MulFixedRounded_inline(amount, rate);
}

static inline void ThrowDiscLerpScales_inline(struct ItemObject *item, void *control, s32 *swipeXOut, s32 *swipeYOut) {
    s32 swipeX;
    s32 swipeY;
    Vec3 sideDir;
    Vec3 upDir;
    Vec3 forwardDir;
    s32 sideLow;
    s32 upLow;
    s32 forwardLow;
    s32 sideHigh;
    s32 upHigh;
    s32 forwardHigh;
    struct FieldControl *touch;
    s32 rawX;
    s32 rawY;

    forwardHigh = gDiscForwardScaleHigh;
    sideHigh = gDiscSideScaleHigh;
    upHigh = gDiscUpScaleHigh;
    forwardLow = gDiscForwardScaleLow;
    upLow = gDiscUpScaleLow;
    sideLow = gDiscSideScaleLow;
    GetDragAxes((s32) control, &item->mMotion.mPos, &sideDir, &upDir, &forwardDir);
    touch = gFieldControl;
    rawX = touch->mTouchMoveX;
    rawY = touch->mTouchMoveY;
    swipeX = RemapThrowSwipe(TO_FIXED12(rawX));
    swipeY = RemapThrowSwipe(TO_FIXED12(rawY));
    ComputeDragVelocity(&sideDir, &upDir, &forwardDir, swipeX, swipeY, LerpDiscFx_inline(sideLow, sideHigh, swipeX),
                        LerpDiscFx_inline(upLow, upHigh, swipeY), LerpDiscFx_inline(forwardLow, forwardHigh, swipeY),
                        &item->mMotion.mVelocity);
    *swipeXOut = swipeX;
    *swipeYOut = swipeY;
}

static inline void ThrowDiscFixedScales_inline(struct ItemObject *item, void *control, s32 *swipeXOut, s32 *swipeYOut) {
    s32 swipeX;
    s32 swipeY;
    Vec3 sideDir;
    Vec3 upDir;
    Vec3 forwardDir;
    s32 forwardScale;
    s32 upScale;
    s32 sideScale;
    enum DiscSwipeRate sideZero;
    enum DiscSwipeRate upZero;
    enum DiscSwipeRate forwardZero;
    struct FieldControl *touch;
    s32 rawX;
    s32 rawY;

    forwardScale = gDiscFixedForwardScale;
    upScale = gDiscFixedUpScale;
    sideScale = gDiscFixedSideScale;
    GetDragAxes((s32) control, &item->mMotion.mPos, &sideDir, &upDir, &forwardDir);
    touch = gFieldControl;
    rawX = touch->mTouchMoveX;
    rawY = touch->mTouchMoveY;
    swipeX = RemapThrowSwipe(TO_FIXED12(rawX));
    swipeY = RemapThrowSwipe(TO_FIXED12(rawY));
    sideZero = DISC_SWIPE_RATE_NONE;
    upZero = DISC_SWIPE_RATE_NONE;
    forwardZero = DISC_SWIPE_RATE_NONE;
    ComputeDragVelocity(&sideDir, &upDir, &forwardDir, swipeX, swipeY,
                        AddDiscScaled_inline(sideScale, sideZero, swipeX),
                        AddDiscScaled_inline(upScale, upZero, swipeY),
                        AddDiscScaled_inline(forwardScale, forwardZero, swipeY), &item->mMotion.mVelocity);
    *swipeXOut = swipeX;
    *swipeYOut = swipeY;
}

s32 UpdateDiscDrag(struct ItemObject *item) {
    void *control;
    struct DiscWork *disc;
    void *dog;
    s32 bank;
    s32 strength;
    s32 swipeX;
    s32 swipeY;

    control = GetFieldControl(item->mStatus.mControlIndex);
    disc = item->mWork;
    if (gItemManager->mFreeItemsRequested) {
        return RequestItemFree(item);
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        Vec3 sideDir;
        Vec3 upDir;
        Vec3 forwardDir;
        Vec3 heldPos;
        Vec3 upAxis;
        Vec3 sideAxis;
        Vec3 forwardAxis;

        GetDragAxes((s32) control, &item->mMotion.mPos, &sideDir, &upDir, &forwardDir);
        GetPosAheadOfCamera(item, &heldPos, 0x7000);
        GetTouchPointFacingCamera(control, &item->mMotion.mPos, &heldPos);
        bank = FX_Div(TO_FIXED12(gFieldControl->mTouchOffsetX) / 127, gDiscTiltRange);
        if (bank > 0x1000) {
            bank = 0x1000;
        }
        if (bank < -0x1000) {
            bank = -0x1000;
        }
        SetVec3_inline(&upAxis, 0, 0x1000, 0);
        AddScaledVec3(MulFixedRounded_inline(gDiscTiltScale, bank), &sideDir, &upAxis, &upAxis);
        AddScaledVec3(0x1000, &upDir, &upAxis, &upAxis);
        NormalizeAndGetLength(&upAxis, &upAxis);
        SetVec3_inline(&sideAxis, item->mMotion.mRotation.mRows[0].x, item->mMotion.mRotation.mRows[0].y,
                       item->mMotion.mRotation.mRows[0].z);
        SetVec3_inline(&forwardAxis, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                       item->mMotion.mRotation.mRows[2].z);
        VEC_CrossProduct(&sideAxis, &upAxis, &forwardAxis);
        NormalizeAndGetLength(&forwardAxis, &forwardAxis);
        VEC_CrossProduct(&upAxis, &forwardAxis, &sideAxis);
        NormalizeAndGetLength(&sideAxis, &sideAxis);
        item->mMotion.mRotation.mRows[0].x = sideAxis.x;
        item->mMotion.mRotation.mRows[0].y = sideAxis.y;
        item->mMotion.mRotation.mRows[0].z = sideAxis.z;
        item->mMotion.mRotation.mRows[1].x = upAxis.x;
        item->mMotion.mRotation.mRows[1].y = upAxis.y;
        item->mMotion.mRotation.mRows[1].z = upAxis.z;
        item->mMotion.mRotation.mRows[2].x = forwardAxis.x;
        item->mMotion.mRotation.mRows[2].y = forwardAxis.y;
        item->mMotion.mRotation.mRows[2].z = forwardAxis.z;
        SetDiscMinUpSlope_inline(disc, upAxis.y, GetDiscPlaneLength_inline(upAxis.x, upAxis.z));
        dog = GetDogObject(GetNextDogIndex(-1));
        if (dog != NULL && IsDogInCatchJumpJ(dog)) {
            return CollideItemLongReach(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                                        BounceDiscOffDog, NULL, BounceDiscOnFloor, (s32(*)()) BounceDiscOffWall,
                                        CatchOrFreeDiscOnDogTouch);
        }
        return CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                           ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDiscOffDog, NULL,
                           BounceDiscOnFloor, (s32(*)()) BounceDiscOffWall, CatchOrFreeDiscOnDogTouch);
    }
    if (DoesFieldScaleThrowBySwipe() != 0) {
        ThrowDiscLerpScales_inline(item, control, &swipeX, &swipeY);
    } else {
        ThrowDiscFixedScales_inline(item, control, &swipeX, &swipeY);
    }
    strength = GetDiscPlaneLength_inline(swipeX, swipeY);
    {
        Vec3 upRow;

        SetVec3_inline(&upRow, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                       item->mMotion.mRotation.mRows[1].z);
        ClassifyDiscThrow(item, &item->mMotion, &upRow, swipeX, swipeY);
    }
    if (DoesFieldScaleThrowBySwipe() != 0) {
        if (strength < gDiscSoftSwipe) {
            disc->mGravity = gDiscSoftGravity;
        } else if (strength < gDiscHardSwipe) {
            s32 swipeRange;

            swipeRange = gDiscHardSwipe - gDiscSoftSwipe;
            if (swipeRange == 0) {
                disc->mGravity = gDiscHardSwipe;
            } else {
                disc->mGravity = LerpDiscFx_inline(gDiscSoftGravity, gDiscHardGravity,
                                                   FX_Div(strength - gDiscSoftSwipe, swipeRange));
            }
        } else {
            disc->mGravity = gDiscHardGravity;
        }
    } else {
        disc->mGravity = gDiscFixedGravity;
    }
    {
        s32 velX = item->mMotion.mVelocity.x;
        s32 velZ = item->mMotion.mVelocity.z;

        disc->mSpinPerFrame = MulFixedRounded_inline(
            gDiscSpinPerSpeed, FX_Div(GetDiscPlaneLength_inline(velX, velZ), disc->mShape->mRadius));
    }
    disc->mFlightMode = DISC_FLIGHT_GLIDE;
    SetAllDogOnceFlags(PlayItemSoundValue(&item->mSound, 4, VEC_Mag(&item->mMotion.mVelocity)));
    return RequestItemFree(item);
}

s16 gDiscLiftDisabled;

void CollideDisc(struct ItemObject *item) {
    void *dog;

    dog = GetDogObject(GetNextDogIndex(-1));
    if (dog != NULL && IsDogInCatchJumpJ(dog)) {
        CollideItemLongReach(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                             ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDiscOffDog, NULL,
                             BounceDiscOnFloor, (s32(*)()) BounceDiscOffWall, CatchOrFreeDiscOnDogTouch);
        return;
    }
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDiscOffDog, NULL,
                BounceDiscOnFloor, (s32(*)()) BounceDiscOffWall, CatchOrFreeDiscOnDogTouch);
}

static inline struct DiscWork *GetDiscWork_inline(struct ItemObject *item) {
    return item->mWork;
}

void UpdateDiscState(struct ItemObject *item) {
    s32 state;
    s32 flightMode;
    void *dog;
    struct ItemHeldParams *params;
    struct ItemHeldParams paramsStore;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_FREE:
            if (item->mMotion.mVelocity.y > 0x1000) {
                item->mMotion.mVelocity.y = 0x1000;
            }
            flightMode = GetDiscWork_inline(item)->mFlightMode;
            switch (flightMode) {
                case DISC_FLIGHT_GLIDE:
                    UpdateDiscGlide(item);
                    break;
                case DISC_FLIGHT_BOUNCED:
                    UpdateDiscBounced(item);
                    break;
                case DISC_FLIGHT_DROPPED:
                    UpdateDiscDropped(item);
                    break;
            }
            dog = GetDogObject(GetNextDogIndex(-1));
            if (dog != NULL && IsDogInCatchJumpJ(dog)) {
                CollideItemLongReach(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                                     ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius),
                                     BounceDiscOffDog, NULL, BounceDiscOnFloor, (s32(*)()) BounceDiscOffWall,
                                     CatchOrFreeDiscOnDogTouch);
            } else {
                CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                            ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDiscOffDog, NULL,
                            BounceDiscOnFloor, (s32(*)()) BounceDiscOffWall, CatchOrFreeDiscOnDogTouch);
            }
            if (gFieldSetup->mMode != FIELD_MODE_DISC_DOG_COMPE) {
                return;
            }
            item->mStatus.mMoveLevel += gDiscMoveLevelPerFrame;
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadAtDistance(item, 0x7000);
            return;
        case ITEM_STATE_DRAG:
            UpdateDiscDrag(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            params = &paramsStore;
            {
                struct ItemHeldParams defaultParams = {-1, 0, 0, -1, 0, 0};

                *params = defaultParams;
            }
            UpdateCaughtItem(item, CollideDisc, params);
            return;
        case ITEM_STATE_DOG_HOLD:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case ITEM_STATE_PEN_GRAB:
            UpdatePenGrabbedItem(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            return;
    }
}

struct DiscShape gDiscShapes[15] = {
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x852, 0x1800, 0x1800}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x852, 0x1800, 0x1800},
};

s32 SkipFrisbeeDebugRows(s32 item, s32 number) {
    return (number + 2) & 0xff;
}

void LoadBowlModels(struct ModelLoader *loader) {
    s32 bowlIndex;

    ResetModelRequests(loader);
    bowlIndex = gBowlItemKind - 0x35;
    switch (bowlIndex) {
        case 0:
            AddItemModelRequest(loader, ITEM_MODEL_BOWL_A, 1, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_FOOD_A, 1, 0x88);
            break;
        case 1:
            AddItemModelRequest(loader, ITEM_MODEL_BOWL_D, 1, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_FOOD_B, 1, 0x88);
            break;
        case 2:
            AddItemModelRequest(loader, ITEM_MODEL_BOWL_E, 1, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_FOOD_C, 1, 0x88);
            break;
        case 3:
            AddItemModelRequest(loader, ITEM_MODEL_BOWL_A, 1, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_WATER, 1, 0x88);
            break;
        case 4:
            AddItemModelRequest(loader, ITEM_MODEL_BOWL_A, 1, 0x218);
            AddItemModelRequest(loader, ITEM_MODEL_MILK, 1, 0x88);
            break;
    }
    StartModelLoad(loader);
}

void CreateBowlItem(struct ModelLoader *loader) {
    struct ItemObject *item;
    struct BowlWork *bowl;
    struct ModelObject *model;

    item = loader->mObjects[0].mObject;
    item->mStatus.mControlIndex = 0;
    InitBowlItem(item, loader->mHeap);
    bowl = item->mWork;
    bowl->mContentsModel = &loader->mObjects[1].mObject->mModelObject;
    model = bowl->mContentsModel;
    model->mModelFlags |= MODEL_FLAG_HIDDEN;
    HideItem(item);
    AddItemToManager(item);
}

void RegisterBowlItemCallbacks(s32 kind) {
    gBowlItemKind = kind;
    SetItemLoadCallbacks(LoadBowlModels, CreateBowlItem);
}

s32 GetBowlServings(struct ItemObject *item) {
    struct BowlWork *work;

    work = item->mWork;
    return work->mServings;
}

void ConsumeBowlServings(struct ItemObject *item, s32 amount) {
    struct BowlWork *bowl;

    bowl = item->mWork;
    if ((u16) (s16) (item->mStatus.mKind - 0x38) <= 1) {
        bowl->mServings -= amount / 0x14;
    } else {
        bowl->mServings -= amount / 0x1e;
    }
    if (bowl->mServings < 0) {
        bowl->mServings = 0;
    }
}

s32 GetBowlRadius(struct ItemObject *item) {
    struct BowlWork *bowl = item->mWork;

    return bowl->mRadius;
}

void InitBowlItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct BowlWork *bowl;
    s16 dogIndex;
    s32 dogCount;
    s32 dogCountFx;
    s32 root;
    s32 scale;
    s32 scaleAgain;

    InitItem(item, gBowlItemKind);
    item->mEnterStateCallback = EnterBowlState;
    item->mUpdateStateCallback = UpdateBowlState;
    item->mRemoveCallback = RemoveBowlItem;
    item->mWork = HeapAlloc(heap, 0x20);
    dogCount = 0;
    bowl = item->mWork;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        bowl->mDogPushRadius[dogIndex] = 0;
        if (GetDogObject(dogIndex) != NULL) {
            dogCount++;
        }
    }
    dogCountFx = TO_FIXED12(dogCount);
    bowl->mFullServings = dogCountFx;
    root = FX_Sqrt(dogCountFx);
    bowl->mScale = MUL_FIXED12_ROUNDED(root, 0x1000);
    scale = bowl->mScale;
    item->mModelObject.mScale.x = scale;
    item->mModelObject.mScale.y = scale;
    item->mModelObject.mScale.z = scale;
    item->mModelObject.mScale.y = 0x1000;
    bowl->mServings = TO_FIXED12(gFieldControl->mServings);
    scaleAgain = bowl->mScale;
    bowl->mRadius = MUL_FIXED12_ROUNDED(scaleAgain, 0xccd);
}

void RemoveBowlItem(struct ItemObject *item) {
    struct ModelObject *model;
    struct BowlWork *bowl;

    bowl = item->mWork;
    model = bowl->mContentsModel;
    model->mModelFlags |= MODEL_FLAG_HIDDEN;
    HideItem(item);
}

void PlaceBowlOnFloor(struct ItemObject *item) {
    struct BowlWork *bowl;
    struct ModelObject *model;
    struct ModelObject *shownModel;
    s16 dogIndex;
    void *dog;
    Vec3 viewPos;

    GetFieldControl(item->mStatus.mControlIndex);
    bowl = item->mWork;
    viewPos = gFieldControl->mCamera->mCamera.mPos;
    SetVec3_inline(&item->mMotion.mPos, viewPos.x / 2, 0xfffffe66, viewPos.z / 2);
    ShowItem(item);
    GetCameraFacingMtx(item, &item->mMotion.mRotation);
    model = bowl->mContentsModel;
    model->mModelFlags &= ~MODEL_FLAG_HIDDEN;
    SetVec3_inline(&bowl->mContentsModel->mScale, bowl->mScale, bowl->mScale, bowl->mScale);
    bowl->mContentsModel->mScale.y = 0;
    shownModel = bowl->mContentsModel;
    if (shownModel != NULL) {
        SetModelEmission(shownModel,
                         (u16) (gEmissionColor.mRed | (gEmissionColor.mGreen << 5) | (gEmissionColor.mBlue << 0xa)));
    }
    SetModelDiffuse(bowl->mContentsModel, 0x7fff);
    SetModelLightFlags(bowl->mContentsModel, 3);
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL) {
            RequestDogActionIfFree(dog, DOG_ACTION_GO_TO_ITEM, 1);
        }
    }
}

static inline struct BowlWork *GetBowlWork_inline(struct ItemObject *item) {
    return item->mWork;
}

void EnterBowlState(struct ItemObject *item) {
    s32 state;
    struct ModelObject *model;

    state = item->mStatus.mState;
    switch (state) {
        default:
            return;
        case ITEM_STATE_HIDDEN:
            model = GetBowlWork_inline(item)->mContentsModel;
            model->mModelFlags |= MODEL_FLAG_HIDDEN;
            HideItem(item);
            return;
        case ITEM_STATE_FREE:
            PlaceBowlOnFloor(item);
            return;
    }
}

void BounceBowlOffDog(struct ItemObject *item, Vec3 *push) {
    PushItemOffDog(item, push, -4);
}

void BounceBowlOffWall(void *item, Vec3 *push) {
    BounceItemOffWall(item, push, 0, -1);
}

BOOL ComputeBowlEdgePush(s32 *pos, Vec3 *push) {
    s32 limit;
    s32 distanceSq;
    s32 distance;
    s32 ratio;

    distanceSq = MUL_FIXED12_ROUNDED_S64(pos[0], pos[0]) + MUL_FIXED12_ROUNDED_S64(pos[2], pos[2]);
    limit = (gField->mRadius << 1) / 3;
    if (distanceSq > MUL_FIXED12_ROUNDED_S64(limit, limit)) {
        distance = FX_Sqrt(distanceSq);
        ratio = FX_Div(limit - distance, distance);
        push->x += MUL_FIXED12_ROUNDED_S64(pos[0], ratio);
        push->z += MUL_FIXED12_ROUNDED_S64(pos[2], ratio);
        return TRUE;
    }
    return FALSE;
}

s32 MultiplyBowlValue(s32 first, s32 second) {
    return MUL_FIXED12_ROUNDED(first, second);
}

void UpdatePlacedBowl(struct ItemObject *item) {
    struct BowlWork *bowl;
    BOOL isHit;
    s16 dogIndex;
    Vec3 *pushPtr;
    void *dog;
    BOOL isTouching;
    s32 maxRadius;
    Vec3 *edgePtr;
    struct BowlWork *bowlAgain;
    struct ModelObject *model;
    s32 fill;
    s32 height;
    Vec3 push;
    Vec3 edgePush;

    bowl = item->mWork;
    isHit = FALSE;
    pushPtr = (Vec3 *) &push.x;
    pushPtr->x = 0;
    pushPtr->y = 0;
    pushPtr->z = 0;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && !IsDogSkippingItemContact(dog)) {
            isTouching = PushOutOfDogBody(dog, &item->mMotion.mPos.x, bowl->mDogPushRadius[dogIndex], &push);
            if (isTouching) {
                item->mContactFlags |= 1 << (dogIndex + 3);
                isHit = TRUE;
            }
            maxRadius = MultiplyBowlValue(bowl->mRadius, 0x1000);
            bowl->mDogPushRadius[dogIndex] += 0x52;
            if (bowl->mDogPushRadius[dogIndex] > maxRadius) {
                bowl->mDogPushRadius[dogIndex] = maxRadius;
            }
        }
    }
    if (isHit) {
        push.y = 0;
        BounceBowlOffDog(item, &push);
    }
    edgePtr = (Vec3 *) &edgePush;
    edgePtr->x = 0;
    edgePtr->y = 0;
    edgePtr->z = 0;
    if (ComputeBowlEdgePush(&item->mMotion.mPos.x, &edgePush)) {
        BounceBowlOffWall(item, &edgePush);
    }
    bowlAgain = item->mWork;
    model = bowlAgain->mContentsModel;
    fill = FX_Div(bowlAgain->mServings, bowlAgain->mFullServings);
    height = MUL_FIXED12_ROUNDED_S64(fill, 0xb33) + 0x4cd;
    if (height <= 0x4cd) {
        model->mModelFlags |= MODEL_FLAG_HIDDEN;
    } else {
        model->mModelFlags &= ~MODEL_FLAG_HIDDEN;
    }
    SetVec3_inline(&model->mPos, item->mMotion.mPos.x, 0xfffffe66, item->mMotion.mPos.z);
    model->mScale.y = height;
    model->mModelMtx = item->mMotion.mRotation;
    if (model != NULL) {
        SetModelEmission(model,
                         (u16) (gEmissionColor.mRed | (gEmissionColor.mGreen << 5) | (gEmissionColor.mBlue << 0xa)));
    }
}

void UpdateBowlState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    if (state == ITEM_STATE_HIDDEN) {
        return;
    }
    if (state != ITEM_STATE_FREE) {
        return;
    }
    UpdatePlacedBowl(item);
}

void GetStringToyPlayerEndPos(struct ItemObject *item, Vec3 *outPos) {
    struct PointChain *chain;

    chain = item->mWork;
    if (!chain->mEndsSwapped) {
        GetChainPointPos(chain, 0, outPos);
        return;
    }
    GetChainPointPos(chain, 3, outPos);
}

void SetStringToyEnd0JointMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    Vec3 mouthPos;
    Vec3 axes[2];
    MtxFx43 scaleMtx;
    Vec3 endPos;
    Vec3 nextPos;
    Vec3 endDir;
    Vec3 jointPos;
    MtxFx43 endScaleMtx;
    MtxFx43 jointMtx;
    struct ItemObject *item;
    struct DogObject *dog;
    struct PointChain *chain;
    struct DogObject *holder;
    s32 scale;
    s32 upX;
    s32 upY;
    s32 temp;
    s32 posY;

    item = (struct ItemObject *) gCurrentModelObject;
    chain = item->mWork;
    dog = GetDogObject(item->mStatus.mHolderIndex);
    holder = NULL;
    if (chain->mEndsSwapped == TRUE && dog) {
        holder = dog;
    } else if (!chain->mEndsSwapped && item->mStatus.mState == ITEM_STATE_DOGS_GRAB && dog != NULL) {
        holder = GetDogObject(item->mStatus.mSecondHolderIndex);
    }
    if (holder != NULL) {
        scale = FX_Div(0xb33, 0x1000);
        GetDogJointRotation(holder, &jointMtx, 0xc);
        axes[0].x = jointMtx.mRows[0].x;
        axes[0].y = jointMtx.mRows[0].y;
        axes[0].z = jointMtx.mRows[0].z;
        axes[1].x = jointMtx.mRows[2].x;
        axes[1].y = jointMtx.mRows[2].y;
        axes[1].z = jointMtx.mRows[2].z;
        axes[1].x = -axes[1].x;
        axes[1].y = -axes[1].y;
        axes[1].z = -axes[1].z;
        temp = jointMtx.mRows[1].z;
        upY = jointMtx.mRows[1].y;
        upX = jointMtx.mRows[1].x;
        GetItemGripPos(item, holder, &mouthPos);
        AddScaledVec3(-0x99a, &axes[0], &mouthPos, &mouthPos);
        outMtx->mRows[0].x = axes[1].x;
        outMtx->mRows[0].y = axes[1].y;
        outMtx->mRows[0].z = axes[1].z;
        outMtx->mRows[1].x = upX;
        outMtx->mRows[1].y = upY;
        outMtx->mRows[1].z = temp;
        outMtx->mRows[2].x = axes[0].x;
        outMtx->mRows[2].y = axes[0].y;
        outMtx->mRows[2].z = axes[0].z;
        MTX_Scale43_(&scaleMtx, scale, scale, scale);
        ConcatMtx43(&scaleMtx, outMtx, outMtx);
        temp = mouthPos.z;
        posY = mouthPos.y;
        outMtx->mRows[3].x = mouthPos.x;
        outMtx->mRows[3].y = posY;
        outMtx->mRows[3].z = temp;
    } else {
        scale = FX_Div(0xb33, 0x1000);
        GetChainPointPos(chain, 0, &endPos);
        GetChainPointPos(chain, 1, &nextPos);
        VEC_Subtract(&nextPos, &endPos, &endDir);
        if (LENGTH_SQUARED(endDir) >= gMinNormalizeLengthSquared) {
            NormalizeAndGetLength(&endDir, &endDir);
        }
        AddScaledVec3(-0x666, &endDir, &endPos, &jointPos);
        MI_Copy48B(&chain->mSegmentMtx[0], outMtx);
        MTX_Scale43_(&endScaleMtx, scale, scale, scale);
        ConcatMtx43(&endScaleMtx, outMtx, outMtx);
        temp = jointPos.z;
        posY = jointPos.y;
        outMtx->mRows[3].x = jointPos.x;
        outMtx->mRows[3].y = posY;
        outMtx->mRows[3].z = temp;
    }
}

void SetStringToyEnd1JointMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    Vec3 mouthPos;
    Vec3 axes[2];
    Vec3 forwardAxis;
    Vec3 sideAxis;
    MtxFx43 scaleMtx;
    Vec3 endPos;
    MtxFx43 endScaleMtx;
    MtxFx43 jointMtx;
    struct ItemObject *item;
    struct DogObject *dog;
    struct PointChain *chain;
    struct DogObject *holder;
    s32 scale;
    s32 upX;
    s32 upY;
    s32 temp;
    s32 posY;

    item = (struct ItemObject *) gCurrentModelObject;
    chain = item->mWork;
    dog = GetDogObject(item->mStatus.mHolderIndex);
    holder = NULL;
    if (!chain->mEndsSwapped && dog != NULL) {
        holder = dog;
    } else if (chain->mEndsSwapped == TRUE && item->mStatus.mState == ITEM_STATE_DOGS_GRAB && dog) {
        holder = GetDogObject(item->mStatus.mSecondHolderIndex);
    }
    if (holder != NULL) {
        scale = FX_Div(0xb33, 0x1000);
        GetDogJointRotation(holder, &jointMtx, 0xc);
        axes[0].x = jointMtx.mRows[0].x;
        axes[0].y = jointMtx.mRows[0].y;
        axes[0].z = jointMtx.mRows[0].z;
        axes[1].x = jointMtx.mRows[2].x;
        axes[1].y = jointMtx.mRows[2].y;
        axes[1].z = jointMtx.mRows[2].z;
        axes[1].x = -axes[1].x;
        axes[1].y = -axes[1].y;
        axes[1].z = -axes[1].z;
        temp = jointMtx.mRows[1].z;
        upY = jointMtx.mRows[1].y;
        upX = jointMtx.mRows[1].x;
        GetItemGripPos(item, holder, &mouthPos);
        AddScaledVec3(-0x99a, &axes[0], &mouthPos, &mouthPos);
        forwardAxis = axes[0];
        forwardAxis.x = -forwardAxis.x;
        forwardAxis.y = -forwardAxis.y;
        forwardAxis.z = -forwardAxis.z;
        sideAxis = axes[1];
        sideAxis.x = -sideAxis.x;
        sideAxis.y = -sideAxis.y;
        sideAxis.z = -sideAxis.z;
        outMtx->mRows[0].x = sideAxis.x;
        outMtx->mRows[0].y = sideAxis.y;
        outMtx->mRows[0].z = sideAxis.z;
        outMtx->mRows[1].x = upX;
        outMtx->mRows[1].y = upY;
        outMtx->mRows[1].z = temp;
        outMtx->mRows[2].x = forwardAxis.x;
        outMtx->mRows[2].y = forwardAxis.y;
        outMtx->mRows[2].z = forwardAxis.z;
        MTX_Scale43_(&scaleMtx, scale, scale, scale);
        ConcatMtx43(&scaleMtx, outMtx, outMtx);
        temp = mouthPos.z;
        posY = mouthPos.y;
        outMtx->mRows[3].x = mouthPos.x;
        outMtx->mRows[3].y = posY;
        outMtx->mRows[3].z = temp;
    } else {
        scale = FX_Div(0xb33, 0x1000);
        GetChainPointPos(chain, 3, &endPos);
        MI_Copy48B(&chain->mSegmentMtx[2], outMtx);
        MTX_Scale43_(&endScaleMtx, scale, scale, scale);
        ConcatMtx43(&endScaleMtx, outMtx, outMtx);
        temp = endPos.z;
        posY = endPos.y;
        outMtx->mRows[3].x = endPos.x;
        outMtx->mRows[3].y = posY;
        outMtx->mRows[3].z = temp;
    }
}

void SetStringToySegment0Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    void *chain;
    s32 unitScale;
    s32 width;
    s32 length;
    s32 posZ;
    s32 posY;
    u8 scaleMtx[48];
    Vec3 startPos;
    Vec3 endPos;

    chain = ((struct ItemObject *) gCurrentModelObject)->mWork;
    GetChainPointPos(chain, 0, &startPos);
    GetChainPointPos(chain, 1, &endPos);
    unitScale = FX_Div(0x1000, 0x1000);
    width = MUL_FIXED12_ROUNDED_S64(unitScale, 0xb33);
    length = VEC_Distance(&endPos, &startPos);
    MTX_Scale43_(scaleMtx, width, width, MUL_FIXED12_ROUNDED_S64(length, unitScale));
    MI_Copy48B(chain + 0x20, outMtx);
    ConcatMtx43(scaleMtx, outMtx, outMtx);
    posZ = startPos.z;
    posY = startPos.y;
    outMtx->mRows[3].x = startPos.x;
    outMtx->mRows[3].y = posY;
    outMtx->mRows[3].z = posZ;
}

void SetStringToySegment1Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    void *chain;
    s32 unitScale;
    s32 width;
    s32 length;
    s32 posZ;
    s32 posY;
    u8 scaleMtx[48];
    Vec3 startPos;
    Vec3 endPos;

    chain = ((struct ItemObject *) gCurrentModelObject)->mWork;
    GetChainPointPos(chain, 1, &startPos);
    GetChainPointPos(chain, 2, &endPos);
    unitScale = FX_Div(0x1000, 0x1000);
    width = MUL_FIXED12_ROUNDED_S64(unitScale, 0xb33);
    length = VEC_Distance(&endPos, &startPos);
    MTX_Scale43_(scaleMtx, width, width, MUL_FIXED12_ROUNDED_S64(length, unitScale));
    MI_Copy48B(&((MtxFx43 *) (chain + 0x20))[1], outMtx);
    ConcatMtx43(scaleMtx, outMtx, outMtx);
    posZ = startPos.z;
    posY = startPos.y;
    outMtx->mRows[3].x = startPos.x;
    outMtx->mRows[3].y = posY;
    outMtx->mRows[3].z = posZ;
}

void SetStringToySegment2Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    void *chain;
    s32 unitScale;
    s32 width;
    s32 length;
    s32 posZ;
    s32 posY;
    u8 scaleMtx[48];
    Vec3 startPos;
    Vec3 endPos;

    chain = ((struct ItemObject *) gCurrentModelObject)->mWork;
    GetChainPointPos(chain, 2, &startPos);
    GetChainPointPos(chain, 3, &endPos);
    unitScale = FX_Div(0x1000, 0x1000);
    width = MUL_FIXED12_ROUNDED_S64(unitScale, 0xb33);
    length = VEC_Distance(&endPos, &startPos);
    MTX_Scale43_(scaleMtx, width, width, MUL_FIXED12_ROUNDED_S64(length, unitScale));
    MI_Copy48B(&((MtxFx43 *) (chain + 0x20))[2], outMtx);
    ConcatMtx43(scaleMtx, outMtx, outMtx);
    posZ = startPos.z;
    posY = startPos.y;
    outMtx->mRows[3].x = startPos.x;
    outMtx->mRows[3].y = posY;
    outMtx->mRows[3].z = posZ;
}

void InitStringToyItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PointChain *chain;

    InitItem(item, ITEM_KIND_STRING_TOY);
    item->mEnterStateCallback = EnterStringToyState;
    item->mUpdateStateCallback = UpdateStringToyItem;
    item->mRemoveCallback = NopRemoveStringItem;
    item->mPlaceCallback = PlaceStringToyItem;
    item->mGripThickness = 0x333;
    item->mGripLength = 0x800;
    item->mGripOffsetKind = 3;
    item->mWork = HeapAlloc(heap, 0xb0);
    chain = item->mWork;
    InitPointChain(chain, heap, 4, 0xb33);
    chain->mEndsSwapped = FALSE;
    SetModelNodeCallback(&item->mModelObject,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gStringToyJoint01Name),
                         SetStringToyEnd0JointMtx);
    SetModelNodeCallback(&item->mModelObject,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gStringToyJoint02Name),
                         SetStringToySegment0Mtx);
    SetModelNodeCallback(&item->mModelObject,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gStringToyJoint03Name),
                         SetStringToySegment1Mtx);
    SetModelNodeCallback(&item->mModelObject,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gStringToyJoint04Name),
                         SetStringToySegment2Mtx);
    SetModelNodeCallback(&item->mModelObject,
                         (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo,
                                                          gStringToyJoint05Name),
                         SetStringToyEnd1JointMtx);
}

void NopRemoveStringItem(struct ItemObject *item) {}

static inline struct PointChain *GetStringToyWork_inline(struct ItemObject *item) {
    return item->mWork;
}

void EnterStringToyState(struct ItemObject *item) {
    s32 state;
    struct PointChain *chain;
    struct DogObject *dog;
    Vec3 frontPos;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            chain = item->mWork;
            ShowItem(item);
            item->mModelObject.mModelFlags |= MODEL_FLAG_CAMERA_WITH_BASE;
            GetPosAheadOfCamera(item, &frontPos, 0x8000);
            PlacePointChain(chain, &frontPos);
            chain->mEndsSwapped = FALSE;
            return;
        case ITEM_STATE_DRAG:
            GetStringToyWork_inline(item)->mEndsSwapped = FALSE;
            item->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_DOG_CATCH:
            dog = GetDogObject(item->mStatus.mHolderIndex);
            if (!item->mIsHolderNotified) {
                NopDogHoldItem(dog);
                item->mIsHolderNotified = TRUE;
            }
            item->mPosCopy = item->mMotion.mPos;
            return;
        case ITEM_STATE_DOG_HOLD:
            GetDogObject(item->mStatus.mHolderIndex);
            return;
        case ITEM_STATE_DRAG_GRAB:
            GetDogObject(item->mStatus.mHolderIndex);
            return;
        case ITEM_STATE_DOGS_GRAB:
            GetDogObject(item->mStatus.mHolderIndex);
            return;
        case ITEM_STATE_PEN_GRAB:
            GetDogObject(item->mStatus.mHolderIndex);
            return;
        case ITEM_STATE_FREE:
        default:
            return;
    }
}

void UpdateStringToyPoints(struct ItemObject *item, u8 *startPin, u8 *endPin) {
    struct PointChain *chain;
    s16 pointIndex;
    struct PointChain *floorChain;
    struct PointChain *edgeChain;
    Vec3 floorVelocity;
    Vec3 edgeVelocity;

    chain = item->mWork;
    for (pointIndex = 0; pointIndex < 4; pointIndex++) {
        UnpinChainPoint(chain, pointIndex);
    }
    if (startPin != NULL && endPin != NULL) {
        PinChainPoint(chain, 0, startPin);
        PinChainPoint(chain, 3, endPin);
        SetChainAnchorMode(chain, CHAIN_ANCHOR_BOTH);
    } else if (startPin != NULL) {
        PinChainPoint(chain, 0, startPin);
        SetChainAnchorMode(chain, CHAIN_ANCHOR_START);
    } else if (endPin != NULL) {
        PinChainPoint(chain, 3, endPin);
        SetChainAnchorMode(chain, CHAIN_ANCHOR_END);
    }
    StoreChainPrevPositions(chain);
    MovePointChain(chain, gStringToyVelocityScale, gStringToyGravity);
    if (CollideChainFloor(chain, gStringToyPointRadius, gStringToyFloorKeepScale)) {
        floorChain = item->mWork;
        if (item->mStatus.mState == ITEM_STATE_FREE) {
            GetChainPointVelocity(floorChain, 2, &floorVelocity);
            PlayItemSoundValue(&item->mSound, 0, VEC_Mag(&floorVelocity));
        }
    }
    if (CollideChainWall(chain, gStringToyPointRadius, ComputeItemWallRadius(item->mStatus.mActiveFrames, 0x1000))) {
        edgeChain = item->mWork;
        if (item->mStatus.mState == ITEM_STATE_FREE) {
            GetChainPointVelocity(edgeChain, 2, &edgeVelocity);
            PlayItemSoundValue(&item->mSound, 1, VEC_Mag(&edgeVelocity));
        }
    }
    AddChainMoveToVelocity(chain, 0);
    StoreChainPrevPositions(chain);
    SolveChainConstraints(chain);
    AddChainMoveToVelocity(chain, gStringToyPushGain);
    GetChainPointPos(chain, 2, &item->mMotion.mPos);
    GetChainPointVelocity(chain, 2, &item->mMotion.mVelocity);
}

void CollideStringToyWithDogs(struct ItemObject *item) {
    struct PointChain *chain;
    s16 dogIndex;
    BOOL isHit;
    struct DogObject *dog;
    s32 speedY;
    struct PointChain *hitChain;
    Vec3 velocity;

    chain = item->mWork;
    GetFieldControl(item->mStatus.mControlIndex);
    isHit = FALSE;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && dogIndex != item->mStatus.mHolderIndex &&
            CollideChainDog(chain, dogIndex, gStringToyDogRadius)) {
            isHit = TRUE;
            if (item->mStatus.mState == ITEM_STATE_FREE) {
                speedY = item->mMotion.mVelocity.y;
                if (speedY <= 0) {
                    speedY = -speedY;
                }
                if (speedY > gStringToyDogHitSpeed) {
                    RequestDogHitEvent(item, dog, DOG_HIT_WEAK);
                }
            }
        }
    }
    if (isHit) {
        hitChain = item->mWork;
        if (item->mStatus.mState == ITEM_STATE_FREE) {
            GetChainPointVelocity(hitChain, 2, &velocity);
            PlayItemSoundValue(&item->mSound, 2, VEC_Mag(&velocity));
        }
    }
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && dogIndex != item->mStatus.mHolderIndex &&
            IsDogTouchingChain(chain, dogIndex, gStringToyGrabRadius) && IsDogInCatchWindow(dog) && RollDogCatch(dog)) {
            switch (item->mStatus.mState) {
                case ITEM_STATE_DRAG:
                    RequestItemDragGrab(item, 0x2ccc, dogIndex);
                    return;
                case ITEM_STATE_FREE:
                    RequestItemDogCatch(item, dogIndex);
                    return;
                case ITEM_STATE_DOG_CATCH:
                case ITEM_STATE_DOG_HOLD:
                    RequestItemDogsGrab(item, 0x2ccc, dogIndex);
                    return;
            }
            break;
        }
    }
}

void ComputeStringToyRotations(struct ItemObject *item) {
    struct PointChain *chain;
    s32 segment;
    s32 deltaZ;
    s32 deltaX;
    s32 pitch;
    u16 pitchAngle;
    s32 rollAngle;
    u16 yawAngle;
    MtxFx43 *segmentMtx;
    Vec3 startPos;
    Vec3 endPos;
    Vec3 direction;
    u8 pitchMtx[48];
    MtxFx43 yawMtx;
    u8 rollMtx[48];

    chain = item->mWork;
    GetDogObject(item->mStatus.mHolderIndex);
    for (segment = 0; segment < 3; segment++) {
        GetChainPointPos(chain, segment, &startPos);
        GetChainPointPos(chain, segment + 1, &endPos);
        VEC_Subtract(&endPos, &startPos, &direction);
        deltaZ = direction.z;
        deltaX = direction.x;
        pitch =
            FX_Atan2(direction.y, FX_Sqrt(MUL_FIXED12_ROUNDED(deltaZ, deltaZ) + MUL_FIXED12_ROUNDED(deltaX, deltaX)));
        pitchAngle = -(u16) ((((s64) pitch * 0x28be60db9391LL + 0x80000000000) >> 32) >> 0xc);
        yawAngle = (u16) ((((s64) FX_Atan2(direction.x, direction.z) * 0x28be60db9391LL + 0x80000000000) >> 32) >> 0xc);
        if (direction.y > 0) {
            rollAngle = -yawAngle;
        } else {
            rollAngle = yawAngle;
        }
        MTX_RotX43_(pitchMtx, FX_SinCosTable_[(pitchAngle >> 4) << 1], FX_SinCosTable_[((pitchAngle >> 4) << 1) + 1]);
        MTX_RotY43_(&yawMtx, FX_SinCosTable_[(yawAngle >> 4) << 1], FX_SinCosTable_[((yawAngle >> 4) << 1) + 1]);
        MTX_RotZ43_(rollMtx, FX_SinCosTable_[((u16) rollAngle >> 4) << 1],
                    FX_SinCosTable_[(((u16) rollAngle >> 4) << 1) + 1]);
        segmentMtx = &chain->mSegmentMtx[segment];
        ConcatMtx43(pitchMtx, &yawMtx, segmentMtx);
        ConcatMtx43(rollMtx, segmentMtx, segmentMtx);
    }
}

void UpdateStringToyDrag(struct ItemObject *item) {
    void *control;
    struct PointChain *chain;
    u8 touchPos[12];
    Vec3 frontPos;
    Vec3 releaseVelocity;

    control = GetFieldControl(item->mStatus.mControlIndex);
    chain = item->mWork;
    GetPosAheadOfCamera(item, &frontPos, 0x8000);
    GetTouchPointFacingCamera(control, touchPos, &frontPos);
    if (!chain->mEndsSwapped) {
        UpdateStringToyPoints(item, touchPos, NULL);
    } else {
        UpdateStringToyPoints(item, NULL, touchPos);
    }
    CollideStringToyWithDogs(item);
    ComputeStringToyRotations(item);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0 && !gItemManager->mFreeItemsRequested) {
        return;
    }
    SetDragVelocity(control, touchPos, gStringToyThrowSideScale, gStringToyThrowUpScale, gStringToyThrowForwardScale,
                    &releaseVelocity);
    if (!chain->mEndsSwapped) {
        SetChainPointVelocity(chain, 0, &releaseVelocity);
        SetChainAnchorMode(chain, CHAIN_ANCHOR_START);
    } else {
        SetChainPointVelocity(chain, 3, &releaseVelocity);
        SetChainAnchorMode(chain, CHAIN_ANCHOR_END);
    }
    PlayItemSoundValue(&item->mSound, 4, VEC_Mag(&releaseVelocity));
    SetAllDogOnceFlags(RequestItemFree(item));
}
