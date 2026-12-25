#include "ov005/code_0215bc8c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "code_02074848.h"

static inline s32 IsTouchPointItemCategory10(s32 itemIndex) {
    struct ItemObject *item = GetItemOrNull_inline2(itemIndex);

    if (item && item->mStatus.mCategory == 0xa) {
        return 1;
    }
    return 0;
}

static inline s32 IsTouchPointItemCategory9State3(s32 itemIndex) {
    struct ItemObject *item = GetItemOrNull_inline2(itemIndex);

    if (item && item->mStatus.mCategory == 9 && item->mStatus.mState == 3) {
        return 1;
    }
    return 0;
}

BOOL SetDogStateByTouchPoint(struct DogObject *dog, s32 testNearPoints) {
    s32 frontY;
    s32 frontZ;
    s32 side;
    s32 facing;
    struct ItemObject *item;
    s32 sizeA;
    s32 sizeB;
    s32 sizeSquared;
    Vec3 cameraFront;
    Vec3 lineStart;
    Vec3 lineEnd;

    frontY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    frontZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraFront.y = frontY;
    cameraFront.z = frontZ;
    side = GetFrontOrSideSector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
    facing = GetFourWaySector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
    if (IsTouchPointItemCategory10(data_02159e94->mItemIndex) != 0) {
        item = GetItemOrNull_inline2(data_02159e94->mItemIndex);
        if (testNearPoints != 0 && item && GetShowerSprayLine(item, &lineStart, &lineEnd) != 0) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (MeasureSquaredDistanceToLine(&dog->mHeadTopPos, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(sizeSquared, 0x1004)) {
                dog->mStep = 0;
                SetDogState(dog, 0x447);
                return TRUE;
            }
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (MeasureSquaredDistanceToLine(&dog->mChestOffsetPos, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(sizeSquared, 0x14d2)) {
                dog->mStep = 0;
                SetDogState(dog, 0x444);
                return TRUE;
            }
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (MeasureSquaredDistanceToLine(dog->mWaistTailOffsetPos, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(sizeSquared, 0x14d2)) {
                dog->mStep = 0;
                SetDogState(dog, 0x445);
                return TRUE;
            }
            if (facing != 0) {
                sizeA = GetDogScale(dog);
                sizeB = GetDogScale(dog);
                sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
                if (MeasureSquaredDistanceToLine(&dog->mWaistTailOffsetPos[1], &lineStart, &lineEnd) <
                    MUL_FIXED12_ROUNDED(sizeSquared, 0x334)) {
                    SetDogState(dog, 0x446);
                    return TRUE;
                }
            }
        }
    } else {
        if (facing != 2) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchPressedNear(gDogFieldControl, dog->mTouchPoints, MUL_FIXED12_ROUNDED(sizeSquared, 0x334)) != 0) {
                SetDogState(dog, 0x44e);
                return TRUE;
            }
        }
        if (facing != 1) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[1], MUL_FIXED12_ROUNDED(sizeSquared, 0x334)) !=
                0) {
                SetDogState(dog, 0x44f);
                return TRUE;
            }
        }
        if (side != 2 && side != 3) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[2], MUL_FIXED12_ROUNDED(sizeSquared, 0x334)) !=
                0) {
                SetDogState(dog, 0x449);
                return TRUE;
            }
        }
        if (side != 1 && side != 3) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[3], MUL_FIXED12_ROUNDED(sizeSquared, 0x334)) !=
                0) {
                SetDogState(dog, 0x44a);
                return TRUE;
            }
        }
        if (facing != 2 && facing != 0) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[4], MUL_FIXED12_ROUNDED(sizeSquared, 0x19a)) !=
                0) {
                SetDogState(dog, 0x44b);
                return TRUE;
            }
        }
        if (facing != 1 && facing != 0) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[5], MUL_FIXED12_ROUNDED(sizeSquared, 0x19a)) !=
                0) {
                SetDogState(dog, 0x44c);
                return TRUE;
            }
        }
        if (testNearPoints != 0) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x1004)) != 0) {
                dog->mStep = 0;
                if (IsTouchPointItemCategory9State3(data_02159e94->mItemIndex) != 0) {
                    SetDogState(dog, 0x447);
                } else {
                    SetDogState(dog, 0x441);
                }
                return TRUE;
            }
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x14d2)) !=
                0) {
                dog->mStep = 0;
                SetDogState(dog, 0x442);
                return TRUE;
            }
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
            if (IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x14d2)) !=
                0) {
                dog->mStep = 0;
                SetDogState(dog, 0x443);
                return TRUE;
            }
            if (facing != 0) {
                sizeA = GetDogScale(dog);
                sizeB = GetDogScale(dog);
                sizeSquared = MUL_FIXED12_ROUNDED(sizeB, sizeA);
                if (IsTouchHeldNear(gDogFieldControl, &dog->mTailTipPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x334)) !=
                    0) {
                    SetDogState(dog, 0x450);
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}
