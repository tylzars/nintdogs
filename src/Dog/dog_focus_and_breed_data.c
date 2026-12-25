#include "Dog/dog_manager_and_behavior.h"
#include "Dog/dog_focus_and_breed_data.h"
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

BOOL IsGuestDog(s32 dogIndex) {
    return gDogManager->mIsGuestDog[dogIndex];
}

void *GetDogLoader(s32 dogIndex) {
    return gDogManager->mDogLoaders[dogIndex];
}

void ClearDogPointer(s32 dogIndex) {
    gDogManager->mDogs[dogIndex] = NULL;
}

struct FieldControl *GetFieldControl(void) {
    return gDogFieldControl;
}

s32 GetFocusDogIndex(void) {
    return gDogManager->mFocusDogIndex;
}

s32 GetReservedFocusDogIndex(void) {
    return gDogManager->mReservedFocusDogIndex;
}

void SetFocusDogIfNone(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mFocusDogIndex == -1) {
        manager->mReservedFocusDogIndex = dogIndex;
        manager->mFocusDogIndex = manager->mReservedFocusDogIndex;
    }
}

void ReserveFocusDogIfNone(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mFocusDogIndex == -1) {
        manager->mReservedFocusDogIndex = dogIndex;
    }
}

void ReleaseFocusDog(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (dogIndex != manager->mFocusDogIndex) {
        return;
    }
    manager->mReservedFocusDogIndex = -1;
    manager->mFocusDogIndex = manager->mReservedFocusDogIndex;
}

void CancelFocusDogReservation(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (dogIndex == manager->mReservedFocusDogIndex) {
        manager->mReservedFocusDogIndex = -1;
    }
}

s32 GetTrickDogIndex(void) {
    return gDogManager->mTrickDogIndex;
}

BOOL IsDogTrickTeachable(void) {
    return gDogManager->mTeachableTrickKind != 0;
}

void SetAllDogOnceFlags(s32 unused) {
    s8 i;
    struct DogObject *dog;

    for (i = 0; i < 3; i++) {
        dog = gDogManager->mDogs[i];
        if (dog != NULL) {
            dog->mOnceFlags = DOG_ONCE_ALL;
        }
    }
}

struct WanderPoint *GetDogWanderPoint(void) {
    return gDogManager->mWanderPoint;
}

void GetFlatViewDirection(void *out) {
    struct DogManager *manager;
    Vec3 *forward;
    Vec3 *dest;

    dest = out;
    manager = gDogManager;
    if (manager->mFieldControl == NULL) {
        manager->mFieldControl = gDogFieldControl;
        forward = &gDogManager->mFlatViewDirection;
        *forward = gFieldControl->mCamera->mCamera.mForward;
        FlattenDirection(forward);
    }
    *dest = gDogManager->mFlatViewDirection;
}

s32 GetBreedTailAngle(s32 breed, s32 row, s32 col) {
    return gDogBreedParams[(s16) breed].mTailAngles[(s16) row][col];
}

struct TuneNote *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (!manager->mHasSaveData[dogIndex]) {
        return NULL;
    }
    return manager->mTrickPatterns[dogIndex].mPatterns[trickIndex];
}

void SetDogSaveData(s16 dogIndex, struct DogSaveData *saveData) {
    MIi_CpuCopy16(saveData, &gDogManager->mDogSaveData[dogIndex], 0x85c);
}

s32 GetItemPlayState(void) {
    return gDogManager->mItemPlayState;
}

s32 GetOwnDogBodySize(void) {
    struct DogManager *manager;
    s32 dogIndex;
    struct DogSaveData *saveData;

    manager = gDogManager;
    dogIndex = manager->mOwnDogIndex;
    saveData = manager->mHasSaveData[dogIndex] ? &manager->mDogSaveData[dogIndex] : NULL;
    return saveData->mBodySize;
}

void SetDogPairActionMask(s32 mask) {
    gDogManager->mPairActionMask = mask;
}
