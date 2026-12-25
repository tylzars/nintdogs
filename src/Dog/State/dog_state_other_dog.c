#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "particle_child_scale_anim.h"
#include "Camera/field_camera_creation.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_tail_tip_joint.h"
#include "Dog/dog_stat_tables.h"
#include "System/game_heap_helpers.h"
#include "registers.h"
#include "System/game_file_loading.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "tick_counter_timer_reservation.h"
#include "System/lid_sleep.h"
#include "Dog/dog_archive_streaming.h"
#include "Graphics/material_animation_setup.h"
#include "Field/field_loading.h"
#include "Item/lead_and_collar.h"
#include "Contest/agility_run_control.h"
#include "matrix_transpose.h"
#include "Trick/voice_recognizer.h"
#include "fixed_arctangent.h"
#include "Save/unlock_reward_records.h"
#include "Item/worn_accessories.h"
#include "vector_cross_product.h"
#include "Graphics/model_anim_blending.h"
#include "Save/owner_profile_settings.h"
#include "Dog/item_preference_tables.h"
#include "Item/flying_disc_items.h"
#include "Dog/Choice/dog_approach_reply_choice.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "Dog/dog_chase_start_end.h"
#include "Dog/Choice/dog_partner_state_choice.h"
#include "Dog/Choice/dog_pose_end_choice.h"
#include "Dog/Choice/dog_beside_high_choice.h"
#include "Dog/State/dog_state_road_walk.h"
#include "Dog/Choice/dog_touch_state_choice.h"
#include "Dog/dog_pair_play_reply.h"
#include "Dog/Choice/dog_step_call_choice.h"
#include "Dog/Choice/dog_beside_low_choice.h"
#include "Dog/Choice/dog_facing_event_choice.h"
#include "Dog/Choice/dog_call_reply_choice.h"
#include "Dog/Choice/dog_circle_reply_choice.h"
#include "Sound/music_and_jingles.h"
#include "Walk/walk_road_scenery.h"
#include "Menu/owner_info_fades.h"
#include "Dog/Enter/dog_enter_walk_meet.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "Dog/dog_reaction_tables.h"
#include "Item/item_update_and_draw.h"
#include "Contest/agility_seesaw.h"
#include "bounded_string_print.h"
#include "Dog/dog_animation_table.h"
#include "sin_cos_table.h"
#include "Graphics/model_node_commands.h"
#include "Field/time_of_day_light.h"
#include "Item/lead_segment_joints.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "Field/field_items_and_touch.h"
#include "Wireless/scan_data_ggid.h"
#include "Dog/State/dog_state_idle_anims.h"

static inline void FaceAndLookAtDog_inline(struct DogObject *dog, struct DogObject *partner) {
    SetDogMoveTargetToPos(dog);
    GetDogPos(partner, &dog->mFaceTargetPos);
    GetDogHeadPos(partner, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
}

void UpdateDogBackOffFromDog(struct DogObject *dog) {
    struct DogObject *target;
    s32 heightScale;

    target = GetDogTargetDog(dog);
    if (target) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(target, &dog->mFaceTargetPos);
        dog->mLookTargetPos = dog->mFaceTargetPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    heightScale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(heightScale, -0x276));
    if (!IsDogAnimFrameAtLeast(dog, 0x1a)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogWalkAwayFromDog(struct DogObject *dog) {
    struct DogObject *partner;
    Vec3 partnerPos;

    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        GetDogPos(partner, &partnerPos);
        VEC_Subtract(&dog->mPos, &partnerPos, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    UpdateDogLookTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        dog->mOtherDogIndex = -1;
        return;
    }
    if (partner == NULL) {
        dog->mOtherDogIndex = -1;
        SetDogRoamState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    dog->mOtherDogIndex = -1;
    SetDogRoamState(dog);
}

void UpdateDogWatchOtherDog(struct DogObject *dog) {
    struct DogObject *partner;

    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        GetDogHeadPos(partner, &dog->mLookTargetPos);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        dog->mOtherDogIndex = -1;
        return;
    }
    if (partner == NULL) {
        dog->mOtherDogIndex = -1;
        SetDogRoamState(dog);
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    dog->mOtherDogIndex = -1;
    SetDogRoamState(dog);
}

void UpdateDogSideHopAtOtherDog(struct DogObject *dog) {
    BOOL shouldReturn;
    struct DogObject *partner;

    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    shouldReturn = FALSE;
    if (dog->mStateFrames > 0x64 && PickRandomBelow_inline(3) == 0) {
        shouldReturn = TRUE;
    }
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        FaceAndLookAtDog_inline(dog, partner);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!shouldReturn) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogPushAtOtherDog(struct DogObject *dog) {
    BOOL animDone;
    struct DogObject *partner;

    animDone = IsDogAnimAtEnd(dog);
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        FaceAndLookAtDog_inline(dog, partner);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!animDone) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogFaceOtherDog(struct DogObject *dog) {
    BOOL shouldReturn;
    struct DogObject *partner;

    shouldReturn = FALSE;
    if (dog->mStateFrames > 0x64 && PickRandomBelow_inline(3) == 0) {
        shouldReturn = TRUE;
    }
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        FaceAndLookAtDog_inline(dog, partner);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!shouldReturn) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogFaceOtherDogBow(struct DogObject *dog) {
    BOOL shouldReturn;
    struct DogObject *partner;

    shouldReturn = FALSE;
    if (dog->mStateFrames > 0x64 && PickRandomBelow_inline(3) == 0) {
        shouldReturn = TRUE;
    }
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        FaceAndLookAtDog_inline(dog, partner);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!shouldReturn) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogStartPairAction(struct DogObject *dog) {
    struct DogObject *target;
    struct DogCamera *camera;
    struct DogObject *other;

    target = GetDogTargetDog(dog);
    if (!target) {
        target = GetOtherDog(dog);
    }
    if (target) {
        if (dog->mDogIndex == GetFocusDogIndex()) {
            if (IsSelectedOrFocusDog(dog)) {
                RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
                camera = &GetFieldCamera()->mDogCamera;
                camera->mIsHeld = FALSE;
            }
            ReleaseFocusDog(dog->mDogIndex);
        }
        SetDogTarget(dog, (s16) GetDogIndex(target));
        switch (dog->mAction - 0x42) {
            case 0:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 1) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    switch (PickDogRandomBelow_inline(2)) {
                        case 0:
                            SetDogState(dog, DOG_STATE_APPROACH_DOG);
                            break;
                        case 1:
                            SetDogState(dog, DOG_STATE_APPROACH_DOG_SECOND_POINT);
                            break;
                    }
                }
                break;
            case 1:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 2) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    SetDogState(dog, DOG_STATE_CIRCLE);
                }
                break;
            case 2:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 4) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    SetDogState(dog, DOG_STATE_CALL_DOG);
                }
                break;
            case 3:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 8) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    SetDogState(dog, DOG_STATE_FACING_HOP);
                }
                break;
            case 4:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x10) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    dog->mEventValue = PickDogReaction(dog, other);
                    SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
                }
                break;
            case 5:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x20) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    switch (PickDogRandomBelow_inline(2)) {
                        case 0:
                            SetDogState(dog, DOG_STATE_STEP_CALL_START);
                            break;
                        case 1:
                            SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
                            break;
                    }
                }
                break;
            case 6:
                other = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x40) == 0) {
                    PickDogConditionState(dog);
                } else if (other) {
                    SetDogState(dog, DOG_STATE_PAIR_PLAY_OFFER);
                }
                break;
            case 7:
                if ((GetDogPairActionMask() & 0x80) == 0) {
                    PickDogConditionState(dog);
                } else if (!IsDogCondition4Or5_inline(dog) && !IsDogCondition4Or5_inline(target)) {
                    SetDogTarget(dog, (s16) (s32) target->mDogIndex);
                    SetDogState(dog, DOG_STATE_CHASE_RUN);
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, DOG_EVENT_FLEE);
                }
                break;
            case 8:
                if ((GetDogPairActionMask() & 0x100) == 0) {
                    PickDogConditionState(dog);
                } else if (!IsDogCondition4Or5_inline(dog) && !IsDogCondition4Or5_inline(target)) {
                    SetDogTarget(dog, (s16) (s32) target->mDogIndex);
                    SetDogState(dog, DOG_STATE_CHASE_RUN_FOR_SIZE);
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, DOG_EVENT_FLEE_OWN_GAIT);
                }
                break;
            default:
                SetDogRoamState(dog);
                break;
        }
        ClearDogAction(dog);
        return;
    }
    SetDogRoamState(dog);
    ClearDogAction(dog);
}
