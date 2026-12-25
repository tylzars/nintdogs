#include "Dog/State/dog_state_idle_anims.h"
#include "Dog/Choice/dog_pose_end_choice.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "Field/time_of_day_light.h"
#include "Wireless/scan_data_ggid.h"
#include "Field/wander_box_geometry.h"

static inline BOOL TryDogSubPoseAction_inline(struct DogObject *dog, s32 subPose) {
    BOOL isDoingTrick;
    BOOL handled;

    isDoingTrick = dog->mHasTrickCandidate != FALSE;
    if (isDoingTrick) {
        isDoingTrick = IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) != 0;
    }
    handled = TryDogHeldItemEvent_inline(dog);
    return handled                                  ? TRUE
           : TryStartDogAction(dog, subPose, FALSE) ? TRUE
                                                    : !isDoingTrick && SetDogSubPoseActionState(dog, subPose);
}

static inline BOOL TryDogSubPoseActionEvenInTrick_inline(struct DogObject *dog, s32 subPose) {
    BOOL handled;

    handled = TryDogHeldItemEvent_inline(dog);
    return handled ? TRUE : TryStartDogAction(dog, subPose, FALSE) ? TRUE : SetDogSubPoseActionState(dog, subPose) != 0;
}

static inline void SetDogStateAtRandomAfter_inline(struct DogObject *dog, u16 frames, s32 state) {
    if (dog->mStateFrames <= frames) {
        return;
    }
    if (PickRandomBelow_inline(frames) != 0) {
        return;
    }
    SetDogState(dog, state);
}

static inline BOOL TryDogActionOrAnimEnd_inline(struct DogObject *dog) {
    if (TryDogSubPoseAction_inline(dog, 0)) {
        return TRUE;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
    return TRUE;
}

static inline void UpdateDogAnimParticle_inline(struct DogObject *dog, BOOL isLeaving) {
    s32 slot;
    s32 scale;

    if (dog->mNextAnimIds[0] == DOG_ANIM_WAIT_E && IsDogAnimFrame(dog, 0x13) &&
        GetDogStat(dog, DOG_STAT_CLEANLINESS) >> 9 < 5 && (slot = CreateDogSizedEmitter(dog, 0x3e, 2, NULL, 0)) != -1) {
        scale = GetDogScale(dog);
        dog->mEmitters[slot]->mRadius = MUL_FIXED12_ROUNDED_S64(scale, 0xe66);
    }
    if (!isLeaving && !IsDogAnimFrame(dog, 0x45)) {
        return;
    }
    DeleteDogEmitterByResource(dog, 0x3e, 2);
}

static inline BOOL TryEndDogStateByCondition_inline(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return FALSE;
    }
    dog->mCounters.mAfterCondition5Timer = 0;
    SetDogStat(dog, DOG_STAT_SLEEPINESS, 0);
    SetDogToViewSpotByConditionLevel(dog);
    return TRUE;
}

void SetRandomDogSubAnimOrAngle(struct DogObject *dog, BOOL isRandom) {
    if (isRandom) {
        switch (PickRandomBelow_inline(0x1e)) {
            case 0:
            case 1:
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x15);
                break;
            case 3:
            case 4:
            case 5:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x16);
                break;
            case 6:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x17);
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
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
        dog->mHeadTwistAngle = 0;
    }
}

void UpdateDogAnimParticle(struct DogObject *dog, BOOL isLeaving) {
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogStretchA(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogYawnA(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogWaitE(struct DogObject *dog) {
    BOOL isLeaving;

    IncrementDogTrickHeldFrames(dog);
    isLeaving = TryDogActionOrAnimEnd_inline(dog);
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogBowE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    TryDogActionOrAnimEnd_inline(dog);
}

void UpdateDogStretchAfterSleepy(struct DogObject *dog) {
    TryEndDogStateByCondition_inline(dog);
}

void UpdateDogYawnAfterSleepy(struct DogObject *dog) {
    TryEndDogStateByCondition_inline(dog);
}

void UpdateDogWaitEAfterSleepy(struct DogObject *dog) {
    BOOL isLeaving;

    isLeaving = TryEndDogStateByCondition_inline(dog);
    UpdateDogAnimParticle_inline(dog, isLeaving);
}

void UpdateDogBellyUpLeftE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

static inline void TryThrowDogDirt_inline(struct DogObject *dog, s32 level,
                                          void (**callbacks)(struct ParticleEmitter *)) {
    if (PickRandomBelow_inline(0x64) < 0x64 - level * 0xf) {
        CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x32, callbacks[dog->mDogIndex]);
    }
}

static inline void UpdateDogDirtParticle_inline(struct DogObject *dog) {
    s32 level;
    s32 animId;

    level = GetDogStat(dog, DOG_STAT_CLEANLINESS) >> 9;
    if (level < 5) {
        animId = dog->mAnimIds[0];
        switch (animId) {
            case DOG_ANIM_WAITR_D:
            case DOG_ANIM_SITR_E:
            case DOG_ANIM_DOWNL_E:
                if (IsDogAnimFrame(dog, 1) || IsDogAnimFrame(dog, 0xd)) {
                    TryThrowDogDirt_inline(dog, level, gEmitter50Point1Callbacks);
                }
                break;
            case DOG_ANIM_WAITL_D:
            case DOG_ANIM_SITL_E:
            case DOG_ANIM_DOWNR_E:
                if (IsDogAnimFrame(dog, 1) || IsDogAnimFrame(dog, 0xd)) {
                    TryThrowDogDirt_inline(dog, level, gEmitter50Point0Callbacks);
                }
                break;
        }
    }
}

void UpdateDogBellyUpLeftB(struct DogObject *dog) {
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightB(struct DogObject *dog) {
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

void UpdateDogBellyUpLeftC(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightC(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

void UpdateDogRandomParticle(struct DogObject *dog) {
    UpdateDogDirtParticle_inline(dog);
}

void UpdateDogWaitLeftD(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x69);
}

void UpdateDogWaitRightD(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x6a);
}

void UpdateDogSitLeftE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 2)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x6d);
}

void UpdateDogSitRightE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 3)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x6e);
}

void UpdateDogDownLeftE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 5)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x71);
}

void UpdateDogDownRightE(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    UpdateDogDirtParticle_inline(dog);
    if (TryDogSubPoseAction_inline(dog, 6)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x72);
}

void UpdateDogBellyUpLeftF(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xd)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xd);
}

void UpdateDogBellyUpRightF(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 0xe)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0xe);
}

void UpdateDogWaitB(struct DogObject *dog) {

    if (TryDogSubPoseActionEvenInTrick_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x28, 0);
}

void UpdateDogWaitC(struct DogObject *dog) {

    if (TryDogSubPoseAction_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0);
}

void UpdateDogResA(struct DogObject *dog) {
    s32 jitterStep;

    if (dog->mNextAnimIds[0] == DOG_ANIM_RES_ST_A) {
        if (IsDogAnimAtEnd(dog)) {
            SetDogNextAnim(dog, DOG_SUB_POSE_STAND, 0x15d);
        }
    } else {
        jitterStep = GetDogScale(dog) >> 5;
        dog->mLookTargetPos.x += jitterStep * (PickRandomBelow_inline(0xa) - 5);
        dog->mLookTargetPos.y += jitterStep * (PickRandomBelow_inline(0xa) - 5);
        dog->mLookTargetPos.z += jitterStep * (PickRandomBelow_inline(0xa) - 5);
    }
    if (TryDogSubPoseActionEvenInTrick_inline(dog, 0)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x28, 0);
}

void UpdateDogSitLeftC(struct DogObject *dog) {

    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 2)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x87);
}

void UpdateDogSitRightC(struct DogObject *dog) {

    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 3)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x88);
}

void UpdateDogSitLeftD(struct DogObject *dog) {

    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 2)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x89);
}

void UpdateDogSitRightD(struct DogObject *dog) {

    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 3)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x8a);
}

void UpdateDogDownLeftF(struct DogObject *dog) {

    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, DOG_CONDITION_SLEEPY)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x8d);
}

void UpdateDogDownRightF(struct DogObject *dog) {

    IncrementDogTrickHeldFrames(dog);
    if (TryDogSubPoseAction_inline(dog, 6)) {
        return;
    }
    SetDogStateAtRandomAfter_inline(dog, 0x64, 0x8e);
}

void UpdateDogFung(struct DogObject *dog) {

    if (TryDogSubPoseAction_inline(dog, 0)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSubAnimBySubPose(struct DogObject *dog, s32 subPose) {
    s32 subAnim;
    s32 step;
    s32 newSubAnim;
    u16 roll;
    u16 stepRoll;

    subAnim = dog->mNextAnimIds[1];
    switch (subAnim) {
        case DOG_SUB_ANIM_BOW_B_SLOW_BLEND:
        case 5:
        case DOG_SUB_ANIM_BOW_D:
        case DOG_SUB_ANIM_BOW_A:
        case DOG_SUB_ANIM_BOW_SIT_B:
        case DOG_SUB_ANIM_BOW_LIEL_B:
        case DOG_SUB_ANIM_BOW_LIER_B:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            }
            break;
        default:
            step = dog->mStep;
            newSubAnim = DOG_SUB_ANIM_NONE;
            switch (step) {
                case 0:
                    roll = PickRandomBelow_inline(0xa);
                    switch (roll) {
                        case 0:
                        case 1:
                        case 2:
                            switch (subPose) {
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_A_OTHER_SOUND;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                            }
                            break;
                        case 3:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_B_SLOW_BLEND_COPY;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case DOG_SUB_POSE_LIE_L:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                        case 4:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_B_SLOW_BLEND_OTHER_SOUND;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case ITEM_STATE_DOGS_GRAB:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                        case DOG_SUB_ANIM_BOW_C:
                            switch (subPose) {
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_C;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case DOG_SUB_POSE_LIE_L:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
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
                                case DOG_SUB_POSE_STAND:
                                case DOG_SUB_POSE_DOWN:
                                case DOG_SUB_POSE_DOWN_L:
                                case DOG_SUB_POSE_DOWN_R:
                                default:
                                    newSubAnim = DOG_SUB_ANIM_BOW_D;
                                    break;
                                case DOG_SUB_POSE_SIT:
                                case DOG_SUB_POSE_SIT_L:
                                case DOG_SUB_POSE_SIT_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_SIT_B;
                                    break;
                                case ITEM_STATE_DOGS_GRAB:
                                case DOG_SUB_POSE_SLEEP_L_A:
                                case DOG_SUB_POSE_SLEEP_L_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIEL_B;
                                    break;
                                case DOG_SUB_POSE_AOM_L:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOML_B;
                                    break;
                                case DOG_SUB_POSE_LIE_R:
                                case DOG_SUB_POSE_SLEEP_R_A:
                                case DOG_SUB_POSE_SLEEP_R_B:
                                    newSubAnim = DOG_SUB_ANIM_BOW_LIER_B;
                                    break;
                                case DOG_SUB_POSE_AOM_R:
                                    newSubAnim = DOG_SUB_ANIM_BOW_AOMR_B;
                                    break;
                            }
                            break;
                    }
                    break;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, newSubAnim);
            break;
    }
}

static inline void UpdateDogSubAnimWait_inline(struct DogObject *dog, s32 subPose, s32 nextState) {
    s32 step;
    s32 minFrames;
    s32 frames;

    step = dog->mStep;
    if (step == 0) {
        minFrames = 0xc8;
    } else {
        minFrames = 0;
    }
    UpdateDogSubAnimBySubPose(dog, subPose);
    UpdateDogLookTarget(dog);
    if (TryDogSubPoseActionEvenInTrick_inline(dog, subPose)) {
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= minFrames) {
        return;
    }
    if (PickRandomBelow_inline(0x78) != 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogCondition3Stand(struct DogObject *dog) {
    UpdateDogSubAnimWait_inline(dog, 0, 0x257);
}

void UpdateDogCondition3Sit(struct DogObject *dog) {
    UpdateDogSubAnimWait_inline(dog, 1, 1);
}

void UpdateDogCondition3SitLeft(struct DogObject *dog) {
    UpdateDogSubAnimWait_inline(dog, 2, 2);
}

void UpdateDogCondition3SitRight(struct DogObject *dog) {
    UpdateDogSubAnimWait_inline(dog, 3, 3);
}

void UpdateDogCondition3Down(struct DogObject *dog) {
    UpdateDogSubAnimWait_inline(dog, 4, 4);
}

void UpdateDogRoamWalk(void *object, BOOL setsState597) {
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
    struct MapToolEntry *target;
    s32 distanceSquared;

    dog = object;
    UpdateDogTarget(object, TRUE);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        mode = gFieldSetup->mMode;
        if (mode == FIELD_MODE_WALK_MEET || mode == FIELD_MODE_COMPE_END) {
            pick = PickRandomBelow_inline(gMapToolData->mEntryGroups[11].mCount);
            target = GetMapToolEntry(MAP_GROUP_SPOTS, pick);
            if (target != NULL) {
                dog->mMoveTargetPos = target->mPos;
            }
        } else {
            range = gField->mRadius * 3 >> DOG_SUB_POSE_SIT_L;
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
    SetDogFaceTargetAhead(object);
    distanceSquared = UpdateDogWalkToTarget(object, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                        DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(object, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (gFieldSetup->mMode == FIELD_MODE_HOME && !IsDogKindReplaced(object) && dog->mCounters.mBringDelayTimer == 0 &&
        TryStartDogBringing(dog->mDogIndex)) {
        return;
    }
    if (TrySetDogConditionState(object, NULL)) {
        return;
    }
    if (TryStartDogTargetState(object, TRUE)) {
        return;
    }
    if (distanceSquared >= GetDogBodySize(object)) {
        return;
    }
    if (setsState597) {
        SetDogState(object, DOG_STATE_ROAM_SHAKE);
        return;
    }
    PickDogConditionState(object);
}

void UpdateDogRoamShake(struct DogObject *dog) {
    UpdateDogSubAnimWait_inline(dog, 0, 0x256);
}

void UpdateDogRoamWalkB(struct DogObject *dog) {
    UpdateDogRoamWalk(dog, TRUE);
}

void UpdateDogRoam(struct DogObject *dog) {
    UpdateDogRoamWalk(dog, FALSE);
}

BOOL TryDogHeldItemEvent(struct DogObject *dog) {
    return TryDogHeldItemEvent_inline(dog);
}
