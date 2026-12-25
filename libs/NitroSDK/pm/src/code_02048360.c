#include "code_02048360.h"
#include "main/code_020208f4.h"
#include "main/code_02048fe4.h"
#include "main/code_02050044.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogBesideAUStart(struct DogObject *dog) {
    s32 scale;
    s32 scale2;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, TRUE, DOG_ANIM_A_U_ST, 0xb4, 0x29a)) {
        return;
    }
    if (IsDogAnimFrameAtLeast(dog, 0x14)) {
        scale = GetDogScale(dog);
        if (targetHeight > MUL_FIXED12_ROUNDED_S64(scale, 0x300c)) {
            SetDogState(dog, DOG_STATE_BESIDE_AU_WAIT);
            return;
        }
    }
    if (IsDogAnimFrameAtLeast(dog, 0x2d)) {
        scale2 = GetDogScale(dog);
        if (targetHeight > MUL_FIXED12_ROUNDED_S64(scale2, 0x1cd4)) {
            SetDogState(dog, DOG_STATE_BESIDE_AU_SIT);
            return;
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BESIDE_AU_DOWN);
}

void UpdateDogBesideAUSit(struct DogObject *dog) {
    s32 scale;
    s32 scale2;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, FALSE, DOG_ANIM_A_U_SIT_A, DOG_ANIM_A_U_SIT_B, 0x29a)) {
        return;
    }
    scale = GetDogScale(dog);
    if (targetHeight > MUL_FIXED12_ROUNDED_S64(scale, 0x300c) + 0xcd0) {
        SetDogState(dog, DOG_STATE_BESIDE_AU_WAIT);
        return;
    }
    scale2 = GetDogScale(dog);
    if (targetHeight >= MUL_FIXED12_ROUNDED_S64(scale2, 0x1cd4) - 0xcd0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BESIDE_AU_DOWN);
}

void UpdateDogBesideAUDown(struct DogObject *dog) {
    s32 scale;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, FALSE, DOG_ANIM_A_U_DOWN_A, DOG_ANIM_A_U_DOWN_B, 0x29b)) {
        return;
    }
    scale = GetDogScale(dog);
    if (targetHeight <= MUL_FIXED12_ROUNDED_S64(scale, 0x1cd4)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BESIDE_AU_SIT);
}

void UpdateDogBesideAUWait(struct DogObject *dog) {
    s32 scale;
    s32 targetHeight;

    targetHeight = 0;
    if (UpdateDogBesideTarget(dog, &targetHeight, FALSE, DOG_ANIM_A_U_WAIT_A, DOG_ANIM_A_U_WAIT_B, 0x29c)) {
        return;
    }
    scale = GetDogScale(dog);
    if (targetHeight >= MUL_FIXED12_ROUNDED_S64(scale, 0x300c)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BESIDE_AU_SIT);
}

void UpdateDogBesideAUEndThenRoam(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xa, 0x14, MUL_FIXED12_ROUNDED_S64(bodySize, 0x28))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityFromFrame(dog, 0x15, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x66));
    }
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogBesideAUEndMidwayThenRoam(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 0x15, MUL_FIXED12_ROUNDED_S64(bodySize, 0x66));
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogBesideWaitThenRoam(struct DogObject *dog) {
    EndDogStateAtAnimEnd_inline(dog);
}

void UpdateDogBesideHopThenRoam(struct DogObject *dog) {
    EndDogStateAtAnimEnd_inline(dog);
}

static inline void SetDogStepCallOrHopAtAnimEnd_inline(struct DogObject *dog) {
    struct DogObject *targetDog;
    u16 roll;

    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    targetDog = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        PickDogConditionState(dog);
        return;
    }
    if (targetDog == NULL) {
        return;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_STEP_CALL_START);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
            return;
    }
}

void UpdateDogBesideAUEnd(struct DogObject *dog) {
    SetDogStepCallOrHopAtAnimEnd_inline(dog);
}

void UpdateDogBesideAUEndMidway(struct DogObject *dog) {
    SetDogStepCallOrHopAtAnimEnd_inline(dog);
}

void UpdateDogBesideWait(struct DogObject *dog) {
    SetDogStepCallOrHopAtAnimEnd_inline(dog);
}

static inline s32 PickDogWinkKind_inline(struct DogObject *dog, u32 frames) {
    if (dog != NULL) {
        switch ((s8) dog->mEventValue) {
            case 2:
                return frames < 0x64 ? 3 : 4;
            case 1:
                return frames < 0x1f4 ? 5 : 6;
            case 0:
                return 1;
        }
    }
    return 1;
}

static inline void SetDogBesideReplyEndState_inline(struct DogObject *dog, s32 kind) {
    switch (kind) {
        case 0:
        case 1:
        case 2:
        case 3:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_END);
            return;
        case 4:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_END);
            return;
        case 7:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_END);
            return;
        case 8:
            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_END);
            return;
    }
}

void UpdateDogBesideReply(struct DogObject *dog, s32 kind) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    dog->mWinkKind = PickDogWinkKind_inline(dog, dog->mStateFrames);
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_CHECK_ONLY, FALSE)) {
        SetDogBesideReplyEndState_inline(dog, kind);
    } else {
        if (TrySetDogConditionState(dog, NULL)) {
            return;
        }
        if (TryStartDogTargetState(dog, FALSE)) {
            return;
        }
        if (targetDog == NULL || !IsDogBesideAUState_inline(targetDog->mState)) {
            SetDogBesideReplyEndState_inline(dog, kind);
        } else {
            if (!IsDogAnimAtEnd(dog)) {
                return;
            }
            PickDogBesideReplyNext(dog, targetDog, kind);
            return;
        }
    }
}

void UpdateDogBesideReplyEx(struct DogObject *dog, s32 kind, BOOL isDone) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    dog->mWinkKind = PickDogWinkKind_inline(dog, dog->mStateFrames);
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_CHECK_ONLY, FALSE)) {
        SetDogBesideReplyEndState_inline(dog, kind);
    } else {
        if (TrySetDogConditionState(dog, NULL)) {
            return;
        }
        if (TryStartDogTargetState(dog, FALSE)) {
            return;
        }
        if (targetDog == NULL || !IsDogBesideAUState_inline(targetDog->mState)) {
            SetDogBesideReplyEndState_inline(dog, kind);
        } else {
            if (!isDone) {
                return;
            }
            PickDogBesideReplyNext(dog, targetDog, kind);
            return;
        }
    }
}
