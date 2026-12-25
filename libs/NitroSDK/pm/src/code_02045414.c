#include "code_02045414.h"
#include "main/code_020208f4.h"
#include "code_02045fb4.h"
#include "code_0204d5d4.h"
#include "code_020681f8.h"
#include "main/code_0204e900.h"
#include "main/code_0204f168.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogStepReplyBLRollRandomLeft(struct DogObject *dog) {
    UpdateDogStepReplyRollRandomState(dog, 0);
}

void UpdateDogStepReplyBLRollRandomRight(struct DogObject *dog) {
    UpdateDogStepReplyRollRandomState(dog, 1);
}

void UpdateDogStepReplyStrikeState(struct DogObject *dog, s32 variant, s32 pushFrame, Vec3 *testPoint, BOOL changeState,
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

    if (IsDogAnimFrame(dog, pushFrame)) {
        targetDog = GetDogTargetDog(dog);
        if (targetDog != NULL) {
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
                RequestDogEvent(targetDog, DOG_EVENT_HOP);
            }
        }
    }
    if (TryEndDogStepReplyState(dog, variant, FALSE)) {
        return;
    }
    if (!changeState) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogStepReplyBLKick(struct DogObject *dog) {
    BOOL changeState;

    dog->mHeadTwistAngle = 0x8000;
    changeState = PickRandomBelow_inline(0x32) == 0;
    UpdateDogStepReplyStrikeState(dog, 1, 0xc, &dog->mFootPos[1], changeState, 0x2e7);
}

void UpdateDogStepReplyBellyUpPawRight(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogStepReplyStrikeState(dog, 0, 0xd, &dog->mHandPos[0], IsDogAnimAtEnd(dog), 0x2e6);
}

void UpdateDogStepReplyBellyUpPawLeft(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogStepReplyStrikeState(dog, 1, 0xd, &dog->mHandPos[1], IsDogAnimAtEnd(dog), 0x2e7);
}

void UpdateDogStepReplyBellyUpKickRight(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogStepReplyStrikeState(dog, 0, 0xd, &dog->mFootPos[0], IsDogAnimAtEnd(dog), 0x2e6);
}

void UpdateDogStepReplyBellyUpKickLeft(struct DogObject *dog) {
    dog->mHeadTwistAngle = 0x8000;
    UpdateDogStepReplyStrikeState(dog, 1, 0xd, &dog->mFootPos[1], IsDogAnimAtEnd(dog), 0x2e7);
}

void UpdateDogStepReplyLiePawRight(struct DogObject *dog) {
    UpdateDogStepReplyStrikeState(dog, 0, 0xd, &dog->mHandPos[0], IsDogAnimFrameAtLeast(dog, 0x1c), 0x2ea);
}

void UpdateDogStepReplyLiePawLeft(struct DogObject *dog) {
    UpdateDogStepReplyStrikeState(dog, 1, 0xd, &dog->mHandPos[1], IsDogAnimFrameAtLeast(dog, 0x1c), 0x2eb);
}

void UpdateDogStepReplyLieKickRight(struct DogObject *dog) {
    UpdateDogStepReplyStrikeState(dog, 0, 0xd, &dog->mFootPos[0], IsDogAnimFrameAtLeast(dog, 0x22), 0x2ea);
}

void UpdateDogStepReplyLieKickLeft(struct DogObject *dog) {
    UpdateDogStepReplyStrikeState(dog, 1, 0xd, &dog->mFootPos[1], IsDogAnimFrameAtLeast(dog, 0x22), 0x2eb);
}

void UpdateDogStepReplyQuitBellyUpLeft(struct DogObject *dog) {
    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogStepReplyQuitBellyUpRight(struct DogObject *dog) {
    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogStepReplyRestartBellyUpLeft(struct DogObject *dog) {
    struct DogObject *targetDog;
    u16 roll;

    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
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

void UpdateDogStepReplyRestartBellyUpRight(struct DogObject *dog) {
    struct DogObject *targetDog;
    u16 roll;

    if (!IsDogAnimFrameAtLeast(dog, 0x32)) {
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

void UpdateDogPairPlayOffer(struct DogObject *dog) {
    struct DogObject *targetDog;
    struct DogObject *partner;
    u32 frames;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL) {
        GetDogHeadPos(targetDog, &dog->mLookTargetPos);
    }
    if (targetDog != NULL && dog->mStateFrames == 0xa) {
        SetDogTarget(targetDog, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(targetDog, DOG_EVENT_PAIR_REPLY);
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
    if (partner == NULL) {
        FinishDogTarget(dog);
        SetDogRoamState(dog);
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

void UpdateDogPairPlayWaitLookAround(struct DogObject *dog) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    UpdateDogLookAroundDog(dog, targetDog);
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (targetDog != NULL && targetDog->mState == DOG_STATE_PAIR_PLAY_OFFER) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogPairPlayWaitWatch(struct DogObject *dog) {
    struct DogObject *targetDog;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL) {
        GetDogHeadPos(targetDog, &dog->mLookTargetPos);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (targetDog != NULL && targetDog->mState == DOG_STATE_PAIR_PLAY_OFFER) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogPairPlayWaitBackOffCall(struct DogObject *dog) {
    struct DogObject *targetDog;
    s32 animId;
    s32 bodySize;

    targetDog = GetDogTargetDog(dog);
    if (targetDog != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(targetDog, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_HOPB_A:
            bodySize = GetDogBodySize(dog);
            AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(bodySize, -0x276));
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17e);
                SetDogTurnMotion(dog);
            }
            break;
        case DOG_ANIM_CALL_ST:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                StopDogMotion(dog);
            }
            break;
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (targetDog != NULL && targetDog->mState == DOG_STATE_PAIR_PLAY_OFFER) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}
