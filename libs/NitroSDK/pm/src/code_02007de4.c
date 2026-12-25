#include "code_02007de4.h"
#include "code_020852e0.h"
#include "code_02006fd8.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02080f80.h"
#include "itcm/code_01ff8058.h"
#include "code_02058408.h"
#include "itcm/code_01ffab98.h"
#include "ov003/code_0218a244.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020554bc.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "fixed_arctangent.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "code_02074848.h"
#include "code_020142a4.h"
#include "fixed_divide_and_square_root.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "code_0206cbc4.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"
#include "color_blend_and_background_affine.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "data_02134fa8.h"
#include "code_02090d30.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020dbb00.h"
#include "main/data_0213aa1c.h"
#include "data_02139014.h"
#include "code_02067ef8.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_021643d4.h"
#include "main/code_020cfe78.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "sin_cos_table.h"

static inline s32 TryDogSubPoseAction121_inline(struct DogObject *dog, s32 subPose) {
    s32 isDoingTrick;
    s32 handled;

    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    handled = TryDogHeldItemEvent_inline(dog);
    return handled != 0                          ? 1
           : func_02028714(dog, subPose, 0) != 0 ? 1
                                                 : isDoingTrick == 0 && func_0202c9f0(dog, subPose) != 0;
}

static inline void SetDogStateAtRandom91_inline(struct DogObject *dog, u16 frames, s32 state) {
    if (dog->mStateFrames <= frames) {
        return;
    }
    if (PickRandomBelow_inline(frames) != 0) {
        return;
    }
    func_0203e5e8(dog, state);
}

static inline s32 TryDogActionOrAnimEnd_inline(struct DogObject *dog) {
    if (TryDogSubPoseAction121_inline(dog, 0) != 0) {
        return 1;
    }
    if (func_0203535c(dog) == 0) {
        return 0;
    }
    func_0203e5e8(dog, 0);
    return 1;
}

static inline void UpdateDogAnimParticle_inline(struct DogObject *dog, s32 isLeaving) {
    s32 slot;
    s32 scale;

    if (dog->mNextAnimIds[0] == 0x113 && func_0203547c(dog, 0x13) != 0 && func_02027f68(dog, 7) >> 9 < 5 &&
        (slot = func_020093f8(dog, 0x3e, 2, 0, 0)) != -1) {
        scale = func_02028120(dog);
        dog->mEmitters[slot]->mUnk_44 = MUL_FIXED12_ROUNDED_S64(scale, 0xe66);
    }
    if (isLeaving == 0 && func_0203547c(dog, 0x45) == 0) {
        return;
    }
    func_0200925c(dog, 0x3e, 2);
}

static inline s32 TryEndDogStateByCondition_inline(struct DogObject *dog) {
    if (func_0203535c(dog) == 0) {
        return 0;
    }
    dog->mCounters.mUnk_04 = 0;
    func_02027f30(dog, 2, 0);
    SetDogStateByConditionKind(dog);
    return 1;
}

void SetRandomDogSubAnimOrAngle(struct DogObject *dog, BOOL isRandom) {
    if (isRandom != 0) {
        switch (PickRandomBelow_inline(0x1e)) {
            case 0:
            case 1:
            case 2:
                func_0203e5ac(dog, 1, 0x15);
                break;
            case 3:
            case 4:
            case 5:
                func_0203e5ac(dog, 1, 0x16);
                break;
            case 6:
                func_0203e5ac(dog, 1, 0x17);
                break;
            case 7:
                dog->mHeadTwistAngle = 0;
                break;
            case 8:
                dog->mHeadTwistAngle = 0x800;
                break;
            case 9:
                dog->mHeadTwistAngle = 0xf800;
                break;
        }
    } else {
        func_0203e5ac(dog, 1, 0);
        dog->mHeadTwistAngle = 0;
    }
}

void UpdateDogAnimParticle(struct DogObject *dog, BOOL isLeaving) {
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogState94(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogState95(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogState96(struct DogObject *dog) {
    s32 isLeaving;

    IncrementDogTrickHeldFrames(dog);
    isLeaving = TryDogActionOrAnimEnd_inline(dog);
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogState155(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogState97(struct DogObject *dog) {
    TryEndDogStateByCondition_inline(dog);
}

void UpdateDogState98(struct DogObject *dog) {
    TryEndDogStateByCondition_inline(dog);
}

void UpdateDogState99(struct DogObject *dog) {
    s32 isLeaving;

    isLeaving = TryEndDogStateByCondition_inline(dog);
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogState125(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction121_inline(dog, 0xd) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xd);
}

void UpdateDogState126(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction121_inline(dog, 0xe) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xe);
}

static inline void UpdateDogRandomParticle121_inline(struct DogObject *dog) {
    s32 level;
    s32 animId;

    level = func_02027f68(dog, 7) >> 9;
    if (level < 5) {
        animId = dog->mAnimIds[0];
        switch (animId) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c(dog, 1) != 0 || func_0203547c(dog, 0xd) != 0) {
                    if (PickRandomBelow_inline(0x64) < 0x64 - level * 0xf) {
                        func_02081208(gEffects ? gEffects->mUnk_00 : 0, 0x32, data_021384f8[dog->mDogIndex]);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c(dog, 1) != 0 || func_0203547c(dog, 0xd) != 0) {
                    if (PickRandomBelow_inline(0x64) < 0x64 - level * 0xf) {
                        func_02081208(gEffects ? gEffects->mUnk_00 : 0, 0x32, data_02138504[dog->mDogIndex]);
                    }
                }
                break;
        }
    }
}

void UpdateDogState127(struct DogObject *dog) {
    if (TryDogSubPoseAction121_inline(dog, 0xd) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xd);
}

void UpdateDogState128(struct DogObject *dog) {
    if (TryDogSubPoseAction121_inline(dog, 0xe) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xe);
}

void UpdateDogState129(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction121_inline(dog, 0xd) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xd);
}

void UpdateDogState130(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction121_inline(dog, 0xe) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xe);
}

void UpdateDogRandomParticle(struct DogObject *dog) {
    UpdateDogRandomParticle121_inline(dog);
}

void UpdateDogState117(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRandomParticle121_inline(dog);
    if (TryDogSubPoseAction121_inline(dog, 0) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0x69);
}

void UpdateDogState118(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRandomParticle121_inline(dog);
    if (TryDogSubPoseAction121_inline(dog, 0) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0x6a);
}

void UpdateDogState119(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRandomParticle121_inline(dog);
    if (TryDogSubPoseAction121_inline(dog, 2) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0x6d);
}

void UpdateDogState120(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRandomParticle121_inline(dog);
    if (TryDogSubPoseAction121_inline(dog, 3) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0x6e);
}

void UpdateDogState121(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRandomParticle121_inline(dog);
    if (TryDogSubPoseAction121_inline(dog, 5) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0x71);
}

void UpdateDogState122(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRandomParticle121_inline(dog);
    if (TryDogSubPoseAction121_inline(dog, 6) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0x72);
}

void UpdateDogState123(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction121_inline(dog, 0xd) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xd);
}

void UpdateDogState124(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction121_inline(dog, 0xe) != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x64, 0xe);
}

void UpdateDogState91(struct DogObject *dog) {
    s32 handled;
    s32 reacted;

    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 0, 0) != 0 ? 1 : func_0202c9f0(dog, 0) != 0;
    if (reacted != 0) {
        return;
    }
    SetDogStateAtRandom91_inline(dog, 0x28, 0);
}

void UpdateDogState92(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 0, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState93(struct DogObject *dog) {
    s32 jitterStep;
    s32 handled;
    s32 reacted;

    if (dog->mNextAnimIds[0] == 0x15c) {
        if (func_0203535c(dog) != 0) {
            func_0203e5ac(dog, 0, 0x15d);
        }
    } else {
        jitterStep = func_02028120(dog) >> 5;
        dog->mLookTargetPos.x += jitterStep * (PickRandomBelow_inline(0xa) - 5);
        dog->mLookTargetPos.y += jitterStep * (PickRandomBelow_inline(0xa) - 5);
        dog->mLookTargetPos.z += jitterStep * (PickRandomBelow_inline(0xa) - 5);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 0, 0) != 0 ? 1 : func_0202c9f0(dog, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x28) {
        return;
    }
    if (PickRandomBelow_inline(0x28) != 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState143(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 2, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 2) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x87);
}

void UpdateDogState144(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 3, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 3) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x88);
}

void UpdateDogState145(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 2, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 2) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x89);
}

void UpdateDogState146(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 3, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 3) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x8a);
}

void UpdateDogState147(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 5, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 5) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x8d);
}

void UpdateDogState148(struct DogObject *dog) {
    s32 isDoingTrick;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;
    s32 reacted;

    IncrementDogTrickHeldFrames(dog);
    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    reacted = handled != 0 ? 1 : func_02028714(dog, 6, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 6) != 0;
    if (reacted != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x64) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x8e);
}

void UpdateDogState149(struct DogObject *dog) {
    s32 isDoingTrick;
    s32 handled;
    s32 reacted;

    isDoingTrick = dog->mHasTrickCandidate != 0;
    if (isDoingTrick != 0) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 0, 0) != 0 ? 1 : isDoingTrick == 0 && func_0202c9f0(dog, 0) != 0;
    if (reacted != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogSubAnimBySubPose(struct DogObject *dog, s32 subPose) {
    s32 subAnim;
    s32 step;
    s32 newSubAnim;
    u16 roll;
    u16 stepRoll;

    subAnim = dog->mNextAnimIds[1];
    switch (subAnim) {
        case 1:
        case 5:
        case 6:
        case 7:
        case 0x44:
        case 0x45:
        case 0x46:
            if (func_02035264(dog, 1) != 0) {
                func_0203e5ac(dog, 1, 0);
            }
            break;
        default:
            step = dog->mStep;
            newSubAnim = 0;
            switch (step) {
                case 0:
                    roll = PickRandomBelow_inline(0xa);
                    switch (roll) {
                        case 0:
                        case 1:
                        case 2:
                            switch (subPose) {
                                default:
                                    newSubAnim = 9;
                                    break;
                                case 0xe:
                                    newSubAnim = 0x48;
                                    break;
                                case 0xd:
                                    newSubAnim = 0x47;
                                    break;
                            }
                            break;
                        case 3:
                            switch (subPose) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    newSubAnim = 4;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    newSubAnim = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    newSubAnim = 0x45;
                                    break;
                                case 0xd:
                                    newSubAnim = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    newSubAnim = 0x46;
                                    break;
                                case 0xe:
                                    newSubAnim = 0x48;
                                    break;
                            }
                            break;
                        case 4:
                            switch (subPose) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    newSubAnim = 3;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    newSubAnim = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    newSubAnim = 0x45;
                                    break;
                                case 0xd:
                                    newSubAnim = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    newSubAnim = 0x46;
                                    break;
                                case 0xe:
                                    newSubAnim = 0x48;
                                    break;
                            }
                            break;
                        case 5:
                            switch (subPose) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    newSubAnim = 5;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    newSubAnim = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    newSubAnim = 0x45;
                                    break;
                                case 0xd:
                                    newSubAnim = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    newSubAnim = 0x46;
                                    break;
                                case 0xe:
                                    newSubAnim = 0x48;
                                    break;
                            }
                            break;
                    }
                    break;
                case 1:
                    stepRoll = PickRandomBelow_inline(0x64);
                    switch (stepRoll) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                            switch (subPose) {
                                case 0:
                                case 4:
                                case 5:
                                case 6:
                                default:
                                    newSubAnim = 6;
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                    newSubAnim = 0x44;
                                    break;
                                case 7:
                                case 9:
                                case 0xb:
                                    newSubAnim = 0x45;
                                    break;
                                case 0xd:
                                    newSubAnim = 0x47;
                                    break;
                                case 8:
                                case 0xa:
                                case 0xc:
                                    newSubAnim = 0x46;
                                    break;
                                case 0xe:
                                    newSubAnim = 0x48;
                                    break;
                            }
                            break;
                    }
                    break;
            }
            func_0203e5ac(dog, 1, newSubAnim);
            break;
    }
}

void UpdateDogState150(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    s32 handled;
    s32 reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, 0);
    func_02035780(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 0, 0) != 0 ? 1 : func_0202c9f0(dog, 0) != 0;
    if (reacted != 0) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x257);
}

void UpdateDogState151(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    s32 handled;
    s32 reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, 1);
    func_02035780(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 1, 0) != 0 ? 1 : func_0202c9f0(dog, 1) != 0;
    if (reacted != 0) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState152(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    s32 handled;
    s32 reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, 2);
    func_02035780(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 2, 0) != 0 ? 1 : func_0202c9f0(dog, 2) != 0;
    if (reacted != 0) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    func_0203e5e8(dog, 2);
}

void UpdateDogState153(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    s32 handled;
    s32 reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, 3);
    func_02035780(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 3, 0) != 0 ? 1 : func_0202c9f0(dog, 3) != 0;
    if (reacted != 0) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    func_0203e5e8(dog, 3);
}

void UpdateDogState154(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    s32 handled;
    s32 reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, 4);
    func_02035780(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 4, 0) != 0 ? 1 : func_0202c9f0(dog, 4) != 0;
    if (reacted != 0) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState598And599(void *object, BOOL setsState597) {
    struct DogObject *dog;
    s32 mode;
    struct DogManager *xManager;
    s32 xSeed;
    s32 range;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;
    s16 pick;
    struct Unk02024148B *target;
    s32 distanceSquared;

    dog = object;
    func_02035978(object, 1);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        mode = gFieldSetup->mUnk_00;
        if (mode == 0xc || mode == 0x8003) {
            pick = PickRandomBelow_inline(gMapToolData->mUnk_20[11].mUnk_02);
            target = func_0200c488(0xb, pick);
            if (target != NULL) {
                dog->mMoveTargetPos = target->mUnk_08;
            }
        } else {
            range = gField->mUnk_0c * 3 >> 2;
            xManager = gDogManager;
            xSeed = xManager->mRandomSeed * 0x10dcd + 1;
            xRoll = (u16) (xSeed & 0xfff);
            xManager->mRandomSeed = xSeed;
            dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(xRoll, range) - (range >> 1);
            zManager = gDogManager;
            zSeed = zManager->mRandomSeed * 0x10dcd + 1;
            zRoll = (u16) (zSeed & 0xfff);
            zManager->mRandomSeed = zSeed;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(zRoll, range) - (range >> 1);
        }
    }
    func_0203910c(object);
    distanceSquared = func_02037130(object, 0x392);
    if (func_02028714(object, 0, 1) != 0) {
        return;
    }
    if (gFieldSetup->mUnk_00 == 0 && func_0202dfe4(object) == 0 && dog->mCounters.mUnk_0c == 0 &&
        TryStartDogBringing(dog->mDogIndex) != 0) {
        return;
    }
    if (func_0203560c(object, NULL) != 0) {
        return;
    }
    if (func_020354a8(object, 1) != 0) {
        return;
    }
    if (distanceSquared >= func_02028114(object)) {
        return;
    }
    if (setsState597 != 0) {
        func_0203e5e8(object, 0x255);
        return;
    }
    func_0202fa5c(object);
}

void UpdateDogState597(struct DogObject *dog) {
    s32 step;
    s32 minFrames;
    s32 handled;
    s32 reacted;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, 0);
    func_02035780(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    reacted = handled != 0 ? 1 : func_02028714(dog, 0, 0) != 0 ? 1 : func_0202c9f0(dog, 0) != 0;
    if (reacted != 0) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    func_0203e5e8(dog, 0x256);
}

void UpdateDogState598(struct DogObject *dog) {
    UpdateDogState598And599(dog, TRUE);
}

void UpdateDogState599(struct DogObject *dog) {
    UpdateDogState598And599(dog, FALSE);
}

BOOL TryDogHeldItemEvent(struct DogObject *dog) {
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;

    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(dog);
    }
    return FALSE;
}

void UpdateDogState600(struct DogObject *dog) {
    s32 scale;
    s32 atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(scale, 0x200));
    atAnimEnd = func_0203535c(dog);
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (atAnimEnd == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState601(struct DogObject *dog) {
    s32 scale;
    s32 atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(scale, -0x276));
    atAnimEnd = func_0203535c(dog);
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (atAnimEnd == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState602(struct DogObject *dog) {
    s32 scale;
    s32 atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(scale, 0x1eb));
    atAnimEnd = func_0203535c(dog);
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (atAnimEnd == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState603(struct DogObject *dog) {
    s32 scale;
    s32 atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(scale, 0x1eb));
    atAnimEnd = func_0203535c(dog);
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (atAnimEnd == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState604(struct DogObject *dog) {
    s32 scale;
    Vec3 *velocity;
    s32 longEnough;
    u32 frames;
    struct DogObject *otherDog;
    s32 handled;

    if (func_02035424(dog, 0x28) != 0) {
        scale = func_02028114(dog);
        velocity = &dog->mVelocity;
        AddScaledVec3(MUL_FIXED12_ROUNDED_S64(scale, 0x40), &dog->mSideAxis, velocity, velocity);
    }
    frames = dog->mStateFrames;
    longEnough = frames > 0x1e;
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (longEnough == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState605(struct DogObject *dog) {
    s32 scale;
    Vec3 *velocity;
    s32 longEnough;
    u32 frames;
    struct DogObject *otherDog;
    s32 handled;

    if (func_02035424(dog, 0x28) != 0) {
        scale = func_02028114(dog);
        velocity = &dog->mVelocity;
        AddScaledVec3(-MUL_FIXED12_ROUNDED_S64(scale, 0x40), &dog->mSideAxis, velocity, velocity);
    }
    frames = dog->mStateFrames;
    longEnough = frames > 0x1e;
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (longEnough == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState606(struct DogObject *dog) {
    s32 scale;
    s32 middleScale;
    s32 lastScale;
    s32 atAnimEnd;
    struct DogObject *otherDog;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 7, MUL_FIXED12_ROUNDED(scale, 0x5b6)) == 0) {
        middleScale = func_02028114(dog);
        if (AddDogFrontVelocityUpToFrame(dog, 0x3e, MUL_FIXED12_ROUNDED(middleScale, 0xab)) == 0) {
            lastScale = func_02028114(dog);
            AddDogFrontVelocityUpToFrame(dog, 0x49, MUL_FIXED12_ROUNDED(lastScale, 0x279));
        }
    }
    atAnimEnd = func_0203535c(dog);
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (atAnimEnd == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState607(struct DogObject *dog) {
    s32 scale;
    s32 middleScale;
    s32 lastScale;
    s32 atAnimEnd;
    struct DogObject *otherDog;
    s32 handled;

    scale = func_02028114(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 3, MUL_FIXED12_ROUNDED_S64(scale, 0x2aa)) == 0) {
        middleScale = func_02028114(dog);
        if (AddDogFrontVelocityUpToFrame(dog, 0x14, MUL_FIXED12_ROUNDED_S64(middleScale, 0x1e1)) == 0) {
            lastScale = func_02028114(dog);
            AddDogFrontVelocityUpToFrame(dog, 0x26, MUL_FIXED12_ROUNDED_S64(lastScale, 0x2aa));
        }
    }
    atAnimEnd = func_0203535c(dog);
    otherDog = func_020361f0(dog);
    if (otherDog != NULL) {
        func_02027644(otherDog, &dog->mLookTargetPos);
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (atAnimEnd == 0) {
        return;
    }
    func_020394dc(dog);
}

void UpdateDogState608(struct DogObject *dog) {
    s32 scale;
    s32 lastScale;
    s32 handled;
    struct DogObject *targetDog;
    struct ItemObject *targetItem;
    struct Unk02024148B *targetObject;
    s32 hasTarget10;

    scale = func_02028114(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0xc, MUL_FIXED12_ROUNDED_S64(scale, 0x4aa)) == 0) {
        lastScale = func_02028114(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x1d, MUL_FIXED12_ROUNDED_S64(lastScale, 0x121));
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    targetDog = func_02036258(dog);
    targetItem = func_020361ac(dog);
    targetObject = func_02036164(dog);
    hasTarget10 = func_0203614c(dog);
    if (targetDog && TrySetDogState771(dog, targetDog) != 0) {
        return;
    }
    if (targetItem != NULL && func_ov003_02198408(dog) != 0) {
        return;
    }
    if (targetObject && func_0202f818(dog) != 0) {
        return;
    }
    if (hasTarget10 != 0 && SetDogStateByFacing(dog, 0) != 0) {
        return;
    }
    func_0202fa6c(dog, 0);
}

void UpdateDogState609(struct DogObject *dog) {
    s16 i;
    s32 touchedIndex;
    void *otherDog;

    touchedIndex = -1;
    dog->mCounters.mUnk_06++;
    dog->mMoveTargetPos.x = 0;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex) {
            otherDog = GetDogObject(i);
            if (otherDog != NULL && (func_020351a0(otherDog) != 0 || func_02035104(otherDog) != 0)) {
                func_02027644(otherDog, &dog->mMoveTargetPos);
                if (func_0203278c(dog, i) != 0) {
                    touchedIndex = i;
                }
            }
        }
    }
    func_0203910c(dog);
    func_02037130(dog, 0x392);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (dog->mMoveState != 0 && touchedIndex == -1 && dog->mCounters.mUnk_06 <= 0xc8) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState610(struct DogObject *dog) {
    dog->mCounters.mUnk_08++;
    dog->mMoveTargetPos.x = 0;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    func_0203910c(dog);
    func_02037130(dog, 0x392);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (dog->mMoveState != 0 && dog->mCounters.mUnk_08 <= 0x64) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState611(struct DogObject *dog) {
    struct DogManager *xManager;
    s32 xSeed;
    s32 range;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;
    s32 distanceSquared;

    func_02035978(dog, 1);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        range = gField->mUnk_0c * 3 >> 2;
        xManager = gDogManager;
        xSeed = xManager->mRandomSeed * 0x10dcd + 1;
        xRoll = (u16) (xSeed & 0xfff);
        xManager->mRandomSeed = xSeed;
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(xRoll, range) - (range >> 1);
        zManager = gDogManager;
        zSeed = zManager->mRandomSeed * 0x10dcd + 1;
        zRoll = (u16) (zSeed & 0xfff);
        zManager->mRandomSeed = zSeed;
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(zRoll, range) - (range >> 1);
    }
    func_0203910c(dog);
    distanceSquared = func_02037130(dog, 0x392);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (dog->mStateFrames < 0x190 && distanceSquared >= func_02028114(dog)) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState612(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(scale, 0x200));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState613(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED_S64(scale, -0x276));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState614(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(scale, 0x66));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState615(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(scale, 0x66));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState616(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState617(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState618(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState619(struct DogObject *dog) {
    s32 scale;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (func_0203535c(dog) == 0) {
        return;
    }
    dog->mNextAnimIds[0] = 0;
    func_0202fa5c(dog);
}

void UpdateDogState1036(struct DogObject *dog) {
    s32 scale;
    s32 handled;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    func_020394f8(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1037(struct DogObject *dog) {
    s32 scale;
    s32 handled;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    func_020394f8(dog);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1038(struct DogObject *dog) {
    s32 scale;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(scale, 0x5d));
    func_020394f8(dog);
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1039(struct DogObject *dog) {
    s32 scale;
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 handled;

    scale = func_02028114(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(scale, 0x5d));
    func_020394f8(dog);
    heldItem = func_020350fc(dog);
    if (heldItem) {
        func_0203e5ac(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mUnk_948 = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mUnk_948 = 8;
                }
                break;
        }
        handled = func_ov003_02196338(dog);
    } else {
        handled = 0;
    }
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1034(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1035(struct DogObject *dog) {
    s32 scale;
    s32 riseScale;
    s32 riseSpeed;
    s32 upX;
    s32 upY;
    s32 upZ;
    s32 fallScale;
    s32 fallSpeed;
    s32 fallUpX;
    s32 fallUpY;
    s32 fallUpZ;

    scale = func_02028114(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 5, MUL_FIXED12_ROUNDED(scale, -0x28f)) != 0) {
        if (func_02035424(dog, 1) != 0) {
            riseScale = func_02028114(dog);
            riseSpeed = MUL_FIXED12_ROUNDED(riseScale, 0x5df);
            upX = dog->mUpAxis.x;
            dog->mVelocity.x = MUL_FIXED12_ROUNDED(upX, riseSpeed);
            upY = dog->mUpAxis.y;
            dog->mVelocity.y = MUL_FIXED12_ROUNDED(upY, riseSpeed);
            upZ = dog->mUpAxis.z;
            dog->mVelocity.z = MUL_FIXED12_ROUNDED(upZ, riseSpeed);
        } else {
            fallScale = func_02028114(dog);
            fallSpeed = MUL_FIXED12_ROUNDED(fallScale, -0x177);
            fallUpX = dog->mUpAxis.x;
            dog->mVelocity.x = MUL_FIXED12_ROUNDED(fallUpX, fallSpeed);
            fallUpY = dog->mUpAxis.y;
            dog->mVelocity.y = MUL_FIXED12_ROUNDED(fallUpY, fallSpeed);
            fallUpZ = dog->mUpAxis.z;
            dog->mVelocity.z = MUL_FIXED12_ROUNDED(fallUpZ, fallSpeed);
        }
    }
    IncrementDogTrickHeldFrames(dog);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1040(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    func_0203e5e8(dog, 0x412);
}

void UpdateDogState1041(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    func_0203e5e8(dog, 0x412);
}

void UpdateDogState1042(struct DogObject *dog) {
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202fa5c(dog);
}

void UpdateDogState1131(struct DogObject *dog) {
    s16 i;

    for (i = 0; i < gMapToolData->mUnk_20[11].mUnk_02; i++) {
        if (func_0200c488(0xb, i) != NULL) {
            func_02035fcc(dog, (s16) (i + 0xd));
            if (PickRandomBelow_inline(5) == 0) {
                break;
            }
        }
    }
    if (func_02036164(dog) != NULL) {
        func_0202f6e8(dog);
        return;
    }
    func_0202f9a0(dog);
}

static inline void ClearDogTrick40Or41_inline(struct DogObject *dog) {
    if (IsDogDoingTrick(dog, 0x28) != 0 || IsDogDoingTrick(dog, 0x29) != 0) {
        func_02029248(dog);
    }
}

void UpdateDogState1132To1135(struct DogObject *dog) {
    struct Unk02024148B *targetObject;
    s32 touchedIndex;
    struct DogObject *otherDog;
    s8 i;
    Vec3 toOther;

    targetObject = func_02036164(dog);
    touchedIndex = -1;
    otherDog = NULL;
    if (targetObject) {
        dog->mMoveTargetPos = targetObject->mUnk_08;
        func_0203910c(dog);
        func_02037130(dog, 0x302);
    }
    for (i = 0; i < 3; i++) {
        if (func_0203278c(dog, i) != 0) {
            otherDog = GetDogObject(i);
            if (otherDog != NULL) {
                func_02027658(otherDog, &toOther);
                VEC_Subtract(&toOther, &dog->mPos, &toOther);
                if (func_02009f28(&toOther, &dog->mFrontAxis) != 0) {
                    touchedIndex = i;
                    break;
                }
            }
        }
    }
    if (func_02028714(dog, 0, 1) != 0) {
        ClearDogTrick40Or41_inline(dog);
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        ClearDogTrick40Or41_inline(dog);
        return;
    }
    if (touchedIndex != -1) {
        ClearDogTrick40Or41_inline(dog);
        func_02035fcc(dog, (s16) touchedIndex);
        func_020554bc(dog, otherDog);
        return;
    }
    if (!targetObject) {
        ClearDogTrick40Or41_inline(dog);
        func_0202fa5c(dog);
        return;
    }
    if (dog->mMoveState == 0) {
        func_0202f6e8(dog);
        return;
    }
    if (dog->mStateFrames <= 0x190) {
        return;
    }
    ClearDogTrick40Or41_inline(dog);
    func_0202fa5c(dog);
}

void UpdateDogState1132(struct DogObject *dog) {
    UpdateDogState1132To1135(dog);
}

void UpdateDogState1133(struct DogObject *dog) {
    UpdateDogState1132To1135(dog);
}

void UpdateDogState1134(struct DogObject *dog) {
    UpdateDogState1132To1135(dog);
}

void UpdateDogState1135(struct DogObject *dog) {
    UpdateDogState1132To1135(dog);
}

void UpdateDogState1136To1142(struct DogObject *dog, BOOL mayStartState, BOOL mayDropTarget) {
    func_02035978(dog, 0);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    if (mayStartState != 0 && dog->mStateFrames > 0x3c) {
        func_0202f6e8(dog);
        return;
    }
    if (mayDropTarget == 0) {
        return;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    func_02035fd8(dog);
    func_0202fa5c(dog);
}

void UpdateDogState1136(struct DogObject *dog) {
    UpdateDogState1136To1142(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogState1137(struct DogObject *dog) {
    UpdateDogState1136To1142(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogState1138(struct DogObject *dog) {
    BOOL pushed;

    pushed = FALSE;
    if (AddDogFrontVelocityBetweenFrames(dog, 0x4d, 0x60, MUL_FIXED12_ROUNDED_S64(func_02028114(dog), 0x81)) != 0 ||
        AddDogFrontVelocityBetweenFrames(dog, 0x74, 0x87, MUL_FIXED12_ROUNDED_S64(func_02028114(dog), 0x81)) != 0) {
        pushed = TRUE;
    }
    UpdateDogState1136To1142(dog, !pushed && PickRandomBelow_inline(0xc8) == 0,
                             !pushed && PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogState1139(struct DogObject *dog) {
    UpdateDogState1136To1142(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void func_0200d6b0(struct DogObject *a0) {
    UpdateDogState1136To1142(a0, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void func_0200d620(struct DogObject *a0) {
    UpdateDogState1136To1142(a0, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void func_0200d550(struct DogObject *a0) {
    s32 v1;

    func_0203910c(a0);
    v1 = func_02037130(a0, 0x300);
    if (v1 < func_02028114(a0) * 9) {
        func_0203e5ac(a0, 0, 0x90);
        SetDogBackRunMotion(a0);
        a0->mLookMode = 2;
    } else {
        func_0203e5ac(a0, 0, 0x111);
        func_0203e5ac(a0, 3, func_02034e44(a0));
        func_02026b9c(a0);
        a0->mLookMode = 0;
        if (func_0203535c(a0) != 0) {
            a0->mStep = 1;
        }
    }
    UpdateDogState1136To1142(a0, 0, a0->mStep);
}

void func_0200d404(struct DogObject *a0) {
    struct DogManager *v3;
    s32 v4;
    s16 v5;
    struct DogManager *v6;
    s32 v7;
    s16 v8;

    func_020235f4(a0, 1, 3);
    func_02035978(a0, 1);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        v3 = gDogManager;
        v4 = v3->mRandomSeed * 0x10dcd + 1;
        v5 = (u16) (v4 & 0xfff);
        v3->mRandomSeed = v4;
        a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(v5, 0x14000) - 0xa000;
        v6 = gDogManager;
        v7 = v6->mRandomSeed * 0x10dcd + 1;
        v8 = (u16) (v7 & 0xfff);
        v6->mRandomSeed = v7;
        a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(v8, 0x14000) - 0xa000;
    }
    func_0203910c(a0);
    func_02037130(a0, 0x302);
    func_0202c9f0(a0, 0);
}

void func_0200d20c(struct DogObject *a0) {
    s32 v1;
    struct Unk0200cfc8V *v2;
    struct Unk0214da7c *v3;
    struct Unk0200cfc8Z *v4;
    struct Unk0200cfc8X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020b89fc *v12;
    struct Unk020b89fc *v16;

    v1 = 0;
    v2 = func_0200c488(0xd, v1);
    if (v2) {
        v3 = gMapToolData;
        v4 = &v3->mUnk_18[(s16) v2->mUnk_20];
        if (v4 && (v5 = &v3->mUnk_1c[(s16) (v4->mUnk_00 + a0->mStep)])) {
            v6 = a0->mStateValue + 0x20;
            a0->mStateValue = v6;
            v7 = a0->mFloorHeight;
            v8 = v5->mUnk_00.y - v7;
            v9 = a0->mStateValue;
            a0->mFloorHeight = v7 + MUL_FIXED12_ROUNDED_S64(v8, v9);
            a0->mMoveTargetPos = v5->mUnk_00;
            func_0203910c(a0);
            v10 = func_02037130(a0, 0x102);
            if (v10 < func_02028114(a0) * 0x24) {
                v11 = a0->mStep + 1;
                a0->mStep = v11;
                a0->mStateValue = v1;
                switch (v5->mUnk_24) {
                    case 1:
                        v12 = &func_020a5fcc()->mUnk_88;
                        v12->mUnk_6c = 1;
                        func_020a5a1c(0xf, a0->mDogIndex);
                        a0->mUnk_b5 |= 1;
                        break;
                    case 2:
                        func_020a5a1c(1, -1);
                        v16 = &func_020a5fcc()->mUnk_88;
                        v16->mUnk_6c = v1;
                        break;
                }
                if (a0->mStep >= v4->mUnk_02) {
                    v1 = 1;
                }
            }
        }
    }
    a0->mCollisionMask &= ~0x10;
    if (a0->mAction != 0x6f && IsDogDoingTrick(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    if (v1 == 0) {
        return;
    }
    PlayAmbientEffect(0x3c);
    func_02029248(a0);
    func_0203e5e8(a0, 0x47a);
    if (gFieldSetup->mUnk_00 != 0) {
        return;
    }
    StartBroughtItemTimer(a0->mDogIndex);
}

void func_0200cfc8(struct DogObject *a0) {
    s32 v1;
    struct Unk0200cfc8V *v2;
    struct Unk0214da7c *v3;
    struct Unk0200cfc8Z *v4;
    struct Unk0200cfc8X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020b89fc *v12;
    s8 v13;
    void *v14;
    u8 *v15;
    struct Unk020b89fc *v16;

    v1 = 0;
    v2 = func_0200c488(0xc, v1);
    if (v2) {
        v3 = gMapToolData;
        v4 = &v3->mUnk_18[(s16) v2->mUnk_20];
        if (v4 && (v5 = &v3->mUnk_1c[(s16) (v4->mUnk_00 + a0->mStep)])) {
            v6 = a0->mStateValue + 0x20;
            a0->mStateValue = v6;
            v7 = a0->mFloorHeight;
            v8 = v5->mUnk_00.y - v7;
            v9 = a0->mStateValue;
            a0->mFloorHeight = v7 + MUL_FIXED12_ROUNDED_S64(v8, v9);
            a0->mMoveTargetPos = v5->mUnk_00;
            func_0203910c(a0);
            v10 = func_02037130(a0, 0x102);
            if (v10 < func_02028114(a0) * 0x24) {
                v11 = a0->mStep + 1;
                a0->mStep = v11;
                a0->mStateValue = v1;
                if (v5->mUnk_24 == 1) {
                    v12 = &func_020a5fcc()->mUnk_88;
                    v12->mUnk_6c = 1;
                    func_020a5a1c(0xf, a0->mDogIndex);
                }
                if (a0->mStep >= v4->mUnk_02) {
                    v1 = 1;
                }
            }
        }
    }
    a0->mCollisionMask &= ~0x10;
    if (a0->mAction != 0x6f && IsDogDoingTrick(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    if (v1 == 0) {
        return;
    }
    a0->mFloorHeight = 0;
    a0->mUnk_b5 &= ~1;
    a0->mCollisionMask |= 0x10;
    func_02029248(a0);
    for (v13 = 0; v13 < 3; v13++) {
        v14 = GetDogObject(v13);
        if (v14 != 0) {
            ResetDogBringDelay(v14);
        }
    }
    if (func_020350fc(a0) != 0) {
        func_0203e5e8(a0, 0x47b);
        return;
    }
    v15 = &a0->mUnk_b5;
    *v15 = a0->mUnk_b5 & ~2;
    *v15 = a0->mUnk_b5 & ~4;
    ClearBringingDog(a0->mDogIndex);
    func_020a5a1c(1, -1);
    v16 = &func_020a5fcc()->mUnk_88;
    v16->mUnk_6c = 0;
    func_0202f9a0(a0);
}

void func_0200cf88(struct DogObject *a0) {
    if (a0->mAction != 0x6f && IsDogDoingTrick(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0202c9f0(a0, 0);
}

s32 func_0200cf10(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mMoveTargetPos.z;
    v2 = a0->mMoveTargetPos.x;
    v3 = v2 - a0->mPos.x;
    v4 = v2 - a0->mUnk_2e8.x;
    v5 = v1 - a0->mPos.z;
    v6 = v1 - a0->mUnk_2e8.z;
    v7 = 0;
    if (MUL_FIXED12_ROUNDED_S64(v3, v4) + MUL_FIXED12_ROUNDED_S64(v5, v6) <= 0) {
        v7 = 1;
    }
    return v7;
}

static inline s32 func_0200ce3c_inline(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a0 - a1 - MUL_FIXED12_ROUNDED_S64(a2, a3);
}

s32 func_0200ce3c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mMoveTargetPos.x - a0->mPos.x;
    v2 = a0->mMoveTargetPos.z - a0->mPos.z;
    v3 = func_0200ce3c_inline(a0->mMoveTargetPos.x, a0->mUnk_2e8.x, a0->mFrontAxis.x, func_02028120(a0) >> 1);
    v4 = func_0200ce3c_inline(a0->mMoveTargetPos.z, a0->mUnk_2e8.z, a0->mFrontAxis.z, func_02028120(a0) >> 1);
    return MUL_FIXED12_ROUNDED_S64(v1, v3) + MUL_FIXED12_ROUNDED_S64(v2, v4) <= 0;
}

static inline void func_0200cdd4_inline(struct DogObject *a0) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        if (func_0203278c(a0, v1) != 0) {
            v2 = GetDogObject(v1);
            if (v2 != 0) {
                RequestDogEvent(v2, 5);
                SetDogEventPos2(v2, &a0->mPos);
            }
        }
    }
}

void func_0200cdd4(struct DogObject *a0) {
    func_0200cdd4_inline(a0);
}

s32 func_0200ccc4(struct DogObject *a0) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;

    if (gFieldSetup->mUnk_00 == 9) {
        a0->mMoveTargetPos.x = 0;
        a0->mMoveTargetPos.y = 0;
        a0->mMoveTargetPos.z = 0x2000;
    } else {
        func_020a5c2c(&b0);
        v1 = FX_Atan2Idx(b0.x, b0.z) >> 4 << 1;
        v2 = FX_SinCosTable_;
        v3 = gField->mUnk_0c + 0xffffdff8;
        v4 = v2[v1];
        a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(v3, v4);
        a0->mMoveTargetPos.y = 0;
        v5 = v2[v1 + 1];
        a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(v3, v5);
    }
    v6 = &a0->mFaceTargetPos;
    v7 = &a0->mLookTargetPos;
    *v6 = data_02159e94->mUnk_1c->mUnk_00.mPos;
    *v7 = *v6;
    return func_02037130(a0, 0x300);
}

void func_0200cbb4(struct DogObject *a0) {
    s32 v1;

    v1 = func_0200ccc4(a0);
    if (a0->mAction != 0x6f && IsDogDoingTrick(a0, 0x47) == 0 && IsDogDoingTrick(a0, 0x46) == 0 &&
        IsDogDoingTrick(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0200cdd4_inline(a0);
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    if (IsDogDoingTrick(a0, 0x47) != 0) {
        func_02029248(a0);
        func_020a5828();
    }
    func_0203e5e8(a0, 0x47c);
}

void func_0200cb28(struct DogObject *a0) {
    if (a0->mAction != 0x6f && IsDogDoingTrick(a0, 0x46) == 0 && IsDogDoingTrick(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0200ccc4(a0);
    if (a0->mStateFrames >= 0x50 || (a0->mMoveState == 0 && a0->mTurnKind == 0)) {
        func_0203e5e8(a0, 0x47d);
    }
}

void func_0200c958(struct DogObject *a0) {
    s32 v1;
    u16 v4;

    if (!func_020350fc(a0)) {
        v1 = a0->mStep;
        if (v1 < 0x3c) {
            a0->mStep = v1 + 1;
            if (a0->mStep == 0x3c) {
                func_0203e5ac(a0, 2, 0);
                func_0203e5ac(a0, 0, (s16) (PickRandomBelow_inline(3) + 0x9c));
                a0->mLookMode = 0;
                a0->mStep++;
            }
        } else if (v1 == 0x3d) {
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x9a);
                a0->mStep++;
            }
        } else if (v1 == 0x3e) {
            v4 = PickRandomBelow_inline(0x12c);
            switch (v4) {
                case 0:
                    func_0203e5ac(a0, 0, 0x95);
                    break;
                case 1:
                    func_0203e5ac(a0, 0, 0x9a);
                    break;
            }
        }
    }
    if (a0->mAction != 0x6f && IsDogDoingTrick(a0, 0x46) == 0 && IsDogDoingTrick(a0, 0x4d) == 0) {
        func_02029248(a0);
    }
    func_0200ccc4(a0);
    if (func_0202c9f0(a0, 0) == 0) {
        return;
    }
    func_02029248(a0);
}

void func_0200c8c4(struct DogObject *a0) {
    u8 *v1;

    if (func_0203535c(a0) == 0) {
        return;
    }
    if (gFieldSetup->mUnk_00 == 9) {
        MoveMusicVolumeEx(0x7f, 0x3c);
    }
    if (IsDogDoingTrick(a0, 0x46) != 0) {
        func_02029248(a0);
    }
    v1 = &a0->mUnk_b5;
    if (a0->mPendingEventKind == 0x25) {
        a0->mPendingEventKind = 0;
    }
    *v1 = a0->mUnk_b5 & ~2;
    *v1 = a0->mUnk_b5 & ~4;
    func_0202fa18(a0);
}

void func_0200c690(struct DogObject *a0) {
    Vec3 v3;

    switch (a0->mStep) {
        case 1:
            if (a0->mStateFrames > 200) {
                a0->mLookMode = 3;
                a0->mWinkKind = 2;
            }
            break;
        case 2:
            a0->mLookMode = 7;
            a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
            a0->mSwingKind = 1;
            if (a0->mNextAnimIds[1] == 0x61) {
                if (func_02035264(a0, 1) == 0) {
                    break;
                }
                func_0203e5ac(a0, 1, 0);
            } else {
                if (PickRandomBelow_inline(0x64) == 0) {
                    func_0203e5ac(a0, 1, 0x61);
                }
            }
            break;
        case 3:
            if (a0->mStateFrames < 200) {
                a0->mLookMode = 5;
                a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
                a0->mWinkKind = 2;
            } else {
                a0->mLookMode = 9;
                v3.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                v3.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                v3.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                AddScaledVec3(func_02028120(a0) * 10, &a0->mFrontAxis, &a0->mPos, &a0->mLookTargetPos);
                AddScaledVec3(func_02028120(a0) * -7, &v3, &a0->mLookTargetPos, &a0->mLookTargetPos);
                a0->mLookTargetPos.y = func_02028120(a0) * -5;
                a0->mWinkKind = 5;
            }
            break;
    }
}

void func_0200c564(struct DogObject *a0, Vec3 *a1) {
    u16 v3;
    s8 v4;
    v3 = PickRandomBelow_inline(0x64);
    switch (v3) {
        case 0:
            if (a0->mAimModes[0] == 0 && a0->mAimModes[1] == 0) {
                a0->mAimModes[0] = 2;
            }
            break;
        case 1:
            if (a0->mAimModes[0] == 0 && a0->mAimModes[1] == 0) {
                a0->mAimModes[1] = 2;
            }
            break;
        case 2:
        case 3:
            if (a0->mAimModes[0] != 0) {
                a0->mAimModes[0] = 0;
            }
            break;
        case 4:
        case 5:
            if (a0->mAimModes[1] != 0) {
                a0->mAimModes[1] = 0;
            }
            break;
    }
    for (v4 = 0; v4 < 2; v4++) {
        if (a0->mAimModes[v4] == 2) {
            a0->mAimPoints[v4] = *a1;
        }
    }
}

void func_0200c4d4(void *a0) {
    struct Unk0214da7c *v1;

    gMapToolData = a0;
    if (a0 == 0) {
        return;
    }
    v1 = a0;
    if (v1->mUnk_14 != 0 && (u32) v1->mUnk_14 < 0x80000000) {
        v1->mUnk_14 = v1->mUnk_14 + (s32) v1;
    }
    if (gMapToolData->mUnk_18 != 0 && (u32) gMapToolData->mUnk_18 < 0x80000000) {
        gMapToolData->mUnk_18 = (struct Unk0200cfc8Z *) ((u8 *) gMapToolData->mUnk_18 + (s32) gMapToolData);
    }
    if (gMapToolData->mUnk_1c != 0 && (u32) gMapToolData->mUnk_1c < 0x80000000) {
        gMapToolData->mUnk_1c = (struct Unk0200cfc8X *) ((u8 *) gMapToolData->mUnk_1c + (s32) gMapToolData);
    }
    if (gMapToolData->mUnk_20 != 0 && (u32) gMapToolData->mUnk_20 < 0x80000000) {
        gMapToolData->mUnk_20 = (struct Unk0200c488 *) ((u8 *) gMapToolData->mUnk_20 + (s32) gMapToolData);
    }
}

void *func_0200c488(s32 a0, s32 a1) {

    if (a1 < 0 || a1 >= gMapToolData->mUnk_20[a0].mUnk_02) {
        return 0;
    }
    return gMapToolData->mUnk_14 + (a1 + gMapToolData->mUnk_20[a0].mUnk_00 << 0x10 >> 0xa);
}

struct Unk0200c360 *func_0200c360(struct Unk0207d42cB **a0) {
    struct Unk0200c360 *v1;
    s32 *v2;
    s32 v3;
    s16 v4;
    s32 *v5;
    s32 v6;
    s16 v7;

    v1 = func_020038a8(a0, 0x38);
    func_020ca530(&v1->mUnk_00, 0xff);
    v1->mUnk_1c = 1;
    v2 = GetDogManager();
    v3 = *v2 * 0x10dcd + 1;
    v4 = (u16) (v3 & 0xfff);
    *v2 = v3;
    v1->mUnk_20.x = MUL_FIXED12_ROUNDED(v4, 0x14000) - 0xa000;
    v1->mUnk_20.y = 0x3000;
    v5 = GetDogManager();
    v6 = *v5 * 0x10dcd + 1;
    v7 = (u16) (v6 & 0xfff);
    *v5 = v6;
    v1->mUnk_20.z = MUL_FIXED12_ROUNDED(v7, 0x14000) - 0xa000;
    v1->mUnk_2c.x = 0;
    v1->mUnk_2c.y = 0;
    v1->mUnk_2c.z = 0;
    func_020ca4b0(&v1->mUnk_00, func_0200c0f4);
    return v1;
}

static inline s16 func_0200c0f4_inline(void) {
    s32 *v2 = GetDogManager();
    s32 v3 = *v2 * 0x10dcd + 1;

    *v2 = v3;
    return (u16) (v3 & 0xfff);
}

void func_0200c0f4(struct Unk0200c360 *a0) {
    if (a0->mUnk_1c != 1) {
        return;
    }
    VEC_Add(&a0->mUnk_20, &a0->mUnk_2c, &a0->mUnk_20);
    if (a0->mUnk_20.y > 0x6000) {
        a0->mUnk_20.y = 0x6000;
    }
    if (a0->mUnk_20.y < 0) {
        a0->mUnk_20.y = 0;
    }
    a0->mUnk_2c.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_20.x, -4) + (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.x, 0xe6a) - 0x80 +
                                                                  MUL_FIXED12_ROUNDED(func_0200c0f4_inline(), 0x100));
    a0->mUnk_2c.y =
        MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.y, 0xe6a) - 0x80 + MUL_FIXED12_ROUNDED(func_0200c0f4_inline(), 0x100);
    a0->mUnk_2c.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_20.z, -4) + (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.z, 0xe6a) - 0x80 +
                                                                  MUL_FIXED12_ROUNDED(func_0200c0f4_inline(), 0x100));
}

s32 func_0200c0ec(struct Unk0200c360 *a0) {
    return a0->mUnk_1c;
}

void func_0200c0d8(struct Unk0200c360 *a0, Vec3 *a1) {
    *a1 = a0->mUnk_20;
}

void func_0200baac(Vec3 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11) {
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v18;
    s64 v19;
    s64 v17;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s64 v14;
    s64 v15;
    s32 v16;
    Vec3 *v20;

    v20 = a0;
    v17 = a4 - a1;
    v18 = a5 - a2;
    v19 = a6 - a3;
    v1 = MUL_FIXED12_ROUNDED(a7, a7);
    v2 = MUL_FIXED12_ROUNDED(a8, a8);
    v3 = (s32) ((v17 * v17 + 0x800) >> 12) + (s32) ((v18 * v18 + 0x800) >> 12) + (s32) ((v19 * v19 + 0x800) >> 12);
    if (v3 >= 1) {
        v4 = DivideUnlessZero(0x800, v3);
        v5 = MUL_FIXED12_ROUNDED(v4, v3 + (v1 - v2));
        v6 = a1 + MUL_FIXED12_ROUNDED(v5, v17);
        v7 = a2 + MUL_FIXED12_ROUNDED(v5, v18);
        v8 = a3 + MUL_FIXED12_ROUNDED(v5, v19);
        v9 = v6 - a1;
        v10 = v7 - a2;
        v11 = v8 - a3;
        v12 = v1 - MUL_FIXED12_ROUNDED(v9, v9) - MUL_FIXED12_ROUNDED(v10, v10) - MUL_FIXED12_ROUNDED(v11, v11);
        if (v12 > 0) {
            v16 = MUL_FIXED12_ROUNDED(a10, v19) - MUL_FIXED12_ROUNDED(a11, v18);
            v14 = MUL_FIXED12_ROUNDED(a11, v17) - MUL_FIXED12_ROUNDED(a9, v19);
            v15 = MUL_FIXED12_ROUNDED(a9, v18) - MUL_FIXED12_ROUNDED(a10, v17);
            a9 = (s32) ((v18 * v15 + 0x800) >> 12) - (s32) ((v19 * v14 + 0x800) >> 12);
            a10 = (s32) ((v19 * v16 + 0x800) >> 12) - (s32) ((v17 * v15 + 0x800) >> 12);
            a11 = (s32) ((v17 * v14 + 0x800) >> 12) - (s32) ((v18 * v16 + 0x800) >> 12);
            v16 = MUL_FIXED12_ROUNDED(a9, a9) + MUL_FIXED12_ROUNDED(a10, a10) + MUL_FIXED12_ROUNDED(a11, a11);
            if (v16 != 0) {
                v12 = FX_Sqrt(DivideUnlessZero(v12, v16));
                v20->x = v6 + MUL_FIXED12_ROUNDED(v12, a9);
                v20->y = v7 + MUL_FIXED12_ROUNDED(v12, a10);
                v20->z = v8 + MUL_FIXED12_ROUNDED(v12, a11);
                return;
            }
        }
    }
    v4 = DivideUnlessZero(a7, a7 + a8);
    v20->x = a1 + MUL_FIXED12_ROUNDED(v4, v17);
    v20->y = a2 + MUL_FIXED12_ROUNDED(v4, v18);
    v20->z = a3 + MUL_FIXED12_ROUNDED(v4, v19);
}

static inline s32 func_0200b634_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a3 == 0 ? a0 + a1 + a2 : FX_Div(a0 + a1 + a2, a3);
}

s32 func_0200b890(void *a0, void *a1, void *a2) {
    Vec3 *b0 = a0;
    Vec3 *b1 = a1;
    Vec3 *b2 = a2;
    s32 v1, v2, v3;
    s64 v6, v4;
    s32 v5;
    s32 v10, v11, v12;
    s32 v8, v13, v14;
    s32 v16, v17;
    s32 v9, v15;

    v1 = b1->x;
    v16 = b2->x - v1;
    v2 = b1->y;
    v5 = b2->y - v2;
    v3 = b1->z;
    v17 = b2->z - v3;
    v6 = v17;
    v4 = v16;
    v14 = MulFixedRounded_inline(v6, b0->z - v3);
    v8 = MulFixedRounded_inline(v4, b0->x - v1);
    v13 = MulFixedRounded_inline(v5, b0->y - v2);
    v9 = MulFixedRounded_inline(v4, v4) + MulFixedRounded_inline(v5, v5) + MulFixedRounded_inline(v6, v6);
    v15 = func_0200b634_inline2(v8, v13, v14, v9);
    v10 = v1 + (s32) ((v4 * v15 + 0x800) >> 12) - b0->x;
    v11 = v2 + MUL_FIXED12_ROUNDED(v5, v15) - b0->y;
    v12 = v3 + (s32) ((v6 * v15 + 0x800) >> 12) - b0->z;
    return MulFixedRounded_inline(v10, v10) + MulFixedRounded_inline(v11, v11) + MulFixedRounded_inline(v12, v12);
}

static inline s32 func_0200b634_inline(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    return MUL_FIXED12_ROUNDED_S64(a0->x, a2->x - a1->x) + MUL_FIXED12_ROUNDED_S64(a0->y, a2->y - a1->y) +
           MUL_FIXED12_ROUNDED_S64(a0->z, a2->z - a1->z);
}

void func_0200b634(void *a0, const void *a1, const void *a2, const void *a3, const void *a4) {
    Vec3 *v4 = a0;
    const Vec3 *v5 = a1;
    const Vec3 *v6 = a2;
    const Vec3 *v7 = a3;
    const Vec3 *v8 = a4;
    s32 v9;
    s32 v10;
    s32 v1;
    s32 v2;
    s32 v3;

    v9 = func_0200b634_inline(v8, v5, v6);
    if (v9 == 0) {
        *v4 = *v7;
        return;
    }
    v3 = MUL_FIXED12_ROUNDED_S64(v8->z, v7->z - v5->z);
    v1 = MUL_FIXED12_ROUNDED_S64(v8->x, v7->x - v5->x);
    v2 = MUL_FIXED12_ROUNDED_S64(v8->y, v7->y - v5->y);
    v10 = func_0200b634_inline2(v1, v2, v3, v9);
    v4->x = v5->x + MulFixedRounded_inline2(v6->x - v5->x, v10);
    v4->y = v5->y + MulFixedRounded_inline2(v6->y - v5->y, v10);
    v4->z = v5->z + MulFixedRounded_inline2(v6->z - v5->z, v10);
}

BOOL func_0200b4c0(const void *a0, const void *a1, const void *a2, const void *a3) {
    const Vec3 *v1 = a0;
    const Vec3 *v2 = a1;
    const Vec3 *v3 = a2;
    const Vec3 *v4 = a3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v5 = -(v2->z - v1->z);
    v6 = v2->x - v1->x;
    v7 = v3->x - v1->x;
    v8 = v3->z - v1->z;
    v9 = v4->x - v1->x;
    v10 = v4->z - v1->z;
    v11 = -(v4->z - v3->z);
    v12 = v4->x - v3->x;
    v13 = v1->x - v3->x;
    v14 = v1->z - v3->z;
    v15 = v2->x - v3->x;
    v16 = v2->z - v3->z;

    if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v5, v7) + MUL_FIXED12_ROUNDED_S64(v6, v8),
                                MUL_FIXED12_ROUNDED_S64(v5, v9) + MUL_FIXED12_ROUNDED_S64(v6, v10)) < 0) {
        if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v11, v13) + MUL_FIXED12_ROUNDED_S64(v12, v14),
                                    MUL_FIXED12_ROUNDED_S64(v11, v15) + MUL_FIXED12_ROUNDED_S64(v12, v16)) < 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL func_0200b270(const void *a0, const void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    const Vec3 *v5 = a0;
    const Vec3 *v6 = a1;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v7 = a4 >> 1;
    v8 = a5 >> 1;
    v9 = -a2;
    v16 = v5->x;
    v1 = MUL_FIXED12_ROUNDED_S64(a3, v7);
    v14 = v6->x;
    v2 = MUL_FIXED12_ROUNDED_S64(a2, v8);
    v17 = v5->z;
    v15 = v6->z;
    v3 = MUL_FIXED12_ROUNDED_S64(v9, v7);
    v4 = MUL_FIXED12_ROUNDED_S64(a3, v8);
    v11 = v14 - v1 - v2 - v16;
    v10 = v14 + v1;
    v10 = v10 + v2 - v16;
    v13 = v15 - v3 - v4 - v17;
    v12 = v15 + v3;
    v12 = v12 + v4 - v17;
    return MUL_FIXED12_ROUNDED_S64(a3, v10) + MUL_FIXED12_ROUNDED_S64(v9, v12) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, v10) + MUL_FIXED12_ROUNDED_S64(a3, v12) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v11) + MUL_FIXED12_ROUNDED_S64(v9, v13) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, v11) + MUL_FIXED12_ROUNDED_S64(a3, v13) <= 0;
}

BOOL func_0200b0bc(const void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    const Vec3 *v1 = a0;
    s32 v2 = a5 - v1->x;
    s32 v3 = a6 - v1->z;
    s32 v4 = a7 - v1->x;
    s32 v5 = a8 - v1->z;

    return MUL_FIXED12_ROUNDED_S64(a1, v2) + MUL_FIXED12_ROUNDED_S64(a2, v3) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v2) + MUL_FIXED12_ROUNDED_S64(a4, v3) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a1, v4) + MUL_FIXED12_ROUNDED_S64(a2, v5) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v4) + MUL_FIXED12_ROUNDED_S64(a4, v5) <= 0;
}

BOOL func_0200aa64(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v14;
    s32 v13;
    s32 v1;
    s32 v12;
    s32 v10;
    s32 v11;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    VEC_Add(a0, a3, &v14);
    if (v14.y - a2 - a4->y > a6) {
        return FALSE;
    }
    v10 = a2 + (a7 >> 1);
    v11 = a2 + (a8 >> 1);
    v13 = SIN_OF_ANGLE(a5);
    v1 = COS_OF_ANGLE(a5);
    v12 = -v13;
    v15 = a4->x + MulFixedRounded_inline(v1, v10) + MulFixedRounded_inline(v13, v11);
    v17 = a4->z + MulFixedRounded_inline(v12, v10) + MulFixedRounded_inline(v1, v11);
    v16 = a4->x - MulFixedRounded_inline(v1, v10) - MulFixedRounded_inline(v13, v11);
    v18 = a4->z - MulFixedRounded_inline(v12, v10) - MulFixedRounded_inline(v1, v11);
    v2 = MulFixedRounded_inline(v1, (v15 - v14.x)) + MulFixedRounded_inline(v12, (v17 - v14.z));
    v3 = MulFixedRounded_inline(v13, (v15 - v14.x)) + MulFixedRounded_inline(v1, (v17 - v14.z));
    v4 = MulFixedRounded_inline(v1, (v16 - v14.x)) + MulFixedRounded_inline(v12, (v18 - v14.z));
    v5 = MulFixedRounded_inline(v13, (v16 - v14.x)) + MulFixedRounded_inline(v1, (v18 - v14.z));
    if (v2 >= 0 && v3 >= 0 && v4 <= 0 && v5 <= 0) {
        v6 = v15 - a1->x;
        v8 = v16 - a1->x;
        v9 = v18 - a1->z;
        v7 = v17 - a1->z;
        if (MulFixedRounded_inline(v1, v6) + MulFixedRounded_inline(v12, v7) <= 0x1000) {
            a3->x += MulFixedRounded_inline(v1, v2);
            a3->z += MulFixedRounded_inline(v12, v2);
        }
        if (MulFixedRounded_inline(v13, v6) + MulFixedRounded_inline(v1, v7) <= 0x1000) {
            a3->x += MulFixedRounded_inline(v13, v3);
            a3->z += MulFixedRounded_inline(v1, v3);
        }
        if (MulFixedRounded_inline(v1, v8) + MulFixedRounded_inline(v12, v9) >= -0x1000) {
            a3->x += MulFixedRounded_inline(v1, v4);
            a3->z += MulFixedRounded_inline(v12, v4);
        }
        if (MulFixedRounded_inline(v13, v8) + MulFixedRounded_inline(v1, v9) >= -0x1000) {
            a3->x += MulFixedRounded_inline(v13, v5);
            a3->z += MulFixedRounded_inline(v1, v5);
        }
        return TRUE;
    }
    return FALSE;
}

static inline void func_0200a638_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 *a5) {
    *a4 = MUL_FIXED12_ROUNDED_S64(a2, a0) + MUL_FIXED12_ROUNDED_S64(-a3, a1);
    *a5 = MUL_FIXED12_ROUNDED_S64(a3, a0) + MUL_FIXED12_ROUNDED_S64(a2, a1);
}

static inline void func_0200a638_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x += MUL_FIXED12_ROUNDED_S64(a1, a3);
    a0->z += MUL_FIXED12_ROUNDED_S64(a2, a3);
}

BOOL func_0200a638(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    BOOL v8 = FALSE;
    Vec3 b1;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v7;
    s32 v5;
    s32 v6;

    VEC_Add(a0, a3, &b1);
    if (b1.y - a2 - a4->y > a6) {
        return FALSE;
    }
    v9 = (a5 >> 4) * 2;
    v10 = FX_SinCosTable_[v9 + 1];
    v9 = FX_SinCosTable_[v9];
    if (!func_0200b270(a1, a4, v9, v10, a7, a8)) {
        return FALSE;
    }
    v12 = (a7 >> 1) - a2;
    v13 = (a8 >> 1) - a2;
    v11 = -v9;
    v1 = MUL_FIXED12_ROUNDED_S64(v10, v12);
    v5 = a4->x;
    v2 = MUL_FIXED12_ROUNDED_S64(v9, v13);
    v14 = v5 + v1;
    v15 = v5 - v1;
    v7 = b1.z;
    v3 = MUL_FIXED12_ROUNDED_S64(v11, v12);
    v6 = a4->z;
    v16 = v6 + v3 + MUL_FIXED12_ROUNDED_S64(v10, v13);
    v17 = v6 - v3 - MUL_FIXED12_ROUNDED_S64(v10, v13);
    func_0200a638_inline(v14 + v2 - b1.x, v16 - v7, v10, v9, &v18, &v19);
    func_0200a638_inline(v15 - v2 - b1.x, v17 - v7, v10, v9, &v20, &v21);
    if (v18 < 0) {
        v8 = TRUE;
        func_0200a638_inline2(a3, v10, v11, v18);
    }
    if (v19 < 0) {
        func_0200a638_inline2(a3, v9, v10, v19);
        v8 = TRUE;
    }
    if (v20 > 0) {
        func_0200a638_inline2(a3, v10, v11, v20);
        v8 = TRUE;
    }
    if (v21 > 0) {
        func_0200a638_inline2(a3, v9, v10, v21);
        v8 = TRUE;
    }
    return v8;
}

static inline void func_02009f80_inline3(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3) {
    AddScaledVec3(a0, a1, a2, a3);
}

s32 func_02009f80(Vec3 *a0, Vec3 *a1, s32 a2, Vec3 *a3, MtxFx43 *a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;
    Vec3 v7;
    Vec3 v8;
    Vec3 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v25;
    s32 v26;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s64 v22;
    s64 v23;
    s32 v24;

    VEC_Add(a0, a3, &v1);
    v10 = a2 + (a6 >> 1);
    v11 = a2 + (a7 >> 1);
    SetVec3_inline(&v2, a4->mRows[3].x, a4->mRows[3].y, a4->mRows[3].z);
    SetVec3_inline(&v3, a4->mRows[0].x, a4->mRows[0].y, a4->mRows[0].z);
    SetVec3_inline(&v4, a4->mRows[1].x, a4->mRows[1].y, a4->mRows[1].z);
    SetVec3_inline(&v5, a4->mRows[2].x, a4->mRows[2].y, a4->mRows[2].z);
    func_02009f80_inline3(v10, &v3, &v2, &v6);
    func_02009f80_inline3(v11, &v5, &v6, &v6);
    func_02009f80_inline3(-v10, &v3, &v2, &v7);
    func_02009f80_inline3(-v11, &v5, &v7, &v7);
    v18 = v6.x - v1.x;
    v19 = v6.z - v1.z;
    v20 = v7.x - v1.x;
    v21 = v7.z - v1.z;
    v12 = MulFixedRounded_inline(v3.x, v18) + MulFixedRounded_inline(v3.z, v19);
    v13 = MulFixedRounded_inline(v5.x, v18) + MulFixedRounded_inline(v5.z, v19);
    v14 = MulFixedRounded_inline(v3.x, v20) + MulFixedRounded_inline(v3.z, v21);
    v15 = MulFixedRounded_inline(v5.x, v20) + MulFixedRounded_inline(v5.z, v21);
    if (v12 >= 0 && v13 >= 0 && v14 <= 0 && v15 <= 0) {
        VEC_Subtract(&v1, &v2, &v8);
        VEC_Subtract(a1, &v2, &v9);
        v16 = VEC_DotProduct(&v8, &v4);
        v17 = VEC_DotProduct(&v9, &v4);
        v24 = a2 + a5;
        v22 = v4.x;
        v25 = MUL_FIXED12_ROUNDED(v4.y, v24 - v16);
        v26 = MUL_FIXED12_ROUNDED(v4.y, v24 - v17);
        v23 = v4.z;
        if (v25 > 0) {
            if ((a8 != 0 && v25 < 0xc00) || v26 <= 0xc00) {
                a3->y += v25;
                return 1;
            }
            if ((s32) ((v22 * v5.x + 0x800) >> 12) + (s32) ((v23 * v5.z + 0x800) >> 12) > 0 || v25 < a5 + a2 * 2) {
                v18 = v6.x - a1->x;
                v19 = v6.z - a1->z;
                v20 = v7.x - a1->x;
                v21 = v7.z - a1->z;
                if (MulFixedRounded_inline(v3.x, v18) + MulFixedRounded_inline(v3.z, v19) <= 0x1000) {
                    a3->x += MulFixedRounded_inline(v3.x, v12);
                    a3->z += MulFixedRounded_inline(v3.z, v12);
                }
                if (MulFixedRounded_inline(v5.x, v18) + MulFixedRounded_inline(v5.z, v19) <= 0x1000) {
                    a3->x += MulFixedRounded_inline(v5.x, v13);
                    a3->z += MulFixedRounded_inline(v5.z, v13);
                }
                if (MulFixedRounded_inline(v3.x, v20) + MulFixedRounded_inline(v3.z, v21) >= -0x1000) {
                    a3->x += MulFixedRounded_inline(v3.x, v14);
                    a3->z += MulFixedRounded_inline(v3.z, v14);
                }
                if (MulFixedRounded_inline(v5.x, v20) + MulFixedRounded_inline(v5.z, v21) >= -0x1000) {
                    a3->x += MulFixedRounded_inline(v5.x, v15);
                    a3->z += MulFixedRounded_inline(v5.z, v15);
                }
                return 2;
            }
        }
    }
    return 0;
}

s32 func_02009f28(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->x;
    v2 = a1->x;
    v3 = a0->z;
    v4 = a1->z;
    v5 = 0;
    if (MUL_FIXED12_ROUNDED(v1, v2) + MUL_FIXED12_ROUNDED(v3, v4) > 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_02009ea8(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->z;
    v2 = a1->z;
    v3 = a0->x;
    v4 = a1->x;
    v5 = a0->y;
    v6 = a1->y;
    v7 = 0;
    if (MUL_FIXED12_ROUNDED(v1, v2) + (MUL_FIXED12_ROUNDED(v3, v4) + MUL_FIXED12_ROUNDED(v5, v6)) > 0) {
        v7 = 1;
    }
    return v7;
}

s32 func_02009dec(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->x;
    v2 = a0->z;
    v3 = a1->x;
    v4 = a1->z;
    if (MUL_FIXED12_ROUNDED(v1, v3) + MUL_FIXED12_ROUNDED(v2, v4) > 0) {
        return 0;
    }
    v5 = a2->x;
    v6 = a2->z;
    return MUL_FIXED12_ROUNDED(v1, v5) + MUL_FIXED12_ROUNDED(v2, v6) > 0 ? 1 : 2;
}

s32 func_02009d24(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v6;
    s32 v9;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v3;
    s32 v10;
    s32 v2;
    s32 v1;

    v1 = a0->z;
    v2 = a0->x;
    v3 = a1->x;
    v4 = a1->z;
    v5 = a2->x;
    v6 = MUL_FIXED12_ROUNDED(v2, v3) + MUL_FIXED12_ROUNDED(v1, v4);
    v7 = a2->z;
    v8 = 0;
    v9 = MUL_FIXED12_ROUNDED(v2, v5) + MUL_FIXED12_ROUNDED(v1, v7);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 > v9) {
        return v8 != 0 ? 0 : 3;
    }
    return v10 != 0 ? 1 : 2;
}

s32 func_02009c1c(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v11;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v9;
    s32 v7;
    s32 v6;
    s32 v8;
    s32 v10;
    s32 v2;
    s32 v1;

    v1 = a0->z;
    v2 = a0->x;
    v3 = a1->x;
    v4 = a1->z;
    v5 = a2->x;
    v6 = MUL_FIXED12_ROUNDED(v2, v3) + MUL_FIXED12_ROUNDED(v1, v4);
    v7 = a2->z;
    v8 = 0;
    v9 = MUL_FIXED12_ROUNDED(v2, v5) + MUL_FIXED12_ROUNDED(v1, v7);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 > v9) {
        if (v8 != 0) {
            v11 = v10 == 0;
            return (s8) v11;
        }
        return v10 != 0 ? 2 : 3;
    }
    if (v8 != 0) {
        return v10 != 0 ? 4 : 6;
    }
    return v10 != 0 ? 5 : 7;
}

s32 func_02009bc0(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->x - a1->x;
    v2 = a0->z - a1->z;
    return MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2);
}

void func_02009b0c(void *a0) {
    struct DogObject *v1;
    s16 i;

    v1 = a0;
    for (i = 0; i < 7; i++) {
        v1->mEmitters[i] = 0;
        v1->mEmitterResourceIds[i] = -1;
        v1->mEmitterAnchors[i] = -1;
        v1->mEmitterAxisModes[i] = -1;
        v1->mEmitterSizeModes[i] = -1;
        v1->mEmitterKillsParticles[i] = 1;
        v1->mEmitterSizes[i] = 0;
        v1->mEmitterAxisOffsets[i].x = 0;
        v1->mEmitterAxisOffsets[i].y = 0;
        v1->mEmitterAxisOffsets[i].z = 0;
        v1->mEmitterOffsets[i].x = 0;
        v1->mEmitterOffsets[i].y = 0;
        v1->mEmitterOffsets[i].z = 0;
    }
}

static inline void func_02009688_inline(struct Unk02081174 *a0, Vec3 *a1) {
    a0->mUnk_20.x = a1->x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = a1->y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = a1->z + a0->mUnk_18->mHeader->mPositionOffset.z;
}

void func_02009688(struct DogObject *a0) {
    s16 i;
    struct Unk02081174 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3s16 b60;

    for (i = 0; i < 7; i++) {
        v1 = a0->mEmitters[i];
        if (v1 != 0) {
            switch (a0->mEmitterAnchors[i]) {
                case 0:
                    func_02009688_inline(v1, &a0->mEmitterOffsets[i]);
                    break;
                case 1:
                    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
                    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
                    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
                    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
                    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
                    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
                    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                    v2 = FX_Div(func_020a5fcc()->mUnk_00.mFovSin, func_020a5fcc()->mUnk_00.mFovCos);
                    v5 = -a0->mEmitterOffsets[i].z;
                    v3 = MUL_FIXED12_ROUNDED(v5, v2);
                    v4 = MUL_FIXED12_ROUNDED(v3, 0x2b);
                    b36 = data_02159e94->mUnk_1c->mUnk_00.mPos;
                    AddScaledVec3(v4 * a0->mEmitterOffsets[i].x >> 12, &b0, &b36, &b36);
                    AddScaledVec3(v4 * a0->mEmitterOffsets[i].y >> 12, &b12, &b36, &b36);
                    AddScaledVec3(a0->mEmitterOffsets[i].z, &b24, &b36, &b36);
                    v1 = a0->mEmitters[i];
                    v1->mUnk_20.x = b36.x + v1->mUnk_18->mHeader->mPositionOffset.x;
                    v1->mUnk_20.y = b36.y + v1->mUnk_18->mHeader->mPositionOffset.y;
                    v1->mUnk_20.z = b36.z + v1->mUnk_18->mHeader->mPositionOffset.z;
                    break;
                case 2:
                    func_02009688_inline(v1, &a0->mUnk_33c);
                    break;
                case 3:
                    func_02009688_inline(v1, &a0->mUnk_2e8);
                    break;
                case 4:
                    func_02009688_inline(v1, &a0->mUnk_348[1]);
                    break;
                case 5:
                    SPLUtil_SetCylinderEmitterDir(v1, &a0->mUnk_2c4, &a0->mUnk_348[1]);
                    a0->mEmitters[i]->mUnk_44 = (s16) func_02028120(a0);
                    break;
            }
            if (a0->mEmitterAxisModes[i] == 1) {
                v5 = a0->mEmitterAxisOffsets[i].x;
                b48.x = MUL_FIXED12_ROUNDED(a0->mFrontAxis.x, v5);
                b48.y = MUL_FIXED12_ROUNDED(a0->mFrontAxis.y, v5);
                b48.z = MUL_FIXED12_ROUNDED(a0->mFrontAxis.z, v5);
                AddScaledVec3(a0->mEmitterAxisOffsets[i].y, &a0->mUpAxis, &b48, &b48);
                AddScaledVec3(a0->mEmitterAxisOffsets[i].z, &a0->mSideAxis, &b48, &b48);
                b60.x = b48.x;
                b60.y = b48.y;
                b60.z = b48.z;
                v1 = a0->mEmitters[i];
                v1->mUnk_3c = b60;
            }
            switch (a0->mEmitterSizeModes[i]) {
                case 1:
                    a0->mEmitters[i]->mUnk_54 = a0->mEmitterSizes[i];
                    break;
                case 2:
                    a0->mEmitters[i]->mUnk_54 = (s16) func_02028120(a0);
                    break;
            }
        }
    }
}

Vec3 data_021384d4 = {-4096, -1229, 0x1000};
void (*data_021384a4[3])(struct Unk02081174 *) = {func_02008904, func_020087e8, func_020086cc};
void (*data_021384f8[3])(struct Unk02081174 *) = {func_02008ce4, func_02008c54, func_02008bc4};
void (*data_0213845c[3])(struct Unk02081174 *) = {func_02008198, func_02008180, func_02008168};
void (*data_02138504[3])(struct Unk02081174 *) = {func_02008e8c, func_02008e00, func_02008d74};
Vec3 data_021384bc = {0x1000, -1229, 0x1000};
void (*data_02138468[3])(struct Unk02081174 *) = {func_020081e0, func_020081c8, func_020081b0};
void (*data_0213848c[3])(struct Unk02081174 *) = {func_020084b0, func_02008498, func_02008480};
void (*data_02138450[3])(struct Unk02081174 *) = {func_020080c8, func_02008028, func_02007f88};
void (*data_02138498[3])(struct Unk02081174 *) = {func_020084f8, func_020084e0, func_020084c8};
void (*data_021384e0[3])(struct Unk02081174 *) = {func_02008b60, func_02008b4c, func_02008b38};
void (*data_021384b0[3])(struct Unk02081174 *) = {func_02008a48, func_02008a34, func_02008a20};
Vec3 data_021384ec = {0, 0x1000, 0x1000};
void (*data_021384c8[3])(struct Unk02081174 *) = {func_02008ad4, func_02008ac0, func_02008aac};
void (*data_02138474[3])(struct Unk02081174 *) = {func_02008228, func_02008210, func_020081f8};
void (*data_02138510[3])(struct Unk02081174 *) = {func_02009030, func_02008fa4, func_02008f18};
void (*data_02138480[3])(struct Unk02081174 *) = {func_02008468, func_02008450, func_02008438};
void (*data_02138444[3])(struct Unk02081174 *) = {func_02007efc, func_02007e70, func_02007de4};
struct Unk02023674B data_021386ac[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1190, 1190}};
struct Unk02023674B data_02138634[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 939, 939}};
struct Unk02023674B data_02138684[2] = {{0, 1, 0, 0, 0, -1, -1}, {0, 1, 0, 0, 0, -1, -1}};
struct Unk02023674B data_02138670[2] = {{0x8, 5, 3, 1, 0, -1, -1}, {0x8, 5, 3, 1, 0, 456, 457}};
struct Unk02023674B data_02138698[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 923, 923}};
struct Unk02023674B data_021386e8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 599, 599}};
struct Unk02023674B data_02138774[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1143, 1143}};
struct Unk02023674B data_02138648[2] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 433, 433}};
struct Unk02023674B data_021386c0[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1208, 1208}};
struct Unk02023674B data_021386d4[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 15, 15}};
struct Unk02023674B data_02138620[2] = {{0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 435, 435}};
struct Unk02023674B data_021386fc[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1189, 1189}};
struct Unk02023674B data_02138710[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 632}};
struct Unk02023674B data_02138724[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 912, 912}};
struct Unk02023674B data_0213860c[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 455, 455}};
struct Unk02023674B data_02138738[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 622}};
struct Unk02023674B data_0213874c[2] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 326, 326}};
struct Unk02023674B data_02138760[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1163}};
struct Unk02023674B data_0213865c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 5, 3, 0, 0, 155, 155}};
struct Unk02023674B data_02138788[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1164}};
struct Unk02023674B data_021385bc[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 649}};
struct Unk02023674B data_021385e4[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 717}};
struct Unk02023674B data_021385a8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 642}};
struct Unk02023674B data_02138530[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 623}};
struct Unk02023674B data_021385d0[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 655}};
struct Unk02023674B data_02138544[2] = {{0x40, 5, 3, 1, 2, -1, -1}, {0x40, 5, 3, 1, 2, 461, 461}};
struct Unk02023674B data_021385f8[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 765}};
struct Unk02023674B data_0213851c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 776, 661}};
struct Unk02023674B data_02138594[2] = {{0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 434, 434}};
struct Unk02023674B data_02138558[2] = {{0x40, 5, 3, 1, 3, -1, -1}, {0x40, 5, 3, 1, 3, 468, 468}};
struct Unk02023674B data_0213856c[2] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1035, 1035}};
struct Unk02023674B data_02138580[2] = {{0, 2, 3, 1, 5, -1, -1}, {0, 2, 3, 1, 5, 441, 441}};
struct Unk02023674B data_0213887c[3] = {
    {0x20, 5, 3, 1, 1, -1, -1}, {0x20, 5, 3, 1, 1, 459, 459}, {0x20, 5, 3, 1, 1, 460, 460}};
struct Unk02023674B data_0213889c[3] = {
    {0x10, 5, 3, 1, 0, -1, -1}, {0x10, 5, 3, 1, 7, 462, 462}, {0x10, 5, 3, 1, 8, 463, 463}};
struct Unk02023674B data_021388dc[3] = {
    {0x40, 5, 3, 1, 0, -1, -1}, {0x40, 5, 3, 1, 7, 466, 466}, {0x40, 5, 3, 1, 8, 467, 467}};
struct Unk02023674B data_021388fc[3] = {{0, 3, 3, 1, 6, -1, -1}, {0, 3, 3, 1, 6, 395, 395}, {0, 3, 3, 1, 6, 377, 377}};
struct Unk02023674B data_0213893c[3] = {
    {0x40, 3, 3, 0, 0, -1, -1}, {0x40, 3, 3, 0, 0, 911, 911}, {0x40, 3, 3, 0, 0, 913, 913}};
struct Unk02023674B data_0213895c[3] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 1040, 1042}, {0, 4, 3, 0, 0, 1041, 1042}};
struct Unk02023674B data_0213899c[3] = {
    {0x1, 1, 2, 1, 3, -1, -1}, {0x1, 1, 2, 1, 3, 239, 239}, {0x1, 2, 3, 1, 3, 329, 329}};
struct Unk02023674B data_021389bc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 129, 129}, {0x10, 5, 3, 0, 14, 130, 130}};
struct Unk02023674B data_021389fc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 103, 117}, {0, 4, 3, 0, 0, 104, 118}};
struct Unk02023674B data_02138a1c[3] = {{0, 1, 3, 0, 2, -1, -1}, {0, 4, 3, 0, 2, 107, 119}, {0, 4, 3, 0, 3, 108, 120}};
struct Unk02023674B data_02138a5c[3] = {
    {0x8, 4, 2, 1, 1, -1, -1}, {0x8, 4, 2, 1, 1, 237, 237}, {0x8, 4, 2, 1, 2, 238, 238}};
struct Unk02023674B data_02138a7c[3] = {{0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 111, 121}, {0, 4, 3, 0, 6, 112, 122}};
struct Unk02023674B data_02138abc[3] = {{0, 3, 3, 1, 5, -1, -1}, {0, 3, 3, 1, 5, 403, 403}, {0, 3, 3, 1, 5, 385, 385}};
struct Unk02023674B data_02138adc[3] = {
    {0x10, 1, 3, 0, 0, -1, -1}, {0x10, 5, 3, 0, 13, 115, 125}, {0x10, 5, 3, 0, 14, 116, 126}};
struct Unk02023674B data_02138b1c[3] = {{0, 1, 3, 0, 5, -1, -1}, {0, 4, 3, 0, 5, 139, 147}, {0, 4, 3, 0, 6, 140, 148}};
struct Unk02023674B data_02138b3c[3] = {{0, 2, 3, 0, 0, -1, -1}, {0, 2, 3, 0, 0, 427, 427}, {0, 2, 3, 0, 0, 436, 436}};
struct Unk02023674B data_02138b7c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 5, 241, 241}, {0x10, 2, 3, 1, 5, 331, 331}};
struct Unk02023674B data_02138b9c[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 7, 243, 243}, {0x10, 3, 3, 1, 7, 333, 333}};
struct Unk02023674B data_0213879c[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 94, 94}, {0, 4, 3, 0, 0, 97, 97}};
struct Unk02023674B data_021387bc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 4, 3, 0, 0, 95, 95}, {0, 4, 3, 0, 0, 98, 98}};
struct Unk02023674B data_021387dc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 236, 236}, {0, 1, 3, 0, 0, 599, 599}};
struct Unk02023674B data_021387fc[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 96, 96}, {0, 3, 3, 0, 0, 99, 99}};
struct Unk02023674B data_0213881c[3] = {{0, 2, 3, 1, 3, -1, -1}, {0, 2, 3, 1, 3, 355, 361}, {0, 2, 3, 1, 3, 356, 362}};
struct Unk02023674B data_0213883c[3] = {{0, 3, 3, 1, 4, -1, -1}, {0, 3, 3, 1, 4, 357, 363}, {0, 3, 3, 1, 4, 358, 364}};
struct Unk02023674B data_0213885c[3] = {
    {0x10, 2, 2, 1, 4, -1, -1}, {0x10, 2, 2, 1, 6, 242, 242}, {0x10, 2, 3, 1, 6, 332, 332}};
struct Unk02023674B data_021388bc[3] = {
    {0x20, 5, 3, 1, 0, -1, -1}, {0x20, 5, 3, 1, 7, 464, 464}, {0x20, 5, 3, 1, 8, 465, 465}};
struct Unk02023674B data_0213891c[3] = {{0, 3, 3, 0, 0, -1, -1}, {0, 3, 3, 0, 0, 915, 915}, {0, 4, 3, 0, 0, 910, 910}};
struct Unk02023674B data_0213897c[3] = {
    {0, 1, 3, 0, 13, -1, -1}, {0, 4, 3, 0, 13, 123, 123}, {0, 4, 3, 0, 14, 124, 124}};
struct Unk02023674B data_021389dc[3] = {
    {0x10, 3, 2, 1, 7, -1, -1}, {0x10, 3, 2, 1, 8, 244, 244}, {0x10, 3, 3, 1, 8, 334, 334}};
struct Unk02023674B data_02138a3c[3] = {{0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 952, 952}, {0, 1, 3, 0, 0, 953, 953}};
struct Unk02023674B data_02138a9c[3] = {{0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 353, 359}, {0, 5, 3, 1, 1, 354, 360}};
struct Unk02023674B data_02138afc[3] = {
    {0x4, 2, 2, 1, 4, -1, -1}, {0x4, 2, 2, 1, 4, 240, 240}, {0x4, 2, 3, 1, 4, 330, 330}};
struct Unk02023674B data_02138b5c[3] = {{0, 5, 3, 1, 1, -1, -1}, {0, 5, 3, 1, 1, 390, 390}, {0, 5, 3, 1, 1, 399, 399}};
struct Unk02023674B data_02138cd4[4] = {
    {0, 1, 3, 1, 3, -1, -1}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}, {0, 4, 3, 1, 3, 1080, 1080}};
struct Unk02023674B data_02138bbc[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1164, 1158}, {0, 1, 3, 0, 0, 1164, 1159}, {0, 1, 3, 0, 0, 1164, 1160}};
struct Unk02023674B data_02138be4[4] = {
    {0, 1, 4, 0, 0, -1, -1}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}, {0, 1, 4, 0, 0, 777, 599}};
struct Unk02023674B data_02138c0c[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1147}, {0, 1, 3, 0, 0, 1224, 1147}, {0, 1, 3, 0, 0, 1225, 1147}};
struct Unk02023674B data_02138c34[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1223, 1226}, {0, 1, 3, 0, 0, 1224, 1226}, {0, 1, 3, 0, 0, 1225, 1226}};
struct Unk02023674B data_02138c5c[4] = {
    {0, 1, 3, 0, 0, -1, -1}, {0, 1, 3, 0, 0, 1144, 1144}, {0, 1, 3, 0, 0, 1145, 1145}, {0, 1, 3, 0, 0, 1150, 1150}};
struct Unk02023674B data_02138c84[4] = {
    {0, 4, 3, 1, 7, -1, -1}, {0, 4, 3, 1, 7, 396, 396}, {0, 4, 3, 1, 7, 405, 405}, {0, 4, 3, 1, 7, 378, 378}};
struct Unk02023674B data_02138cac[4] = {
    {0, 4, 3, 1, 8, -1, -1}, {0, 4, 3, 1, 8, 397, 397}, {0, 4, 3, 1, 8, 406, 406}, {0, 4, 3, 1, 8, 379, 379}};
struct Unk02023674B data_02138d98[5] = {{0, 1, 3, 0, 0, -1, -1},
                                        {0, 4, 3, 0, 2, 131, 143},
                                        {0, 4, 3, 0, 3, 132, 144},
                                        {0, 4, 3, 0, 2, 133, 145},
                                        {0, 4, 3, 0, 3, 134, 146}};
struct Unk02023674B data_02138cfc[5] = {{0, 1, 3, 0, 0, -1, -1},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599},
                                        {0, 3, 3, 0, 0, 1081, 599}};
struct Unk02023674B data_02138d30[5] = {{0x2, 2, 3, 1, 0, -1, -1},
                                        {0x2, 2, 3, 1, 0, 389, 389},
                                        {0x2, 2, 3, 1, 0, 398, 398},
                                        {0x2, 2, 3, 1, 0, 371, 371},
                                        {0x2, 2, 3, 1, 0, 380, 380}};
struct Unk02023674B data_02138d64[5] = {{0, 3, 3, 1, 4, -1, -1},
                                        {0, 3, 3, 1, 4, 393, 393},
                                        {0, 3, 3, 1, 4, 402, 402},
                                        {0, 3, 3, 1, 4, 375, 375},
                                        {0, 3, 3, 1, 4, 384, 384}};
struct Unk02023674B data_02138dcc[7] = {
    {0x2, 2, 3, 1, 0, -1, -1},   {0x2, 2, 3, 1, 3, 392, 392}, {0x2, 2, 3, 1, 3, 401, 401}, {0x2, 3, 3, 1, 3, 407, 407},
    {0x2, 3, 3, 1, 3, 408, 408}, {0x2, 2, 3, 1, 3, 374, 374}, {0x2, 2, 3, 1, 3, 383, 383}};
struct Unk02023674B data_02138e14[9] = {
    {0x20, 3, 3, 0, 0, -1, -1},   {0x20, 2, 3, 0, 0, 924, 932}, {0x20, 2, 3, 0, 0, 925, 932},
    {0x20, 3, 3, 0, 0, 926, 933}, {0x20, 3, 3, 0, 0, 927, 933}, {0x20, 4, 3, 0, 0, 928, 934},
    {0x20, 4, 3, 0, 0, 929, 934}, {0x20, 5, 3, 0, 0, 930, 935}, {0x20, 5, 3, 0, 0, 931, 935}};
struct Unk02023674B data_02138e70[10] = {
    {0, 1, 4, 1, 0, -1, -1},   {0, 1, 4, 1, 0, 445, 445}, {0, 1, 4, 1, 1, 446, 446}, {0, 1, 4, 1, 2, 447, 447},
    {0, 1, 4, 1, 3, 448, 448}, {0, 1, 4, 1, 4, 449, 449}, {0, 1, 4, 1, 5, 450, 450}, {0, 1, 4, 1, 6, 451, 451},
    {0, 1, 4, 1, 7, 452, 452}, {0, 1, 4, 1, 8, 453, 453}};
struct Unk02138ed4 data_02138ed4 = {
    {data_02138684, data_02138be4, data_02138e70, data_0213899c, data_02138afc, data_02138b7c, data_0213885c,
     data_02138b9c, data_021389dc, data_02138a5c, data_02138d30, data_02138dcc, data_02138d64, data_02138abc,
     data_021388fc, data_02138c84, data_02138cac, data_02138b5c, data_02138b3c, data_02138580, data_02138648,
     data_02138594, data_02138620, data_02138a9c, data_0213881c, data_0213883c, data_0213874c, data_0213860c,
     data_02138670, data_0213887c, data_02138544, data_0213889c, data_021388bc, data_021388dc, data_02138558,
     data_02138e14, data_0213891c, data_0213893c, data_0213895c, data_0213856c, data_02138724, data_02138698,
     data_02138adc, data_021389bc, data_021389fc, data_02138a1c, data_02138a7c, data_0213897c, data_02138d98,
     data_02138b1c, data_0213879c, data_021387bc, data_021387fc, data_0213865c, data_02138710, data_021385a8,
     data_021385bc, data_021385d0, data_0213851c, data_021385e4, data_021385f8, data_02138738, data_02138530,
     data_02138a3c, data_02138634, data_02138788, data_02138bbc, data_02138760, data_021386fc, data_021386ac,
     data_021386c0, data_02138c0c, data_02138c34, data_02138774, data_021387dc, data_021386d4, data_021386e8,
     data_02138c5c, data_02138cfc},
    data_02138cd4};

s32 func_0200962c(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (a0->mEmitters[v1] != 0 && a1 == a0->mEmitterResourceIds[v1] && a2 == a0->mEmitterAnchors[v1]) {
            return v1;
        }
    }
    return -1;
}

static inline s32 func_02009434_inline(struct DogObject *a0) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if (a0->mEmitters[i] == 0) {
            return i;
        }
    }
    return -1;
}

s32 func_02009434(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, Vec3 *a6, Vec3 *a7, s32 a8) {
    struct DogObject *v1;
    void *v2;
    s32 i;
    s32 v3;

    v1 = a0;
    i = func_02009434_inline(v1);
    if (i == -1) {
        return -1;
    }
    v2 = SPLManager_CreateEmitter(gEffects ? gEffects->mUnk_00 : 0, a1, &v1->mPos);
    v1->mEmitters[i] = v2;
    v1->mEmitterResourceIds[i] = a1;
    v1->mEmitterSizeModes[i] = a2;
    v1->mEmitterAxisModes[i] = a3;
    v1->mEmitterAnchors[i] = a4;
    v1->mEmitterKillsParticles[i] = a8;
    v1->mEmitterSizes[i] = a5;
    if (a6) {
        v1->mEmitterAxisOffsets[i] = *a6;
    } else {
        v1->mEmitterAxisOffsets[i].x = 0;
        v1->mEmitterAxisOffsets[i].y = 0;
        v1->mEmitterAxisOffsets[i].z = 0;
    }
    if (a7) {
        if (a4 <= 1) {
            v1->mEmitterOffsets[i] = *a7;
        } else {
            v3 = func_02028120(a0);
            v1->mEmitterOffsets[i].x = MUL_FIXED12_ROUNDED_S64(a7->x, v3);
            v1->mEmitterOffsets[i].y = MUL_FIXED12_ROUNDED_S64(a7->y, v3);
            v1->mEmitterOffsets[i].z = MUL_FIXED12_ROUNDED_S64(a7->z, v3);
        }
    } else {
        v1->mEmitterOffsets[i].x = 0;
        v1->mEmitterOffsets[i].y = 0;
        v1->mEmitterOffsets[i].z = 0;
    }
    return i;
}

s32 func_020093f8(void *a0, s32 a1, s32 a2, void *a3, s32 a4) {
    return func_02009434(a0, a1, 2, 0, a2, 0, 0, a3, a4);
}

void func_020092e4(void *a0, s32 a1) {
    struct DogObject *v1;
    ParticleInstance *v2;
    struct Unk02081174 *v3;

    v1 = a0;
    v3 = v1->mEmitters[a1];
    if (!v3) {
        return;
    }
    if (v1->mEmitterKillsParticles[a1] != 0) {
        for (v2 = v3->mUnk_08.mFront; v2; v2 = v2->mNext) {
            v2->mAge = v2->mLife;
        }
        for (v2 = v3->mUnk_10.mFront; v2; v2 = v2->mNext) {
            v2->mAge = v2->mLife;
        }
    }
    v3->mUnk_1c_0 = 1;
    v1->mEmitters[a1] = 0;
    v1->mEmitterResourceIds[a1] = -1;
    v1->mEmitterAnchors[a1] = -1;
    v1->mEmitterAxisModes[a1] = -1;
    v1->mEmitterSizeModes[a1] = -1;
    v1->mEmitterKillsParticles[a1] = 1;
    v1->mEmitterSizes[a1] = 0;
    v1->mEmitterOffsets[a1].x = 0;
    v1->mEmitterOffsets[a1].y = 0;
    v1->mEmitterOffsets[a1].z = 0;
    v1->mEmitterAxisOffsets[a1].x = 0;
    v1->mEmitterAxisOffsets[a1].y = 0;
    v1->mEmitterAxisOffsets[a1].z = 0;
}

static inline s32 func_0200925c_inline(struct DogObject *a0, s32 a1, s32 a2) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if (a0->mEmitters[i] != 0 && a1 == a0->mEmitterResourceIds[i] && a2 == a0->mEmitterAnchors[i]) {
            return i;
        }
    }
    return -1;
}

void func_0200925c(void *a0, s32 a1, s32 a2) {
    s32 i;

    i = func_0200925c_inline(a0, a1, a2);
    if (i == -1) {
        return;
    }
    func_020092e4(a0, i);
}

void func_02009220(struct DogObject *a0) {
    s16 v1;

    for (v1 = 0; v1 < 7; v1++) {
        func_020092e4(a0, v1);
    }
}

void func_020090bc(struct DogObject *a0, struct Unk02081174 *a1, Vec3 *a2, Vec3 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v1 = a3->x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v3 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v4 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b0.x = MUL_FIXED12_ROUNDED_S64(v2, v1);
    b0.y = MUL_FIXED12_ROUNDED_S64(v3, v1);
    b0.z = MUL_FIXED12_ROUNDED_S64(v4, v1);
    v5 = &b0;
    AddScaledVec3(a3->y, &b12, v5, v5);
    v6 = &b0;
    AddScaledVec3(a3->z, &b24, v6, v6);
    v7 = &b0;
    AddScaledVec3(func_02028120(a0), v7, a2, v7);
    if (!a1) {
        return;
    }
    a1->mUnk_20.x = b0.x + a1->mUnk_18->mHeader->mPositionOffset.x;
    a1->mUnk_20.y = b0.y + a1->mUnk_18->mHeader->mPositionOffset.y;
    a1->mUnk_20.z = b0.z + a1->mUnk_18->mHeader->mPositionOffset.z;
    a1->mUnk_54 = (s16) func_02028120(a0);
}

static inline void func_02008e8c_inline(struct Unk02081174 *a0, Vec3 *a1, struct DogObject *a2) {
    if (!a0) {
        return;
    }
    a0->mUnk_20.x = a1->x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = a1->y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = a1->z + a0->mUnk_18->mHeader->mPositionOffset.z;
    a0->mUnk_54 = (s16) func_02028120(a2);
}

void func_02009030(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mHeadPos;
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008fa4(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008f18(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mHeadPos;
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008e8c(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_324[0];
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008e00(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_324[0];
    func_02008e8c_inline(a0, v2, v1);
}

void func_02008d74(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_324[0];
    func_02008e8c_inline(a0, v2, v1);
}

static inline void func_02008ce4_inline(struct Unk02081174 *a0, struct DogObject *a1, s32 a2) {
    Vec3 *v1 = a1->mUnk_324;

    func_02008e8c_inline(a0, &v1[a2], a1);
}

void func_02008ce4(struct Unk02081174 *a0) {
    struct DogObject *v1;

    v1 = GetDogObject(0);
    if (!v1) {
        return;
    }
    func_02008ce4_inline(a0, v1, 1);
}

void func_02008c54(struct Unk02081174 *a0) {
    struct DogObject *v1;

    v1 = GetDogObject(1);
    if (!v1) {
        return;
    }
    func_02008ce4_inline(a0, v1, 1);
}

void func_02008bc4(struct Unk02081174 *a0) {
    struct DogObject *v1;

    v1 = GetDogObject(2);
    if (!v1) {
        return;
    }
    func_02008ce4_inline(a0, v1, 1);
}

void func_02008b74(s32 a0, struct Unk02081174 *a1) {
    struct DogObject *v1;
    Vec3 *v2;
    Vec3 b0;

    v1 = GetDogObject(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    *v2 = data_021384ec;
    func_020090bc(v1, a1, &v1->mHeadPos, v2);
}

void func_02008b60(struct Unk02081174 *a0) {
    func_02008b74(0, a0);
}

void func_02008b4c(struct Unk02081174 *a0) {
    func_02008b74(1, a0);
}

void func_02008b38(struct Unk02081174 *a0) {
    func_02008b74(2, a0);
}

void func_02008ae8(s32 a0, struct Unk02081174 *a1) {
    struct DogObject *v1;
    Vec3 *v2;
    Vec3 b0;

    v1 = GetDogObject(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    *v2 = data_021384d4;
    func_020090bc(v1, a1, &v1->mHeadPos, v2);
}

void func_02008ad4(struct Unk02081174 *a0) {
    func_02008ae8(0, a0);
}

void func_02008ac0(struct Unk02081174 *a0) {
    func_02008ae8(1, a0);
}

void func_02008aac(struct Unk02081174 *a0) {
    func_02008ae8(2, a0);
}

void func_02008a5c(s32 a0, struct Unk02081174 *a1) {
    struct DogObject *v1;
    Vec3 *v2;
    Vec3 b0;

    v1 = GetDogObject(a0);
    if (v1 == 0) {
        return;
    }
    v2 = &b0;
    *v2 = data_021384bc;
    func_020090bc(v1, a1, &v1->mHeadPos, v2);
}

void func_02008a48(struct Unk02081174 *a0) {
    func_02008a5c(0, a0);
}

void func_02008a34(struct Unk02081174 *a0) {
    func_02008a5c(1, a0);
}

void func_02008a20(struct Unk02081174 *a0) {
    func_02008a5c(2, a0);
}

void func_02008904(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = GetDogObject(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20.x = v2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
        a0->mUnk_20.y = v2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
        a0->mUnk_20.z = v2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
        a0->mUnk_54 = (s16) func_02028120(v1);
    }
    if (a0) {
        v3 = func_02028120(v1);
        a0->mUnk_44 = MUL_FIXED12_ROUNDED(v3, 0x1000);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120(v1);
    a0->mUnk_4c = (s16) MUL_FIXED12_ROUNDED(v4, 0x7b);
}

void func_020087e8(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = GetDogObject(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20.x = v2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
        a0->mUnk_20.y = v2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
        a0->mUnk_20.z = v2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
        a0->mUnk_54 = (s16) func_02028120(v1);
    }
    if (a0) {
        v3 = func_02028120(v1);
        a0->mUnk_44 = MUL_FIXED12_ROUNDED(v3, 0x1000);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120(v1);
    a0->mUnk_4c = (s16) MUL_FIXED12_ROUNDED(v4, 0x7b);
}

void func_020086cc(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;

    v1 = GetDogObject(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_378;
    if (a0) {
        a0->mUnk_20.x = v2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
        a0->mUnk_20.y = v2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
        a0->mUnk_20.z = v2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
        a0->mUnk_54 = (s16) func_02028120(v1);
    }
    if (a0) {
        v3 = func_02028120(v1);
        a0->mUnk_44 = MUL_FIXED12_ROUNDED(v3, 0x1000);
    }
    if (!a0) {
        return;
    }
    v4 = func_02028120(v1);
    a0->mUnk_4c = (s16) MUL_FIXED12_ROUNDED(v4, 0x7b);
}

void func_02008510(s32 a0, s32 a1, struct Unk02081174 *a2) {
    struct DogObject *v1;
    s32 v2;

    v1 = GetDogObject(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20.x = v1->mHeadPos.x + a2->mUnk_18->mHeader->mPositionOffset.x;
                a2->mUnk_20.y = v1->mHeadPos.y + a2->mUnk_18->mHeader->mPositionOffset.y;
                a2->mUnk_20.z = v1->mHeadPos.z + a2->mUnk_18->mHeader->mPositionOffset.z;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20.x = v1->mUnk_2c4.x + a2->mUnk_18->mHeader->mPositionOffset.x;
                a2->mUnk_20.y = v1->mUnk_2c4.y + a2->mUnk_18->mHeader->mPositionOffset.y;
                a2->mUnk_20.z = v1->mUnk_2c4.z + a2->mUnk_18->mHeader->mPositionOffset.z;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20.x = v1->mUnk_348[0].x + a2->mUnk_18->mHeader->mPositionOffset.x;
                a2->mUnk_20.y = v1->mUnk_348[0].y + a2->mUnk_18->mHeader->mPositionOffset.y;
                a2->mUnk_20.z = v1->mUnk_348[0].z + a2->mUnk_18->mHeader->mPositionOffset.z;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
    }
    if (!a2) {
        return;
    }
    v2 = func_02028120(v1);
    a2->mUnk_44 = MUL_FIXED12_ROUNDED(v2, 0x11ec);
}

void func_020084f8(struct Unk02081174 *a0) {
    func_02008510(0, 0, a0);
}

void func_020084e0(struct Unk02081174 *a0) {
    func_02008510(1, 0, a0);
}

void func_020084c8(struct Unk02081174 *a0) {
    func_02008510(2, 0, a0);
}

void func_020084b0(struct Unk02081174 *a0) {
    func_02008510(0, 1, a0);
}

void func_02008498(struct Unk02081174 *a0) {
    func_02008510(1, 1, a0);
}

void func_02008480(struct Unk02081174 *a0) {
    func_02008510(2, 1, a0);
}

void func_02008468(struct Unk02081174 *a0) {
    func_02008510(0, 2, a0);
}

void func_02008450(struct Unk02081174 *a0) {
    func_02008510(1, 2, a0);
}

void func_02008438(struct Unk02081174 *a0) {
    func_02008510(2, 2, a0);
}

void func_02008240(s32 a0, s32 a1, struct Unk02081174 *a2) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;

    v1 = GetDogObject(a0);
    if (!v1) {
        return;
    }
    if (!a2) {
        return;
    }
    switch (a1) {
        case 0:
            if (a2) {
                a2->mUnk_20.x = v1->mHeadPos.x + a2->mUnk_18->mHeader->mPositionOffset.x;
                a2->mUnk_20.y = v1->mHeadPos.y + a2->mUnk_18->mHeader->mPositionOffset.y;
                a2->mUnk_20.z = v1->mHeadPos.z + a2->mUnk_18->mHeader->mPositionOffset.z;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 1:
            if (a2) {
                a2->mUnk_20.x = v1->mUnk_2c4.x + a2->mUnk_18->mHeader->mPositionOffset.x;
                a2->mUnk_20.y = v1->mUnk_2c4.y + a2->mUnk_18->mHeader->mPositionOffset.y;
                a2->mUnk_20.z = v1->mUnk_2c4.z + a2->mUnk_18->mHeader->mPositionOffset.z;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
        case 2:
            if (a2) {
                a2->mUnk_20.x = v1->mUnk_348[0].x + a2->mUnk_18->mHeader->mPositionOffset.x;
                a2->mUnk_20.y = v1->mUnk_348[0].y + a2->mUnk_18->mHeader->mPositionOffset.y;
                a2->mUnk_20.z = v1->mUnk_348[0].z + a2->mUnk_18->mHeader->mPositionOffset.z;
                a2->mUnk_54 = (s16) func_02028120(v1);
            }
            break;
    }
    if (a2) {
        v2 = func_02028120(v1);
        a2->mUnk_44 = MUL_FIXED12_ROUNDED(v2, 0x1000);
    }
    if (!a2) {
        return;
    }
    v3 = func_02028120(v1);
    a2->mUnk_50 = (s16) MUL_FIXED12_ROUNDED(v3, 0x46);
}

void func_02008228(struct Unk02081174 *a0) {
    func_02008240(0, 0, a0);
}

void func_02008210(struct Unk02081174 *a0) {
    func_02008240(1, 0, a0);
}

void func_020081f8(struct Unk02081174 *a0) {
    func_02008240(2, 0, a0);
}

void func_020081e0(struct Unk02081174 *a0) {
    func_02008240(0, 1, a0);
}

void func_020081c8(struct Unk02081174 *a0) {
    func_02008240(1, 1, a0);
}

void func_020081b0(struct Unk02081174 *a0) {
    func_02008240(2, 1, a0);
}

void func_02008198(struct Unk02081174 *a0) {
    func_02008240(0, 2, a0);
}

void func_02008180(struct Unk02081174 *a0) {
    func_02008240(1, 2, a0);
}

void func_02008168(struct Unk02081174 *a0) {
    func_02008240(2, 2, a0);
}

void func_020080c8(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 b0;

    v1 = GetDogObject(0);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0 = v1->mUnk_2e8;
    b0.y = 0;
    a0->mUnk_20.x = b0.x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = b0.y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = b0.z + a0->mUnk_18->mHeader->mPositionOffset.z;
}

void func_02008028(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 b0;

    v1 = GetDogObject(1);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0 = v1->mUnk_2e8;
    b0.y = 0;
    a0->mUnk_20.x = b0.x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = b0.y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = b0.z + a0->mUnk_18->mHeader->mPositionOffset.z;
}

void func_02007f88(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 b0;

    v1 = GetDogObject(2);
    if (!v1) {
        return;
    }
    if (!a0) {
        return;
    }
    b0 = v1->mUnk_2e8;
    b0.y = 0;
    a0->mUnk_20.x = b0.x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = b0.y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = b0.z + a0->mUnk_18->mHeader->mPositionOffset.z;
}

void func_02007efc(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(0);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20.x = v2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = v2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = v2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007e70(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(1);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20.x = v2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = v2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = v2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
    a0->mUnk_54 = (s16) func_02028120(v1);
}

void func_02007de4(struct Unk02081174 *a0) {
    struct DogObject *v1;
    Vec3 *v2;

    v1 = GetDogObject(2);
    if (!v1) {
        return;
    }
    v2 = &v1->mUnk_33c;
    if (!a0) {
        return;
    }
    a0->mUnk_20.x = v2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = v2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = v2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
    a0->mUnk_54 = (s16) func_02028120(v1);
}
