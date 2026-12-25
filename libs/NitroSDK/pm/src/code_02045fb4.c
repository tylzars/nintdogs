#include "code_02045fb4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020142a4.h"

void UpdateDogState728(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogState729To738(struct DogObject *dog, s32 turnAngle, s32 turnLastFrame, s32 animStartFrame) {
    struct DogObject *targetDog;
    s32 isAtEnd;
    Vec3 *push;
    Vec3 targetPush;

    if (dog->mNextAnimIds[0] == 0x113) {
        targetDog = GetDogTargetDog(dog);
        isAtEnd = 0;
        if (IsDogAnimFrame(dog, 6) != 0) {
            SetDogWideCollisionPriority2(dog);
        }
        if (targetDog && IsDogAnimFrameAtLeast(dog, 0x12) != 0 && IsDogAnimFrameAtMost(dog, 0x1c) != 0 &&
            IsDogCollidingWithDog(dog, GetDogIndex(targetDog)) != 0 && dog->mStep == 0) {
            dog->mStep = 1;
            GetDogPos(targetDog, &targetPush);
            push = &targetPush;
            VEC_Subtract(push, &dog->mPos, push);
            targetPush.x = MUL_FIXED12_ROUNDED(targetPush.x, 0x400);
            targetPush.y = MUL_FIXED12_ROUNDED(targetPush.y, 0x400);
            targetPush.z = MUL_FIXED12_ROUNDED(targetPush.z, 0x400);
            targetDog->mVelocity = targetPush;
            RequestDogEvent(targetDog, 0x1e);
        }
        if (IsDogAnimAtEnd(dog) != 0) {
            isAtEnd = 1;
            SetDogState(dog, 0x2e3);
        }
        UpdateDogAnimParticle(dog, isAtEnd);
        return;
    }
    if (IsDogAnimFrameAtMost(dog, turnLastFrame) != 0) {
        TurnDogFrontAxis(dog, turnAngle);
    }
    if (IsDogAnimFrameAtLeast(dog, animStartFrame) == 0) {
        return;
    }
    SetDogNextAnim(dog, 0, 0x113);
}

void UpdateDogState729(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0x100, 0x12, 0x2d);
}

void UpdateDogState730(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xff00, 0x12, 0x2d);
}

void UpdateDogState731(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xc0, 0x16, 0x30);
}

void UpdateDogState732(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xff40, 0x16, 0x30);
}

void UpdateDogState733(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xc0, 0x12, 0x2f);
}

void UpdateDogState734(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xff40, 0x12, 0x2f);
}

void UpdateDogState735(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xc0, 0x16, 0x2d);
}

void UpdateDogState736(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xff00, 0x16, 0x3a);
}

void UpdateDogState737(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0x100, 0x16, 0x3a);
}

void UpdateDogState738(struct DogObject *dog) {
    UpdateDogState729To738(dog, 0xff40, 0x16, 0x2d);
}

void UpdateDogState739(struct DogObject *dog) {
    struct DogObject *targetDog;
    struct DogObject *partner;
    u16 roll;

    targetDog = GetDogTargetDog(dog);
    if (targetDog) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(targetDog, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (dog->mStateFrames <= 0x28) {
        return;
    }
    partner = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        PickDogConditionState(dog);
        return;
    }
    if (!partner) {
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

static inline BOOL IsDogState717To727_inline(s32 state) {
    return state >= 0x2cd && state <= 0x2d7;
}

BOOL TryEndDogState740To760(struct DogObject *dog, s32 variant, s32 lookAtTarget) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    if (targetDog && lookAtTarget != 0) {
        GetDogHeadPos(targetDog, &dog->mLookTargetPos);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0xf, 0) != 0) {
        SetDogState(dog, (s16) (variant + 0x2f9));
        return TRUE;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return TRUE;
    }
    if (!targetDog || IsDogState717To727_inline(targetDog->mState) == 0) {
        SetDogState(dog, (s16) (variant + 0x2f9));
        return TRUE;
    }
    if (dog->mPendingEventKind != 0x1f) {
        return FALSE;
    }
    SetDogState(dog, (s16) (variant + 0x2fb));
    dog->mPendingEventKind = 0;
    return TRUE;
}

void UpdateDogState740(struct DogObject *dog) {
    if (TryEndDogState740To760(dog, 0, FALSE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x2e6);
}

void UpdateDogState741(struct DogObject *dog) {
    if (TryEndDogState740To760(dog, 1, FALSE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x2e7);
}

BOOL TryPickDogState742And743Next(void *dog) {
    u16 roll;
    roll = PickRandomBelow_inline(0x14);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x2e8);
            return TRUE;
        case 1:
            SetDogState(dog, 0x2e9);
            return TRUE;
        case 2:
            SetDogState(dog, 0x2ee);
            return TRUE;
        case 3:
            SetDogState(dog, 0x2ef);
            return TRUE;
        case 4:
            SetDogState(dog, 0x2f0);
            return TRUE;
        case 5:
            SetDogState(dog, 0x2f1);
            return TRUE;
        case 6:
            SetDogState(dog, 0x2f2);
            return TRUE;
        case 7:
            SetDogState(dog, 0x2f3);
            return TRUE;
        case 8:
            SetDogState(dog, 0x2f4);
            return TRUE;
        default:
            return FALSE;
    }
}

void UpdateDogState742(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    if (TryEndDogState740To760(dog, 0, TRUE) != 0) {
        return;
    }
    TryPickDogState742And743Next(dog);
}

void UpdateDogState743(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    if (TryEndDogState740To760(dog, 1, TRUE) != 0) {
        return;
    }
    TryPickDogState742And743Next(dog);
}

void UpdateDogState744(struct DogObject *dog) {
    if (TryEndDogState740To760(dog, 0, FALSE) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x41) == 0) {
        return;
    }
    SetDogState(dog, 0x2ea);
}

void UpdateDogState745(struct DogObject *dog) {
    if (TryEndDogState740To760(dog, 1, FALSE) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x10) == 0) {
        return;
    }
    SetDogState(dog, 0x2eb);
}

void UpdateDogState746(struct DogObject *dog) {
    u16 roll;

    dog->mHeadTwistAngle = 0x5000;
    if (TryEndDogState740To760(dog, 0, TRUE) != 0) {
        return;
    }
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x2ec);
            return;
        case 1:
            SetDogState(dog, 0x2f5);
            return;
        case 2:
            SetDogState(dog, 0x2f7);
            return;
    }
}

void UpdateDogState747(struct DogObject *dog) {
    u16 roll;

    dog->mHeadTwistAngle = 0xb000;
    if (TryEndDogState740To760(dog, 1, TRUE) != 0) {
        return;
    }
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x2ed);
            return;
        case 1:
            SetDogState(dog, 0x2f6);
            return;
        case 2:
            SetDogState(dog, 0x2f8);
            return;
    }
}

void UpdateDogState748(struct DogObject *dog) {
    if (TryEndDogState740To760(dog, 0, FALSE) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x5e) == 0) {
        return;
    }
    SetDogState(dog, 0x2e6);
}

void UpdateDogState749(struct DogObject *dog) {
    if (TryEndDogState740To760(dog, 1, FALSE) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x2e) == 0) {
        return;
    }
    SetDogState(dog, 0x2e7);
}

void UpdateDogState750And751(void *dog, s32 variant) {

    if (TryEndDogState740To760(dog, variant, FALSE) != 0) {
        return;
    }
    if (IsDogAnimFrame(dog, 0x10) != 0) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, 0x2eb);
            return;
        }
    }
    if (IsDogAnimFrame(dog, 0x2e) != 0) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, 0x2e7);
            return;
        }
    }
    if (IsDogAnimFrame(dog, 0x41) != 0) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, 0x2ea);
            return;
        }
    }
    if (IsDogAnimFrame(dog, 0x5e) == 0) {
        return;
    }
    if (PickRandomBelow_inline(2) == 0) {
        return;
    }
    SetDogState(dog, 0x2e6);
}
