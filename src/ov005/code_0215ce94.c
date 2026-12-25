#include "ov005/code_0215ce94.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_0215db2c.h"
#include "ov005/code_0215e51c.h"
#include "ov005/code_02164b18.h"
#include "code_02074848.h"
#include "code_020a54c0.h"

void UpdateDogState1117(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x452);
}

void UpdateDogState1118(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x45f);
}

void UpdateDogState1119(struct DogObject *dog) {

    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x14) != 0) {
        return;
    }
    SetDogState(dog, 0x460);
}

void UpdateDogState1120(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x453);
}

void UpdateDogState1121(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x462);
}

void UpdateDogState1122(struct DogObject *dog) {

    UpdateDogRandomParticle(dog);
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x14) != 0) {
        return;
    }
    SetDogState(dog, 0x463);
}

void UpdateDogState1123(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x453);
}

void UpdateDogState1126(struct DogObject *dog) {
    s32 touchX;
    s32 size;
    s32 touchY;
    s32 size2;
    struct Unk0203b934_108 *touchInput;
    s32 moveX;
    s32 moveY;
    Vec3 cameraSide;
    Vec3 cameraFront;

    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    touchX = data_02159e94->mUnk_86;
    size = func_02028120(dog);
    AddScaledVec3(size * ((touchX - 0x3c) >> 3), &cameraFront, &dog->mPos, &dog->mLookTargetPos);
    touchY = data_02159e94->mUnk_88;
    size2 = func_02028120(dog);
    AddScaledVec3(size2 * ((0xa - touchY) >> 3), &cameraSide, &dog->mLookTargetPos, &dog->mLookTargetPos);
    touchInput = data_02159e94;
    if ((touchInput->mUnk_82.mFlags & 1) != 0) {
        moveY = touchInput->mUnk_98;
        moveX = touchInput->mUnk_94;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 0xa) {
            func_02027ed0(dog, 1, 0x1e);
        } else {
            dog->mTouchStillFrames++;
            if (dog->mTouchStillFrames >= 0x3c) {
                dog->mTouchStillFrames = 0;
                func_02027b28(dog, -0x14);
            }
            func_02027ed0(dog, 1, -0xa);
        }
    }
    func_ov005_0215e288(dog, &dog->mHeadPos, 0x668, NULL, 0);
    if (func_ov005_0215e07c(dog, 0x3c, 0xc, 0) == 0) {
        SetDogFaceForCondition0(dog);
    }
    dog->mUnk_488++;
    if (dog->mCounters.mUnk_1c > 0x14) {
        SetDogState(dog, 0x451);
        return;
    }
    SetDogStateByHeldItem(dog, 1);
}

void UpdateDogState1127(struct DogObject *dog) {
    s32 moveX;
    s32 moveY;
    struct Unk0203b934_108 *touchInput;
    u16 roll;
    s32 animId;
    s32 size;

    AddScaledVec3(func_02028120(dog) << 1, &dog->mFrontAxis, &dog->mHeadPos, &dog->mLookTargetPos);
    size = func_02028120(dog);
    dog->mLookTargetPos.y = (dog->mCounters.mUnk_1e - 0xa) * MUL_FIXED12_ROUNDED(size, 0x40) + dog->mLookTargetPos.y;
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x2d:
            if (PickRandomBelow_inline(0x2710) < dog->mCounters.mUnk_1e) {
                roll = PickRandomBelow_inline(8);
                switch (roll) {
                    case 0:
                    case 1:
                        SetDogNextAnim(dog, 0, 0x1b6);
                        break;
                    case 2:
                    case 3:
                        SetDogNextAnim(dog, 0, 0x1b7);
                        break;
                    case 4:
                        SetDogNextAnim(dog, 0, 0x1bc);
                        break;
                    case 5:
                        SetDogNextAnim(dog, 0, 0x1bd);
                        break;
                    case 6:
                        SetDogNextAnim(dog, 0, 0xcf);
                        break;
                    case 7:
                        SetDogNextAnim(dog, 0, 0xd0);
                        break;
                }
            }
            break;
        case 0xcf:
        case 0xd0:
        case 0x1b6:
        case 0x1b7:
        case 0x1bc:
        case 0x1bd:
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x2d);
            }
            break;
    }
    touchInput = data_02159e94;
    if ((touchInput->mUnk_82.mFlags & 1) != 0) {
        moveY = touchInput->mUnk_98;
        moveX = touchInput->mUnk_94;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 0xa) {
            func_02027ed0(dog, 1, 0x1e);
        } else {
            dog->mTouchStillFrames++;
            if (dog->mTouchStillFrames >= 0x3c) {
                dog->mTouchStillFrames = 0;
                func_02027b28(dog, -0x14);
            }
            func_02027ed0(dog, 1, -0xa);
        }
    }
    func_ov005_0215e288(dog, &dog->mUnk_384, 0x802, dog->mUnk_348, 0x802);
    if (func_ov005_0215e07c(dog, 0x3c, 0xc, 0) == 0) {
        SetDogFaceForCondition0(dog);
    }
    dog->mUnk_488++;
    if (dog->mCounters.mUnk_1c > 0x14) {
        SetDogState(dog, 0x451);
        return;
    }
    SetDogStateByHeldItem(dog, 1);
}

void UpdateDogState1124(struct DogObject *dog) {
    s32 touchBits;
    BOOL timedOut;

    touchBits = data_02159e94->mUnk_82.mFlags;
    timedOut = dog->mStateFrames > 0x3c;
    if ((touchBits & 1) == 0) {
        dog->mCounters.mUnk_1a++;
    } else {
        dog->mCounters.mUnk_1a = 0;
    }
    dog->mCounters.mUnk_1c = 1;
    dog->mCounters.mUnk_1e = 0;
    if (timedOut == 0) {
        return;
    }
    SetDogState(dog, 0x451);
}

void UpdateDogState1125(struct DogObject *dog) {
    BOOL animEnded;

    animEnded = IsDogAnimAtEnd(dog);
    if ((data_02159e94->mUnk_82.mFlags & 1) == 0) {
        dog->mCounters.mUnk_1a++;
    } else {
        dog->mCounters.mUnk_1a = 0;
    }
    dog->mCounters.mUnk_1c = 1;
    dog->mCounters.mUnk_1e = 0;
    if (animEnded == 0) {
        return;
    }
    SetDogState(dog, 0x451);
}

void UpdateDogState1130(struct DogObject *dog) {
    BOOL animSet;
    s32 step;
    struct Unk0203b934_108 *touchInput;
    s32 itemIndex;
    struct ItemObject *item;
    struct Unk0203b934_108 *touchInput2;
    struct CameraPosCopy *cameraCopy;
    s32 size;
    s32 maxX;
    s32 touchY;
    struct Unk0203b934_108 *touchInput3;
    s32 moveX;
    s32 moveY;
    struct Unk0203b934_108 *touchInput4;
    s32 moveY2;
    s32 moveX2;
    s32 timer;
    struct CameraPosCopy cameraPos;
    Vec3 cameraFront;
    Vec3 toItem;
    Vec3 itemPos;
    Vec3 planePoint;
    MtxFx43 jointMtxA;
    MtxFx43 jointMtxB;
    Vec3 jointPosA;
    Vec3 jointPosB;

    animSet = FALSE;
    step = dog->mStep;
    if (dog->mStateFrames < 3) {
        animSet = TRUE;
    } else {
        touchInput = data_02159e94;
        itemIndex = touchInput->mUnk_7a;
        if (IsState1130ItemCategory8(itemIndex) != 0 && (touchInput->mUnk_82.mFlags & 1) != 0) {
            item = GetItemOrNull_inline2(itemIndex);
            if (item && GetBrushTipPos(item, &itemPos) != 0) {
                GetDogJointWorldMtx(dog, &jointMtxA, 2);
                GetDogJointWorldMtx(dog, &jointMtxB, 4);
                SetVec3_inline(&jointPosA, jointMtxA.mRows[3].x, jointMtxA.mRows[3].y, jointMtxA.mRows[3].z);
                SetVec3_inline(&jointPosB, jointMtxB.mRows[3].x, jointMtxB.mRows[3].y, jointMtxB.mRows[3].z);
                touchInput2 = data_02159e94;
                cameraCopy = &cameraPos;
                cameraCopy->mPos = touchInput2->mUnk_1c->mUnk_00.mPos;
                SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                               NNS_G3dGlb.mCameraMtx.mRows[2].z);
                ComputeLinePlanePoint(&planePoint, cameraCopy, &itemPos, &jointPosA, &cameraFront);
                if (IsNearState1130Line(dog, &jointPosB, &itemPos, &planePoint, 0x2008)) {
                    VEC_Subtract(&planePoint, &jointPosA, &toItem);
                    size = func_02028120(dog);
                    maxX = MUL_FIXED12_ROUNDED(size, -0x200);
                    if (toItem.x > maxX) {
                        toItem.x = maxX;
                    }
                    TryNormalizeVec3(&toItem);
                    AddScaledVec3(func_02028120(dog) << 1, &toItem, &jointPosA, dog->mAimPoints);
                    touchY = data_02159e94->mUnk_88;
                    if (touchY > 0x1e) {
                        dog->mStep = 2;
                        dog->mLookMode = 0;
                        SetDogNextAnim(dog, 0, 0x1c4);
                        animSet = TRUE;
                    } else if (touchY > -0x14) {
                        dog->mStep = 1;
                        if (step <= 1) {
                            dog->mLookMode = 0;
                            SetDogNextAnim(dog, 0, 0x1c3);
                            animSet = TRUE;
                        }
                    } else {
                        dog->mStep = 0;
                        dog->mLookMode = 5;
                        dog->mLookTargetPos = itemPos;
                        SetDogNextAnim(dog, 0, 0x2d);
                        animSet = TRUE;
                    }
                }
            }
        }
    }
    touchInput3 = data_02159e94;
    if ((touchInput3->mUnk_82.mFlags & 1) != 0) {
        moveY = touchInput3->mUnk_98;
        moveX = touchInput3->mUnk_94;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 0xa) {
            func_02027ed0(dog, 1, 0x1e);
        } else {
            dog->mTouchStillFrames++;
            if (dog->mTouchStillFrames >= 0x3c) {
                dog->mTouchStillFrames = 0;
                func_02027b28(dog, -0x14);
            }
            func_02027ed0(dog, 1, -0xa);
        }
    }
    if ((data_02159e94->mUnk_82.mFlags & 1) == 0) {
        dog->mCounters.mUnk_1a++;
    } else {
        dog->mCounters.mUnk_1a = 0;
    }
    dog->mCounters.mUnk_1c = 0;
    touchInput4 = data_02159e94;
    moveY2 = touchInput4->mUnk_98;
    moveX2 = touchInput4->mUnk_94;
    if (moveY2 <= 0) {
        moveY2 = -moveY2;
    }
    if (moveX2 <= 0) {
        moveX2 = -moveX2;
    }
    if (moveX2 + moveY2 > 2) {
        dog->mCounters.mUnk_1e = 0xc;
    } else {
        timer = dog->mCounters.mUnk_1e;
        if (timer != 0) {
            dog->mCounters.mUnk_1e = timer - 1;
        }
    }
    if (animSet != 0) {
        return;
    }
    switch (step) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x459);
            return;
        case 1:
            SetDogState(dog, 0x45b);
            return;
        case 2:
            SetDogState(dog, 0x458);
            return;
    }
}
