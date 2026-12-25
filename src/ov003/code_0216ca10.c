#include "ov003/code_0216ca10.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a7924.h"

void EnterDogWaitByItem(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogCatchSitDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogCatchSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogCatchJumpI(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_I;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mSwingKind = DOG_SWING_SLOW;
    dog->mIsDecayForced = TRUE;
    SetDogRunAMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogCatchCrawlStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_ST;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogCatchCrawlA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogCrawlAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCatchCrawlB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogEatTreat(struct DogObject *dog) {
    BOOL shouldLowerStat;
    s32 itemKind;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_EAT_A;
    SetDogTurnMotion(dog);
    SetDogCollision200Priority2(dog);
    shouldLowerStat = TRUE;
    if (GetDogStat(dog, DOG_STAT_HUNGER) > 0x7d0) {
        SetDogStat(dog, DOG_STAT_HUNGER, 0x7d0);
        shouldLowerStat = FALSE;
    }
    itemKind = GetDogEventValue(dog);
    switch (itemKind) {
        default:
            return;
        case 0x3a:
            CreateDogSizedEmitter(dog, EFFECT_EAT_BISCUIT, DOG_EMITTER_ANCHOR_MOUTH, NULL, TRUE);
            SetDogSavePending(dog);
            dog->mSaveData->mLastItemId = 0x3a;
            AddDogStat(dog, 5, 0xfffff448);
            if (shouldLowerStat) {
                AddDogStat(dog, DOG_STAT_HUNGER, -0xc8);
            }
            AddDogDriftStat(dog, 0, 5);
            AddDogDriftStat(dog, 1, -5);
            AddDogDriftStat(dog, 2, 5);
            AddDogDriftStat(dog, 3, 5);
            AddDogDriftStat(dog, 4, -5);
            AddDogCondition2Level(dog, -0x12c);
            return;
        case 0x3b:
            CreateDogSizedEmitter(dog, EFFECT_EAT_JERKY, DOG_EMITTER_ANCHOR_MOUTH, NULL, TRUE);
            SetDogSavePending(dog);
            dog->mSaveData->mLastItemId = 0x3b;
            SetDogStat(dog, 5, 0);
            if (shouldLowerStat) {
                AddDogStat(dog, DOG_STAT_HUNGER, -0x190);
            }
            AddDogDriftStat(dog, 0, 0xa);
            AddDogDriftStat(dog, 1, -0xa);
            AddDogDriftStat(dog, 2, 0xa);
            AddDogDriftStat(dog, 3, 0xa);
            AddDogDriftStat(dog, 4, -0xa);
            AddDogCondition2Level(dog, -0x258);
            return;
    }
}

void EnterDogItemHopStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogItemHopForward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPF_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogItemHopForwardBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogItemHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogItemHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPL_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogItemHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPR_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWatchItemWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWatchItemThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWatchItemShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SHAKE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion180(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWatchItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogNearItemWalkBackward(struct DogObject *dog) {
    s32 bodySize;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A_REVERSE;
    dog->mSwingKind = DOG_SWING_SLOW;
    bodySize = GetDogBodySize(dog);
    dog->mSpeed = MUL_FIXED12_ROUNDED_S64(bodySize, -0x4c);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0xb36;
    SetDogWideCollisionPriority1(dog);
}

void EnterDogNearItemWalkPull(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_PULL_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogNearItemWalkHopRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogNearItemWalkHopLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleItemWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleItemTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleItemRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogCircleItemRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBringItemFinalWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogSpeed56Motion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogBringItemAwaitTouch(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_HOLD_AGAIN;
    ReserveFocusDogIfNone(dog->mDogIndex);
}

void EnterDogItemPlayHopEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A_MIDWAY;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
}

void EnterDogHoldItemUp(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogHoldItemUpWalkLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_WALKL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogHoldItemUpWalkRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_WALKR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A_QUICK_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogTugItemUp(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogTugItemUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogTugItemUpWalkLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_WALKL_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogTugItemUpWalkRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_WALKR_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_TWIST_FAST;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_PEN_PULL;
}

void EnterDogBowlEatA(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemKind;

    dog->mNextAnimIds[0] = DOG_ANIM_EAT_A;
    SetDogTurnMotion200Decay668(dog);
    SetDogCurrentSpeeds(dog);
    SetDogCollisionRadius190(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_FOOD) {
        itemKind = item->mStatus.mKind;
        SetDogSavePending(dog);
        dog->mSaveData->mLastItemId = itemKind;
        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0x7d0) {
            return;
        }
        SetDogStat(dog, DOG_STAT_HUNGER, 0x7d0);
    } else {
        if (GetDogStat(dog, DOG_STAT_THIRST) <= 0x3e8) {
            return;
        }
        SetDogStat(dog, DOG_STAT_THIRST, 0x3e8);
    }
}
