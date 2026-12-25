#include "Dog/dog_manager_and_behavior.h"
#include "Dog/dog_loading.h"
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

s32 GetDogPairActionMask(void) {
    return gDogManager->mPairActionMask;
}

BOOL IsDogMeetResultOpen(void) {
    return gDogManager->mMeetResult == 3;
}

s32 CloseDogMeetResult(void) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mMeetResult == 3) {
        manager->mMeetResult = 1;
    }
    return gDogManager->mMeetResult;
}

void SetDogMeetResultOnce(s32 result) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mMeetResult == 3) {
        manager->mMeetResult = result;
    }
}

static inline u16 PickDogScaleRandom_inline(s32 *seed) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return next & 0xfff;
}

// Body scale is the breed scale times a random 0.95 to 1.05; the height scale is then held inside its size class.
void PickDogScales(s32 *bodyScale, s32 *heightScale, s32 *seed, s32 breed) {
    s32 sizeClass;
    s16 roll;
    s32 height;
    struct DogBreedParams *breedData;

    breedData = &gDogBreedParams[breed];
    roll = PickDogScaleRandom_inline(seed);
    sizeClass = 0;
    *bodyScale = MUL_FIXED12_ROUNDED(breedData->mBodyScale, MUL_FIXED12_ROUNDED(roll, 0x19a) + 0xf33);
    *heightScale = MUL_FIXED12_ROUNDED(*bodyScale, breedData->mHeightRatio);
    height = *heightScale;
    if (height >= 0xccd) {
        sizeClass = height <= 0x119a ? 1 : 2;
    }
    switch (sizeClass) {
        default:
            return;
        case 0:
            if (height < 0xa66) {
                *heightScale = 0xa66;
            }
            if (*heightScale > 0xc00) {
                *heightScale = 0xc00;
            }
            return;
        case 1:
            if (height < 0xe66) {
                *heightScale = 0xe66;
            }
            return;
        case 2:
            if (height < 0x1400) {
                *heightScale = 0x1400;
            }
            return;
    }
}

static inline s32 GetZeroNewDogValue_inline(s32 index, s32 limit) {
    enum { NEW_DOG_VALUE_ZERO } zero;

    if (index >= limit) {
        zero = NEW_DOG_VALUE_ZERO;
        return zero;
    }
    return 0;
}

s32 PickDogTrait(s32 *seed, s32 breed, s32 trait) {
    if (trait >= 0 && trait < 4) {
        return (gDogTraitRanges[trait][0][breed] + PickSeededRandom_inline(seed, gDogTraitRanges[trait][1][breed])) &
               0xff;
    }
    if (trait == 4) {
        switch (PickSeededRandom_inline(seed, 0xa)) {
            case 0:
            case 1:
            case 2:
                return 0;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
                return 1;
            case 8:
            case 9:
            default:
                return 2;
        }
    }
    return GetZeroNewDogValue_inline(trait, 5);
}

s32 GetDogStartStat(s32 *seed, s32 breed, s32 stat) {
    if (stat >= 0 && stat < 8) {
        return gDogStartStats[stat];
    }
    if (stat >= 8 && stat < 0xe) {
        return 0;
    }
    return GetZeroNewDogValue_inline(stat, 0xe);
}

void PickDogDriftStatsAndBedtime(s32 *seed, s32 breed, s32 randomBit, s16 *statBases, u8 *bedtime) {
    s16 topIndex;
    s32 topStat;
    s16 i;
    s32 j;

    topIndex = 0;
    topStat = 0;
    for (i = 0; i < 10; i++) {
        statBases[i] = 0;
    }
    for (j = 0; j < 5; j = (s16) (j + 1)) {
        statBases[j] =
            ((struct BreedStatRange(*)[5]) gDogBreedDriftStatRanges)[randomBit][j].mBreedBases[breed] +
            PickSeededRandom_inline(
                seed, ((struct BreedStatRange(*)[5]) gDogBreedDriftStatRanges)[randomBit][j].mBreedSpreads[breed]);
        if (statBases[j] > topStat) {
            topStat = statBases[j];
            topIndex = j;
        }
    }
    for (i = 5; i < 9; i++) {
        statBases[i] =
            gDogTopDriftStatRanges[topIndex].mBases[i - 5] +
            PickSeededRandom_inline(seed, ((struct TopStatRange *) gDogTopDriftStatRanges)[topIndex].mSpreads[i - 5]);
    }
    switch (topIndex) {
        case 0:
            bedtime[1] = 1;
            bedtime[0] = 0;
            return;
        case 1:
            bedtime[1] = 0;
            bedtime[0] = 0;
            return;
        case 2:
            bedtime[1] = 0x17;
            bedtime[0] = 0;
            return;
        case 3:
            bedtime[1] = 0x16;
            bedtime[0] = 0;
            return;
        case 4:
            bedtime[1] = 0x15;
            bedtime[0] = 0;
            return;
        default:
            bedtime[1] = 0;
            bedtime[0] = 0;
            return;
    }
}

void *GetDogManager(void) {
    return gDogManager;
}

void ResetDogManager(void) {
    s8 slot;
    s8 trick;
    s8 index;
    struct MapToolEntry *firstEntry;
    struct MapToolEntry *entry;
    s16 entryIndex;
    s32 entryCount;
    Vec3 *touchPos;
    Vec3 *offset;
    Vec3 *floorPos;
    u16 zeroData[1];
    u16 zeroPattern[1];

    gDogFieldControl = NULL;
    gDogManager->mIsAnimLoading = FALSE;
    gDogManager->mAnimLoadDogIndex = -1;
    gDogManager->mAnimLoadSlot = -1;
    for (slot = 0; slot < 3; slot++) {
        gDogManager->mHasSaveData[slot] = FALSE;
        gDogManager->mIsGuestDog[slot] = FALSE;
        gDogManager->mDogLoaders[slot] = NULL;
        gDogManager->mDogs[slot] = NULL;
        gDogManager->mShadows[slot] = NULL;
        ResetDogRecord(&gDogManager->mDogSaveData[slot]);
        for (trick = 0; trick < 0x14; trick++) {
            *zeroData = 0;
            MIi_CpuClear16(*(u16 *) zeroData, &gDogManager->mTrickVoices[slot].mVoices[trick], 0x13c);
            *zeroPattern = 0;
            MIi_CpuClear16(*(u16 *) zeroPattern, gDogManager->mTrickPatterns[slot].mPatterns[trick], 0x40);
        }
    }
    gDogManager->mTanObject = NULL;
    gDogManager->mWanderPoint = NULL;
    for (index = 0; index < 0x40; index++) {
        gDogManager->mObstaclePulls[index] = 0;
    }
    touchPos = &gDogManager->mTouchPos;
    touchPos->x = 0;
    touchPos->y = 0;
    touchPos->z = 0;
    offset = &gDogManager->mTouchNearPos;
    offset->x = 0;
    offset->y = 0;
    offset->z = 0;
    floorPos = &gDogManager->mTouchFloorPos;
    floorPos->x = 0;
    floorPos->y = 0;
    floorPos->z = 0;
    gDogManager->mTouchStrength = 0;
    gDogManager->mTouchNearEmitter = NULL;
    gDogManager->mTouchFloorEmitter = NULL;
    gDogManager->mOwnDogIndex = -1;
    for (index = 0; index < 3; index++) {
        gDogManager->mUpdateFrames[index] = 0;
    }
    for (index = 0; index < 3; index++) {
        gDogManager->mQueuePos[index] = -1;
    }
    gDogManager->mQueueCount = -1;
    gDogManager->mFieldControl = NULL;
    gDogManager->mFlatViewDirection.x = 0;
    gDogManager->mFlatViewDirection.y = 0;
    gDogManager->mFlatViewDirection.z = -0x1000;
    if (gIsElapsedTimePending) {
        gDogManager->mFirstActionTimer = 0xb4;
    } else {
        gDogManager->mFirstActionTimer = 0;
    }
    gDogManager->mItemPlayState = 0;
    gDogManager->mItemPlayTimer = 0;
    gDogManager->mFocusDogIndex = -1;
    gDogManager->mReservedFocusDogIndex = -1;
    gDogManager->mBringingDogIndex = -1;
    gDogManager->mBringTimer = 0;
    gDogManager->mIsBringingDogAway = FALSE;
    gDogManager->mClearStreak = 0;
    gDogManager->mObstacleResult = AGILITY_RESULT_NONE;
    gDogManager->mLastObstacleResult = 0;
    gDogManager->mObstacleCount = 0;
    gDogManager->mStartedOrder = 0;
    gDogManager->mStartedKind = 0;
    gDogManager->mIsTrickVoiceEnabled = TRUE;
    gDogManager->mEffectState = DOG_EFFECT_NONE;
    gDogManager->mTrickTimer = 0;
    gDogManager->mTrickDogIndex = -1;
    gDogManager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
    gDogManager->mTeachableTrickKind = 0;
    gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_NONE;
    gDogManager->mUnk_22 = 0;
    offset = &gDogManager->mLessonUpperOffset;
    offset->x = 0;
    offset->y = 0;
    offset->z = 0;
    offset = &gDogManager->mLessonLowerOffset;
    offset->x = 0;
    offset->y = 0;
    offset->z = 0;
    for (index = 0; index < 9; index++) {
        gDogManager->mEffectEmitters[index] = NULL;
    }
    gDogManager->mEffectTimer = 0;
    gDogManager->mEffectDogIndex = -1;
    gDogManager->mEffectTrickIndex = -1;
    gDogManager->mShadowModelRes = NULL;
    gDogManager->mShadowModel = NULL;
    gDogManager->mTanModelRes = NULL;
    gDogManager->mTanModel = NULL;
    gDogManager->mPairActionMask = -1;
    gDogManager->mMeetResult = 3;
    if (gFieldSetup->mMode != FIELD_MODE_AGILITY) {
        return;
    }
    firstEntry = GetMapToolEntry(MAP_GROUP_FOCUS_POINT, 0);
    if (firstEntry != NULL) {
        gDogManager->mTouchPos = firstEntry->mPos;
    }
    entryCount = gMapToolData->mEntryGroups[9].mCount;
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        entry = GetMapToolEntry(MAP_GROUP_OBSTACLES, entryIndex);
        if (entry != NULL && entry->mThirdParam != 0) {
            gDogManager->mObstacleCount = entry->mParam + 1;
        }
    }
}

static inline struct FieldDogSlot *GetSetupDog_inline(u32 dogIndex) {
    return &gFieldSetup->mDogSlots[dogIndex];
}

static inline u8 *GetSetupDogTrickVoice_inline(u32 dogIndex, s32 trickIndex) {
    u8 *voice;
    struct FieldDogSlot *setup;

    voice = NULL;
    setup = GetSetupDog_inline(dogIndex);
    if (setup->mTrickVoices) {
        voice = setup->mTrickVoices[(s16) trickIndex];
    }
    return voice;
}

struct DogManager *CreateDogManager(NNSFndHeapHandle heap) {
    NNSFndHeapHandle loaderHeap;
    s8 i;
    s8 trick;
    u8 *voice;
    u8 *pattern;
    struct FieldDogSlot *setup;

    loaderHeap = heap;
    gDogManager = HeapAlloc(heap, sizeof(struct DogManager));
    gDogManager->mRandomSeed = OS_GetTick();
    ResetDogManager();
    for (i = 0; i < 3; i++) {
        if ((GetSetupDog_inline(i)->mFlags & FIELD_DOG_PRESENT) != 0) {
            gDogManager->mHasSaveData[i] = TRUE;
            gDogManager->mIsGuestDog[i] = (GetSetupDog_inline(i)->mFlags & FIELD_DOG_GUEST) != 0;
            if (gDogManager->mIsGuestDog[i]) {
                if (GetSetupDog_inline(i)->mSaveData) {
                    MIi_CpuCopy16(GetSetupDog_inline(i)->mSaveData, &gDogManager->mDogSaveData[i], 0x85c);
                }
                for (trick = 0; trick < 0x14; trick++) {
                    voice = GetSetupDogTrickVoice_inline(i, trick);
                    setup = GetSetupDog_inline(i);
                    pattern = NULL;
                    if (setup->mTrickPatterns) {
                        pattern = setup->mTrickPatterns[(u32) trick];
                    }
                    if (voice) {
                        MIi_CpuCopy16(voice, &gDogManager->mTrickVoices[i].mVoices[trick], 0x13c);
                    }
                    if (pattern) {
                        MIi_CpuCopy16(pattern, gDogManager->mTrickPatterns[i].mPatterns[trick], 0x40);
                    }
                }
            } else {
                if (gDogManager->mOwnDogIndex == -1) {
                    gDogManager->mOwnDogIndex = i;
                }
                CopyDog(&gDogManager->mDogSaveData[i], i);
                for (trick = 0; trick < 0x14; trick++) {
                    GetDogTrickVoice(&gDogManager->mTrickVoices[i].mVoices[trick], i, trick);
                    GetDogTrickPattern(gDogManager->mTrickPatterns[i].mPatterns[trick], i, trick);
                }
            }
            gDogManager->mDogLoaders[i] = CreateDogLoader(loaderHeap, NULL, 0x9ec, i);
            gDogManager->mDogLoaders[i]->mModelCallback = (s32(*)()) InitOrReleaseDog;
        }
    }
    LoadDogKeepArchive(heap);
    gDogManager->mShadowModel = LoadDogShadowModel(loaderHeap);
    gDogManager->mTanModel = LoadDogTanModel(loaderHeap);
    SetDebugMonitorCallback(5, NopDogManagerCallback);
    return gDogManager;
}

void AddDogModelRes(void *heap) {
    s16 i;
    struct DogLoader *loader;
    struct DogManager *manager;
    struct DogManager *manager2;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            AddModelRes(&loader->mModelRes);
        }
    }
    manager = gDogManager;
    manager->mShadowModelRes = FindOrAddModelRes(heap, manager->mShadowModel);
    manager2 = gDogManager;
    manager2->mTanModelRes = FindOrAddModelRes(heap, manager2->mTanModel);
}

void AllocDogVram(void) {
    s16 i;
    struct DogLoader *loader;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            AllocDogLoaderVram(loader);
        }
    }
}

void LoadDogModels(struct View3d *view) {
    s16 i;
    struct DogLoader *loader;
    struct DogSaveData *saveData;
    struct DogLoader *dogLoader;
    s32 j;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            AddDogLoaderToView(loader, view);
        }
    }
    for (j = 0; j < 3; j = (s16) (j + 1)) {
        saveData = gDogManager->mHasSaveData[j] ? &gDogManager->mDogSaveData[j] : NULL;
        if (saveData && (dogLoader = gDogManager->mDogLoaders[j]) != NULL) {
            LoadDogArcAndWait(dogLoader, saveData->mBreed, saveData->mVariant);
        }
    }
}
