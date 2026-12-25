#include "code_02045414.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045fb4.h"
#include "code_0204d5d4.h"
#include "code_020681f8.h"
#include "main/code_0204e900.h"
#include "main/code_0204f168.h"
#include "code_020142a4.h"

void UpdateDogState750(struct DogObject *dog) {
    UpdateDogState750And751(dog, 0);
}

void UpdateDogState751(struct DogObject *dog) {
    UpdateDogState750And751(dog, 1);
}

void UpdateDogState752To760(struct DogObject *dog, s32 variant, s32 pushFrame, Vec3 *testPoint, s32 changeState,
                            s16 nextState) {
    struct DogObject *targetDog;
    s32 scale;
    s32 offsetZ;
    s32 offsetX;
    s32 offsetY;
    s32 radius;
    Vec3 *push;
    Vec3 offset;
    Vec3 targetPush;

    if (IsDogAnimFrame(dog, pushFrame) != 0) {
        targetDog = GetDogTargetDog(dog);
        if (targetDog) {
            scale = GetDogScale(targetDog);
            radius = MUL_FIXED12_ROUNDED(scale, 0x233c);
            VEC_Subtract(&targetDog->mCollisionPos, testPoint, &offset);
            offsetZ = offset.z;
            offsetX = offset.x;
            offsetY = offset.y;
            if (MUL_FIXED12_ROUNDED(offsetZ, offsetZ) +
                    (MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(offsetY, offsetY)) <
                MUL_FIXED12_ROUNDED(radius, radius)) {
                GetDogPos(targetDog, &targetPush);
                push = &targetPush;
                VEC_Subtract(push, &dog->mPos, push);
                targetPush.x = MUL_FIXED12_ROUNDED(targetPush.x, 0x400);
                targetPush.y = MUL_FIXED12_ROUNDED(targetPush.y, 0x400);
                targetPush.z = MUL_FIXED12_ROUNDED(targetPush.z, 0x400);
                targetDog->mVelocity = targetPush;
                RequestDogEvent(targetDog, 2);
            }
        }
    }
    if (TryEndDogState740To760(dog, variant, FALSE) != 0) {
        return;
    }
    if (changeState == 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState752(struct DogObject *dog) {
    s32 changeState;

    dog->mHeadTwistAngle = 0x8000;
    changeState = PickRandomBelow_inline(0x32) == 0;
    UpdateDogState752To760(dog, 1, 0xc, &dog->mUnk_324[1], changeState, 0x2e7);
}

void UpdateDogState753(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogState752To760(dog, 0, 0xd, &dog->mUnk_30c[0], IsDogAnimAtEnd(dog), 0x2e6);
}

void UpdateDogState754(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogState752To760(dog, 1, 0xd, &dog->mUnk_30c[1], IsDogAnimAtEnd(dog), 0x2e7);
}

void UpdateDogState755(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogState752To760(dog, 0, 0xd, &dog->mUnk_324[0], IsDogAnimAtEnd(dog), 0x2e6);
}

void UpdateDogState756(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogState752To760(dog, 1, 0xd, &dog->mUnk_324[1], IsDogAnimAtEnd(dog), 0x2e7);
}

void UpdateDogState757(struct DogObject *dog) {
    UpdateDogState752To760(dog, 0, 0xd, &dog->mUnk_30c[0], IsDogAnimFrameAtLeast(dog, 0x1c), 0x2ea);
}

void UpdateDogState758(struct DogObject *dog) {
    UpdateDogState752To760(dog, 1, 0xd, &dog->mUnk_30c[1], IsDogAnimFrameAtLeast(dog, 0x1c), 0x2eb);
}

void UpdateDogState759(struct DogObject *dog) {
    UpdateDogState752To760(dog, 0, 0xd, &dog->mUnk_324[0], IsDogAnimFrameAtLeast(dog, 0x22), 0x2ea);
}

void UpdateDogState760(struct DogObject *dog) {
    UpdateDogState752To760(dog, 1, 0xd, &dog->mUnk_324[1], IsDogAnimFrameAtLeast(dog, 0x22), 0x2eb);
}

void UpdateDogState761(struct DogObject *dog) {
    if (IsDogAnimFrameAtLeast(dog, 0x32) == 0) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState762(struct DogObject *dog) {
    if (IsDogAnimFrameAtLeast(dog, 0x32) == 0) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState763(struct DogObject *dog) {
    struct DogObject *targetDog;
    u16 roll;

    if (IsDogAnimFrameAtLeast(dog, 0x32) == 0) {
        return;
    }
    targetDog = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        PickDogConditionState(dog);
        return;
    }
    if (!targetDog) {
        return;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x2cd);
            return;
        case 1:
            SetDogState(dog, 0x2ce);
            return;
    }
}

void UpdateDogState764(struct DogObject *dog) {
    struct DogObject *targetDog;
    u16 roll;

    if (IsDogAnimFrameAtLeast(dog, 0x32) == 0) {
        return;
    }
    targetDog = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        PickDogConditionState(dog);
        return;
    }
    if (!targetDog) {
        return;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x2cd);
            return;
        case 1:
            SetDogState(dog, 0x2ce);
            return;
    }
}

void UpdateDogState765(struct DogObject *dog) {
    struct DogObject *targetDog;
    struct DogObject *partner;
    u32 frames;

    targetDog = GetDogTargetDog(dog);
    if (targetDog) {
        GetDogHeadPos(targetDog, &dog->mLookTargetPos);
    }
    if (targetDog && dog->mStateFrames == 0xa) {
        SetDogTarget(targetDog, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(targetDog, 0x14);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, targetDog)) {
        return;
    }
    partner = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0x64) {
        FinishDogTarget(dog);
        PickDogConditionState(dog);
        return;
    }
    if (!partner) {
        FinishDogTarget(dog);
        SetDogState599(dog);
        return;
    }
    if (frames == 0x3c) {
        TryStartDogPairPlay(dog, partner);
        return;
    }
    if (frames == 0x64) {
        TryStartDogPairPlayAt100(dog, partner);
    }
}

void UpdateDogState766(struct DogObject *dog) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    UpdateDogLookAroundDog(dog, targetDog);
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return;
    }
    if (targetDog && targetDog->mState == 0x2fd) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState767(struct DogObject *dog) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    if (targetDog) {
        GetDogHeadPos(targetDog, &dog->mLookTargetPos);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return;
    }
    if (targetDog && targetDog->mState == 0x2fd) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState768(struct DogObject *dog) {
    struct DogObject *targetDog;
    s32 animId;
    s32 bodySize;

    targetDog = GetDogTargetDog(dog);
    if (targetDog) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(targetDog, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, 0x302);
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x167:
            bodySize = GetDogBodySize(dog);
            AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17e);
                SetDogTurnMotion(dog);
            }
            break;
        case 0x17e:
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17f);
                StopDogMotion(dog);
            }
            break;
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return;
    }
    if (targetDog && targetDog->mState == 0x2fd) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}
