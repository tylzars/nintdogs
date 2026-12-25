#include "ov003/code_0218a244.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "registers.h"

BOOL SetDogStateByTouchSide(struct DogObject *dog) {
    s32 conditionKind;
    s32 kind;
    s32 offsetXKind2;
    s32 sideXKind2;
    s32 offsetZKind2;
    s32 sideZKind2;
    s32 offsetXKind0;
    s32 sideXKind0;
    s32 offsetZKind0;
    s32 sideZKind0;
    s32 offsetXCondition1;
    s32 sideXCondition1;
    s32 offsetZCondition1;
    s32 sideZCondition1;
    s32 offsetXCondition2;
    s32 sideXCondition2;
    s32 offsetZCondition2;
    s32 sideZCondition2;
    s32 offsetXCondition3;
    s32 sideXCondition3;
    s32 offsetZCondition3;
    s32 sideZCondition3;
    s32 offsetXCondition4;
    s32 sideXCondition4;
    s32 offsetZCondition4;
    s32 sideZCondition4;
    s32 offsetXCondition5;
    s32 sideXCondition5;
    s32 offsetZCondition5;
    s32 sideZCondition5;
    Vec3 touchPosKind2;
    Vec3 touchPosKind0;
    Vec3 touchPosCondition1;
    Vec3 touchPosCondition2;
    Vec3 touchPosCondition3;
    Vec3 touchPosCondition4;
    Vec3 touchPosCondition5;

    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case 0:
            kind = dog->mKind;
            switch (kind) {
                case 2:
                case 3:
                case 4:
                    touchPosKind2 = data_02159e94->mUnk_9c;
                    offsetXKind2 = touchPosKind2.x - dog->mPos.x;
                    sideXKind2 = dog->mSideAxis.x;
                    offsetZKind2 = touchPosKind2.z - dog->mPos.z;
                    sideZKind2 = dog->mSideAxis.z;
                    if (MUL_FIXED12_ROUNDED(offsetXKind2, sideXKind2) + MUL_FIXED12_ROUNDED(offsetZKind2, sideZKind2) >
                        0) {
                        func_0203e5e8(dog, 0x37a);
                        return TRUE;
                    }
                    func_0203e5e8(dog, 0x37b);
                    return TRUE;
                case 0:
                case 1:
                    touchPosKind0 = data_02159e94->mUnk_9c;
                    offsetXKind0 = touchPosKind0.x - dog->mPos.x;
                    sideXKind0 = dog->mSideAxis.x;
                    offsetZKind0 = touchPosKind0.z - dog->mPos.z;
                    sideZKind0 = dog->mSideAxis.z;
                    if (MUL_FIXED12_ROUNDED(offsetXKind0, sideXKind0) + MUL_FIXED12_ROUNDED(offsetZKind0, sideZKind0) >
                        0) {
                        func_0203e5e8(dog, 0x378);
                        return TRUE;
                    }
                    func_0203e5e8(dog, 0x379);
                    return TRUE;
                default:
                    return FALSE;
            }
        case 1:
            touchPosCondition1 = data_02159e94->mUnk_9c;
            offsetXCondition1 = touchPosCondition1.x - dog->mPos.x;
            sideXCondition1 = dog->mSideAxis.x;
            offsetZCondition1 = touchPosCondition1.z - dog->mPos.z;
            sideZCondition1 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition1, sideXCondition1) +
                    MUL_FIXED12_ROUNDED(offsetZCondition1, sideZCondition1) >
                0) {
                func_0203e5e8(dog, 0x378);
                return TRUE;
            }
            func_0203e5e8(dog, 0x379);
            return TRUE;
        case 2:
            touchPosCondition2 = data_02159e94->mUnk_9c;
            offsetXCondition2 = touchPosCondition2.x - dog->mPos.x;
            sideXCondition2 = dog->mSideAxis.x;
            offsetZCondition2 = touchPosCondition2.z - dog->mPos.z;
            sideZCondition2 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition2, sideXCondition2) +
                    MUL_FIXED12_ROUNDED(offsetZCondition2, sideZCondition2) >
                0) {
                func_0203e5e8(dog, 0x37a);
                return TRUE;
            }
            func_0203e5e8(dog, 0x37b);
            return TRUE;
        case 3:
            touchPosCondition3 = data_02159e94->mUnk_9c;
            offsetXCondition3 = touchPosCondition3.x - dog->mPos.x;
            sideXCondition3 = dog->mSideAxis.x;
            offsetZCondition3 = touchPosCondition3.z - dog->mPos.z;
            sideZCondition3 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition3, sideXCondition3) +
                    MUL_FIXED12_ROUNDED(offsetZCondition3, sideZCondition3) >
                0) {
                func_0203e5e8(dog, 0x37a);
                return TRUE;
            }
            func_0203e5e8(dog, 0x37b);
            return TRUE;
        case 4:
            touchPosCondition4 = data_02159e94->mUnk_9c;
            offsetXCondition4 = touchPosCondition4.x - dog->mPos.x;
            sideXCondition4 = dog->mSideAxis.x;
            offsetZCondition4 = touchPosCondition4.z - dog->mPos.z;
            sideZCondition4 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition4, sideXCondition4) +
                    MUL_FIXED12_ROUNDED(offsetZCondition4, sideZCondition4) >
                0) {
                func_0203e5e8(dog, 0x37a);
                return TRUE;
            }
            func_0203e5e8(dog, 0x37b);
            return TRUE;
        case 5:
            if (dog->mWinkKind == 4) {
                return FALSE;
            }
            touchPosCondition5 = data_02159e94->mUnk_9c;
            offsetXCondition5 = touchPosCondition5.x - dog->mPos.x;
            sideXCondition5 = dog->mSideAxis.x;
            offsetZCondition5 = touchPosCondition5.z - dog->mPos.z;
            sideZCondition5 = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(offsetXCondition5, sideXCondition5) +
                    MUL_FIXED12_ROUNDED(offsetZCondition5, sideZCondition5) >
                0) {
                func_0203e5e8(dog, 0x37a);
                return TRUE;
            }
            func_0203e5e8(dog, 0x37b);
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL SetDogStateByFacing(struct DogObject *dog, s32 pose) {
    struct FacingOffsetVec *cameraOffset;
    s32 facing;
    struct FacingOffsetVec offsetStorage;

    cameraOffset = &offsetStorage;
    cameraOffset->mOffset = data_02159e94->mUnk_1c->mUnk_00.mPos;
    VEC_Subtract(&cameraOffset->mOffset, &dog->mPos, &cameraOffset->mOffset);
    facing = GetFrontOrSideSector(&offsetStorage.mOffset, &dog->mFrontAxis, &dog->mSideAxis);
    dog->mReturnState = pose;
    if (func_02039268(dog) != 0) {
        return TRUE;
    }
    if (dog->mCurrentKind == 7) {
        switch (pose) {
            case 0:
                if (facing == 1) {
                    func_0203e5e8(dog, 0x314);
                } else {
                    func_0203e5e8(dog, 0x315);
                }
                return TRUE;
            case 1:
            case 2:
            case 3:
                if (facing == 1) {
                    func_0203e5e8(dog, 0x316);
                } else {
                    func_0203e5e8(dog, 0x317);
                }
                return TRUE;
        }
    }
    func_0203e5e8(dog, (s16) (facing + ((pose << 2) + 0x318)));
    return TRUE;
}

BOOL SetDogReturnState(struct DogObject *dog, s32 useFallback, s32 fallbackState) {
    u32 returnState;

    if (dog->mConditionKind == 2) {
        if (useFallback == 0) {
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    func_0203e5e8(dog, 0x356);
                    return TRUE;
                case 1:
                    func_0203e5e8(dog, 0x357);
                    return TRUE;
                case 2:
                    func_0203e5e8(dog, 0x358);
                    return TRUE;
                case 3:
                    func_0203e5e8(dog, 0x359);
                    return TRUE;
            }
        } else {
            func_0203e5e8(dog, fallbackState);
            return TRUE;
        }
    }
    returnState = dog->mReturnState;
    if (returnState >= 0xf) {
        return FALSE;
    }
    func_0203e5e8(dog, (s16) returnState);
    return TRUE;
}

void UpdateDogTouchStats(struct DogObject *dog, s32 pointIndex) {
    struct Unk0203b934_108 *view;
    s32 moveX;
    s32 moveY;
    BOOL chanceHit;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    view = data_02159e94;
    if ((view->mUnk_82.mFlags & 1) == 0) {
        return;
    }
    moveY = view->mUnk_98;
    moveX = view->mUnk_94;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 0xa) {
        dog->mTouchMoveFrames++;
        if (dog->mTouchMoveFrames >= 0x258) {
            dog->mTouchMoveFrames = 0;
            func_0202801c(dog, 0, 0x19);
            func_0202801c(dog, 1, 0x19);
            func_0202801c(dog, 3, -0x19);
            func_0202801c(dog, 4, -0x19);
        }
        func_02027ed0(dog, 1, 0x1e);
        func_02027ed0(dog, 2, -3);
        return;
    }
    dog->mTouchStillFrames++;
    if (dog->mTouchStillFrames >= 0x3c) {
        dog->mTouchStillFrames = 0;
        func_02027b28(dog, -0x14);
    }
    dog->mTouchStillLongFrames++;
    if (dog->mTouchStillLongFrames >= 0x258) {
        dog->mTouchStillLongFrames = 0;
        func_0202801c(dog, 0, -0x19);
        func_0202801c(dog, 1, -0x19);
        func_0202801c(dog, 2, 0x19);
        func_0202801c(dog, 3, 0x19);
        func_0202801c(dog, 4, 0x19);
        chanceHit = PickRandomBelow_inline(0xa) == 0;
        StartDogPetEffect(dog, dog->mDogIndex, pointIndex, 0x14, chanceHit);
    }
    func_02027ed0(dog, 1, -0xa);
    func_02027ed0(dog, 5, -0xa);
    func_02027ed0(dog, 2, 1);
}
