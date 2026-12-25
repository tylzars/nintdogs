#include "ov003/code_0217d608.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_020142a4.h"

// Runs one frame of a pose state and says whether it changed the state.
BOOL UpdateDogPoseTouchState(struct DogObject *dog, s32 pose, s32 setState) {
    s32 moves;
    s32 delta1;
    s32 delta2;
    struct FieldControl *touchNow;
    s32 heldDelta1;
    s32 heldDelta2;
    struct FieldControl *touch;

    if (dog->mLookMode != 0) {
        switch (pose) {
            case 7:
            case 8:
                if (dog->mEventValue == 0) {
                    dog->mHeadTwistAngle = 0x5000;
                } else {
                    dog->mHeadTwistAngle = 0xb000;
                }
                break;
            case 5:
            case 6:
                if (dog->mEventValue == 0) {
                    dog->mHeadTwistAngle = 0x2000;
                } else {
                    dog->mHeadTwistAngle = 0xe000;
                }
                break;
        }
        dog->mLookTargetPos = data_02159e94->mTouchPos;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        touch = data_02159e94;
        if ((touch->mTouch.mFlags & 1) != 0) {
            heldDelta2 = touch->mTouchMoveY;
            heldDelta1 = touch->mTouchMoveX;
            if (heldDelta2 <= 0) {
                heldDelta2 = -heldDelta2;
            }
            if (heldDelta1 <= 0) {
                heldDelta1 = -heldDelta1;
            }
            if (heldDelta1 + heldDelta2 > 0xa) {
                AddDogStat(dog, 5, 0x1e);
            } else {
                AddDogStat(dog, 5, -0xa);
            }
        }
    }
    if (GetDogTouchedSpot(dog) != 0) {
        dog->mCounters.mOffPointFrames = 0;
    } else {
        dog->mCounters.mOffPointFrames++;
    }
    touchNow = data_02159e94;
    delta2 = touchNow->mTouchMoveY;
    delta1 = touchNow->mTouchMoveX;
    if (delta2 <= 0) {
        delta2 = -delta2;
    }
    if (delta1 <= 0) {
        delta1 = -delta1;
    }
    if (delta1 + delta2 > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        moves = dog->mCounters.mTouchMoveLevel;
        if (moves != 0) {
            dog->mCounters.mTouchMoveLevel = moves - 1;
        }
    }
    dog->mStateCounter++;
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    if (ClearDogOtherActionEx(dog, pose, setState) != 0) {
        return TRUE;
    }
    if (IsDogTargetingCamera(dog) == 0 || IsDogOutOfFocus(dog) != 0) {
        return SetDogPoseEndState(dog, pose);
    }
    if (PickRandomBelow_inline(0x190) != 0) {
        return FALSE;
    }
    SetDogState(dog, (s16) (dog->mEventValue + 0x222));
    return TRUE;
}

void UpdateDogState523(struct DogObject *dog) {
    Vec3 *target;
    Vec3 right;
    Vec3 cameraDir;

    right.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    GetFlatViewDirection(&cameraDir);
    AddScaledVec3(-0x6000, &right, &dog->mPos, &dog->mFaceTargetPos);
    target = &dog->mFaceTargetPos;
    AddScaledVec3(0x3000, &cameraDir, target, target);
    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, 0x200);
    if (UpdateDogPoseTouchState(dog, 7, 0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x20d);
}

void UpdateDogState524(struct DogObject *dog) {
    Vec3 *target;
    Vec3 right;
    Vec3 cameraDir;

    right.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    GetFlatViewDirection(&cameraDir);
    AddScaledVec3(0x6000, &right, &dog->mPos, &dog->mFaceTargetPos);
    target = &dog->mFaceTargetPos;
    AddScaledVec3(0x3000, &cameraDir, target, target);
    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, 0x200);
    if (UpdateDogPoseTouchState(dog, 8, 0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x20e);
}

void UpdateDogState525And526(struct DogObject *dog) {
    u16 roll;

    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 7), 1) != 0) {
        return;
    }
    if (TryStartDogBodyTouchState(dog) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    roll = PickRandomBelow_inline(0xa);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x215);
            return;
        case 1:
            SetDogState(dog, 0x216);
            return;
        case 2:
            SetDogState(dog, 0x217);
            return;
        case 3:
            SetDogState(dog, (s16) (dog->mEventValue + 0x218));
            return;
        case 4:
            SetDogState(dog, (s16) (dog->mEventValue + 0x21a));
            return;
        default:
            SetDogState(dog, (s16) (dog->mEventValue + 0x20f));
            return;
    }
}

void UpdateDogState525(struct DogObject *dog) {
    UpdateDogState525And526(dog);
}

void UpdateDogState526(struct DogObject *dog) {
    UpdateDogState525And526(dog);
}

void UpdateDogState527(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, 5, 0) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x41) == 0) {
        return;
    }
    SetDogState(dog, 0x211);
}

void UpdateDogState528(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, 6, 0) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x10) == 0) {
        return;
    }
    SetDogState(dog, 0x212);
}

static inline void UpdateDogState529And530_inline(struct DogObject *dog) {
    u16 roll;

    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 5), 1) != 0) {
        return;
    }
    if (TryStartDogSideTouchState(dog) != 0) {
        return;
    }
    roll = PickRandomBelow_inline(0x32);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, (s16) (dog->mEventValue + 0x213));
            return;
        case 1:
            SetDogState(dog, (s16) (dog->mEventValue + 0x21e));
            return;
    }
}

void UpdateDogState529(struct DogObject *dog) {
    UpdateDogState529And530_inline(dog);
}

void UpdateDogState530(struct DogObject *dog) {
    UpdateDogState529And530_inline(dog);
}

void UpdateDogState531(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, 7, 0) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x5e) == 0) {
        return;
    }
    SetDogState(dog, 0x20d);
}

void UpdateDogState532(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, 8, 0) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x2e) == 0) {
        return;
    }
    SetDogState(dog, 0x20e);
}

void UpdateDogState533And534(struct DogObject *dog, s32 pose) {

    if (UpdateDogPoseTouchState(dog, pose, 0) != 0) {
        return;
    }
    if (dog->mEventValue == 1 && IsDogAnimFrame(dog, 0x10) != 0) {
        if (PickRandomBelow_inline(2) != 0 || dog->mAction == 4) {
            SetDogState(dog, 0x212);
            return;
        }
    }
    if (dog->mEventValue == 1 && IsDogAnimFrame(dog, 0x2e) != 0) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, 0x20e);
            return;
        }
    }
    if (dog->mEventValue == 0 && IsDogAnimFrame(dog, 0x41) != 0) {
        if (PickRandomBelow_inline(2) != 0 || dog->mAction == 4) {
            SetDogState(dog, 0x211);
            return;
        }
    }
    if (dog->mEventValue != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x5e) == 0) {
        return;
    }
    if (PickRandomBelow_inline(2) == 0) {
        return;
    }
    SetDogState(dog, 0x20d);
}

void UpdateDogState533(struct DogObject *dog) {
    UpdateDogState533And534(dog, 7);
}

void UpdateDogState534(struct DogObject *dog) {
    UpdateDogState533And534(dog, 8);
}

void UpdateDogState535(struct DogObject *dog) {
    s32 rolled;
    s32 pose;

    rolled = PickRandomBelow_inline(0x32) == 0;
    pose = (s16) (dog->mEventValue + 7);
    if (UpdateDogPoseTouchState(dog, pose, 0) != 0) {
        return;
    }
    if (rolled == 0) {
        return;
    }
    if (dog->mEventValue == 0) {
        SetDogState(dog, 0x20d);
        return;
    }
    SetDogState(dog, 0x20e);
}
