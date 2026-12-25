#include "code_02046c6c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"
#include "code_0204f8b0.h"

void UpdateDogState704(struct DogObject *dog) {
    UpdateDogState673To716(dog, 1);
}

void UpdateDogState705(struct DogObject *dog) {
    UpdateDogState673To716(dog, 7);
}

void UpdateDogState706(struct DogObject *dog) {
    UpdateDogState673To716(dog, 8);
}

void UpdateDogState707(struct DogObject *dog) {
    s32 isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogState673To716Ex(dog, 7, isDone);
}

void UpdateDogState708(struct DogObject *dog) {
    s32 isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogState673To716Ex(dog, 7, isDone);
}

void UpdateDogState709(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x16, -MUL_FIXED12_ROUNDED(bodySize, 0x5d)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, -MUL_FIXED12_ROUNDED(bodySize2, 0xba));
    }
    UpdateDogState673To716(dog, 1);
}

void UpdateDogState710(struct DogObject *dog) {
    UpdateDogState673To716(dog, 4);
}

void UpdateDogState711(struct DogObject *dog) {
    UpdateDogState673To716(dog, 4);
}

void UpdateDogState712(struct DogObject *dog) {
    s32 isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogState673To716Ex(dog, 8, isDone);
}

void UpdateDogState713(struct DogObject *dog) {
    s32 isDone;
    isDone = PickRandomBelow_inline(0x32) == 0;
    UpdateDogState673To716Ex(dog, 8, isDone);
}

void UpdateDogState714(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x16, MUL_FIXED12_ROUNDED(bodySize, 0x5d)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x17, 0x2c, MUL_FIXED12_ROUNDED(bodySize2, 0xba));
    }
    UpdateDogState673To716(dog, 1);
}

void UpdateDogState715(struct DogObject *dog) {
    UpdateDogState673To716(dog, 4);
}

void UpdateDogState716(struct DogObject *dog) {
    UpdateDogState673To716(dog, 4);
}

static inline BOOL TryEndDogState719To727_inline(struct DogObject *dog) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0x1f4) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (!targetDog) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    if (PickRandomBelow_inline(0x64) == 0) {
        if (IsDogKindReplaced(dog) != 0) {
            return FALSE;
        }
        switch (PickDogPairReaction(dog, targetDog)) {
            case 1:
                return FALSE;
            case -1:
            case 0:
                SetDogTarget(targetDog, (s16) (s32) dog->mDogIndex);
                RequestDogEvent(targetDog, 0x1f);
                return TRUE;
        }
        return FALSE;
    } else if (PickRandomBelow_inline(0x1f4) == 0) {
        switch (PickDogPairReaction(dog, targetDog)) {
            case -1:
            case 0:
            case 1:
                FinishDogTarget(dog);
                return PickDogConditionState(dog);
        }
    }
    return FALSE;
}

static inline BOOL IsDogState729To764_inline(s32 state) {
    return state >= 0x2d9 && state <= 0x2fc;
}

BOOL UpdateDogState717To727(struct DogObject *dog, s32 canInterrupt) {
    struct DogObject *targetDog;
    s32 distanceSquared;

    targetDog = GetDogTargetDog(dog);
    distanceSquared = 0;
    if (targetDog) {
        SetDogMoveTargetToPos(dog);
        if (dog->mStep == 0) {
            GetDogHeadPos(targetDog, &dog->mFaceTargetPos);
        } else {
            GetDogTailOffsetPos(targetDog, &dog->mFaceTargetPos);
        }
        UpdateDogWalkToTarget(dog, 0x300);
        distanceSquared = MeasureSquaredFloorDistance(&dog->mFaceTargetPos, &dog->mHeadPos);
        if (dog->mLookMode == 5) {
            dog->mLookTargetPos = dog->mFaceTargetPos;
        }
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return TRUE;
    }
    if (canInterrupt != 0 && TrySetDogConditionState(dog, NULL) != 0) {
        return TRUE;
    }
    if (canInterrupt != 0 && TryStartDogTargetState(dog, 0) != 0) {
        return TRUE;
    }
    if (!targetDog || (canInterrupt != 0 && (IsDogState729To764_inline(targetDog->mState) == 0 ||
                                             distanceSquared > GetDogScale(dog) << 4))) {
        return SetDogState599(dog);
    }
    if (canInterrupt != 0 && TryEndDogState719To727_inline(dog) != 0) {
        return TRUE;
    }
    if (dog->mPendingEventKind == 0x1e) {
        SetDogState(dog, 0x2d8);
        dog->mPendingEventKind = 0;
    }
    return FALSE;
}

void UpdateDogState717(struct DogObject *dog) {
    if (UpdateDogState717To727(dog, FALSE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x2ce);
}

void UpdateDogState718(struct DogObject *dog) {
    struct DogObject *targetDog;
    s32 bodySize;
    s32 bodySize2;

    targetDog = GetDogTargetDog(dog);
    if (targetDog && IsDogCollidingWithDog(dog, GetDogIndex(targetDog)) != 0 && IsDogAnimFrameAtMost(dog, 0x28) != 0 &&
        dog->mStateValue == 0) {
        dog->mStateValue = 1;
        SetDogTarget(targetDog, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(targetDog, 0x12);
    }
    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    if (UpdateDogState717To727(dog, FALSE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState719(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(bodySize, 0x200));
    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState720(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState721(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(bodySize, 0x1eb));
    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState722(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(bodySize, 0x1eb));
    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState723(struct DogObject *dog) {
    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState724(struct DogObject *dog) {

    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState725(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(bodySize, 0x117));
    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState726(struct DogObject *dog) {

    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    PickDogState718To727Next(dog);
}

void UpdateDogState727(struct DogObject *dog) {

    if (UpdateDogState717To727(dog, TRUE) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0x32) != 0) {
        return;
    }
    PickDogState718To727Next(dog);
}
