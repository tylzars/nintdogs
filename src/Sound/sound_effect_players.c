#include "Sound/sound_effect_players.h"
#include "System/clock_and_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "group_sequence_load_wrappers.h"
#include "sound_archive_sequence_start.h"
#include "Sound/sound_setup_and_voices.h"
#include "Dog/dog_sound_reactions.h"
#include "Trick/voice_recognizer.h"
#include "vector_distance.h"
#include "Sound/area_sound_table.h"
#include "Sound/item_sound_kind_table.h"
#include "tick_counter_timer_reservation.h"
#include "Sound/record_player_sounds.h"

#define AMBIENT_STATUS_ON 0
#define AMBIENT_STATUS_SANPO 1
#define AMBIENT_STATUS_STOPPED (-1)

u16 gTalkVolumePercent;
struct NNSSndSeqPlayer *gTalkSoundHandle[1];
struct NNSSndSeqPlayer *gCommonSoundHandle;
struct AmbientSound gAmbientSound;
struct SoundPool gSoundPool;

s32 InitSoundPlayers(void) {
    struct SoundPool *pool;
    struct AmbientSound *ambient;
    s16 slot;

    pool = &gSoundPool;
    ambient = &gAmbientSound;
    NNS_SndHandleInit(&gCommonSoundHandle);
    NNS_SndHandleInit(gTalkSoundHandle);
    gTalkVolumePercent = 0x64;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        pool->mSeqArcNos[slot] = 0;
        pool->mSoundIndices[slot] = 0;
        pool->mVolumes[slot] = 0x7f;
        NNS_SndHandleInit(&pool->mPlayers[slot]);
    }
    pool->mUsedFlags = 0;
    pool->mRampFlags = 0;
    pool->mLoopFlags = 0;
    pool->mRefreshFlags = 0;
    pool->mDragIdleFrames = 0;
    pool->mIsDragPlaying = FALSE;
    NNS_SndHandleInit(&pool->mDragPlayer);
    NNS_SndHandleInit(&ambient->mHandle);
    ambient->mTimeOfDay = 1;
    ambient->mStatus = AMBIENT_STATUS_STOPPED;
    ambient->mVariant = 0;
    ambient->mIsLongEffectWatched = FALSE;
    ambient->mWatchFrames = 0;
    ambient->mWatchedHandle = NULL;
    ambient->mIsCueWatched = FALSE;
    ambient->mCueHandle = NULL;
    for (slot = 0; slot < 2; slot++) {
        NNS_SndHandleInit(&ambient->mEffectHandles[slot]);
    }
    ambient->mEffectIndex = -1;
    return -1;
}

s32 UpdateSounds(void) {
    struct SoundPool *pool;
    u16 slotBit;
    s16 slot;
    s32 dragHandle;
    BOOL isDragPlaying;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        slotBit = 1 << slot;
        if (pool->mLoopFlags != 0 && (pool->mLoopFlags & slotBit) != 0) {
            if ((pool->mRefreshFlags & slotBit) == 0) {
                NNS_SndPlayerStopSeq(&pool->mPlayers[slot], 0);
                pool->mUsedFlags &= ~slotBit;
                pool->mLoopFlags &= ~slotBit;
            }
            pool->mRefreshFlags &= ~slotBit;
        }
        if (pool->mPlayers[slot] == NULL) {
            if ((pool->mUsedFlags & slotBit) != 0) {
                pool->mUsedFlags &= ~slotBit;
                pool->mLoopFlags &= ~slotBit;
                pool->mRampFlags &= ~slotBit;
            }
        }
    }
    UpdateAmbient();
    dragHandle = (s32) pool->mDragPlayer;
    if (dragHandle == 0) {
        return dragHandle;
    }
    isDragPlaying = pool->mIsDragPlaying;
    if (!isDragPlaying) {
        return isDragPlaying;
    }
    pool->mDragIdleFrames++;
    if (pool->mDragIdleFrames <= 0xf) {
        return pool->mDragIdleFrames;
    }
    StopSeqPlayersBySeqNoAndArc(0x43, 0, 0);
    pool->mIsDragPlaying = FALSE;
    pool->mDragIdleFrames = 0;
    return 0;
}

static inline u16 NextRandom_inline(u32 *state, s32 range) {
    *state = *state * 0x10dcd + 1;
    return (u32) ((u16) *state * range) >> 0x10;
}

// starts a sequence whose variables are drawn from the clock
void PlayRandomSequence(void) {
    struct ClockAndTouch *clock;
    NNSSndHeap *heap;
    struct RTCTime *time;
    u32 random;
    s16 varNo;

    heap = gSoundWork.mHeap;
    clock = gClockAndTouch;
    time = &clock->mTime;
    RestoreSoundHeapLevel(0);
    NNS_SndArcLoadGroup(0x1c, heap);
    random = time->mSecond + (clock->mTime.mHour + time->mMinute);
    NNS_SndArcPlayerStartSeqArc(&gCommonSoundHandle, 0x12, 0);
    NNS_SndPlayerWriteVariable(&gCommonSoundHandle, 0, NextRandom_inline(&random, 6));
    NNS_SndPlayerWriteVariable(&gCommonSoundHandle, 1, NextRandom_inline(&random, 0xa));
    for (varNo = 1; varNo < 5; varNo++) {
        NNS_SndPlayerWriteVariable(&gCommonSoundHandle, varNo + 1, NextRandom_inline(&random, 9));
    }
}

static inline s16 AllocPoolPlayer_inline(void) {
    struct SoundPool *pool;
    s16 slot;
    u16 slotBit;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        slotBit = 1 << slot;
        if ((pool->mUsedFlags & slotBit) == 0) {
            pool->mUsedFlags |= slotBit;
            return slot;
        }
    }
    return -1;
}

static inline s32 StartSound_inline(struct SoundPool *pool, s32 seqArcNo, s32 index) {
    s16 slot;

    slot = AllocPoolPlayer_inline();
    if (slot != -1) {
        NNS_SndArcPlayerStartSeqArc(&pool->mPlayers[slot], seqArcNo, index);
        pool->mSeqArcNos[slot] = seqArcNo;
        pool->mSoundIndices[slot] = index;
        pool->mVolumes[slot] = 0x7f;
        if (gSoundWork.mIsMuted) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], 0, 0);
        }
    }
    return slot;
}

s32 PlaySound(s32 seqArcNo, s32 index) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        if (pool->mPlayers[slot] != NULL && seqArcNo == pool->mSeqArcNos[slot] && index == pool->mSoundIndices[slot]) {
            if (seqArcNo == SOUND_ARC_AG_POINT) {
                if (index != 0 && index != 1 && index != 2) {
                    return -1;
                }
            } else if (seqArcNo >= SOUND_ARC_GP_ARENA1 && seqArcNo <= SOUND_ARC_GP_ARENA5) {
                if (index != 8 && index != 9 && index != 0xa) {
                    return -1;
                }
            } else if (seqArcNo >= SOUND_ARC_GP_THEATER1 && seqArcNo <= SOUND_ARC_GP_THEATER5) {
                switch (index) {
                    case 9:
                    case 0xa:
                    case 0xb:
                    case 0xc:
                        break;
                    default:
                        return -1;
                }
            } else {
                return -1;
            }
        }
    }
    return StartSound_inline(pool, seqArcNo, index);
}

s32 PlayRampedSound(s32 seqArcNo, s32 index, s32 volume, s32 frames) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    slot = AllocPoolPlayer_inline();
    if (slot != -1) {
        NNS_SndArcPlayerStartSeqArc(&pool->mPlayers[slot], seqArcNo, index);
        NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], volume, frames);
        pool->mSeqArcNos[slot] = seqArcNo;
        pool->mSoundIndices[slot] = index;
        pool->mRampFlags |= 1 << slot;
        pool->mVolumes[slot] = volume;
        if (gSoundWork.mIsMuted) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], 0, 0);
        }
    }
    return slot;
}

// keeps a sound playing while it is asked for again before the next update
s32 PlayLoopSound(s32 seqArcNo, s32 index, s32 volume, s32 frames) {
    struct SoundPool *pool;
    s16 slot;
    u16 slotBit;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        slotBit = 1 << slot;
        if ((pool->mLoopFlags & slotBit) != 0 && index == pool->mSoundIndices[slot] && pool->mPlayers[slot] != NULL) {
            pool->mRefreshFlags |= slotBit;
            return slot;
        }
    }
    slot = AllocPoolPlayer_inline();
    if (slot != -1) {
        slotBit = 1 << slot;
        NNS_SndArcPlayerStartSeqArc(&pool->mPlayers[slot], seqArcNo, index);
        NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], volume, frames);
        pool->mSeqArcNos[slot] = seqArcNo;
        pool->mSoundIndices[slot] = index;
        pool->mLoopFlags |= slotBit;
        pool->mRefreshFlags |= slotBit;
        pool->mVolumes[slot] = volume;
        if (gSoundWork.mIsMuted) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], 0, 0);
        }
    }
    return slot;
}

s32 PlaySoundIfNotPlaying(s32 seqArcNo, s32 index) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        if (pool->mPlayers[slot] != NULL && seqArcNo == pool->mSeqArcNos[slot] && index == pool->mSoundIndices[slot]) {
            return -1;
        }
    }
    return StartSound_inline(pool, seqArcNo, index);
}

void StopSound(s32 seqArcNo, s32 index, s32 frames) {
    StopSeqPlayersBySeqNoAndArc(seqArcNo, index, frames);
}

s32 StopRampedSound(s32 frames) {
    struct SoundPool *pool;
    s16 slot;
    u16 slotBit;
    s32 keepMask;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        slotBit = 1 << slot;
        if (pool->mPlayers[slot] != NULL && (pool->mRampFlags & slotBit) != 0) {
            NNS_SndPlayerStopSeq(&pool->mPlayers[slot], frames);
            keepMask = ~slotBit;
            pool->mRampFlags &= keepMask;
            pool->mUsedFlags &= keepMask;
            return slot;
        }
    }
    return -1;
}

s32 MoveSoundVolume(s32 seqArcNo, s32 index, s32 volume, s32 frames) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        if (pool->mPlayers[slot] != NULL) {
            if (seqArcNo == pool->mSeqArcNos[slot] && index == pool->mSoundIndices[slot]) {
                NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], volume, frames);
                pool->mVolumes[slot] = volume;
                return slot;
            }
        }
    }
    return -1;
}

void FadeOutSounds(s32 frames) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        if (pool->mPlayers[slot] != NULL) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], 0, frames);
        }
    }
}

void RestoreSoundVolumes(s32 frames) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        if (pool->mPlayers[slot] != NULL) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], pool->mVolumes[slot], frames);
        }
    }
}

s32 PlayCommonSound(s32 index) {
    switch (index) {
        case COMMON_SOUND_HOME_RESULT_1:
            gMusic.mIsReactionLimited = TRUE;
            break;
        case COMMON_SOUND_MAP_ENTER:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0x13) {
                return -1;
            }
            break;
        case COMMON_SOUND_CHIME:
            if (!TryLockChime()) {
                return -1;
            }
            break;
        case COMMON_SOUND_FIELD_LEAVE_TOUCH_ON_SUB:
        case COMMON_SOUND_FIELD_LEAVE_TOUCH_ON_MAIN:
            if (GetSndSeqNo(&gJingle.mJingleHandle) == 0x1e) {
                return -1;
            }
            break;
        case COMMON_SOUND_HOME_ENTER:
            if (GetSndSeqNo(&gJingle.mJingleHandle) == 0x1f) {
                return -1;
            }
            break;
        case COMMON_SOUND_KEEP_TRICK_BUTTON:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0xc) {
                NNS_SndPlayerStopSeq(&gCommonSoundHandle, 0);
            }
            break;
        case COMMON_SOUND_MESSAGE_SINGLE_CHOICE:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0x29) {
                return -1;
            }
            break;
        case COMMON_SOUND_KEEP_BACK:
        case COMMON_SOUND_KEEP_ALT_BACK:
        case COMMON_SOUND_KEEP_ITEM_BUTTON:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0x41) {
                return -1;
            }
            if (gSoundWork.mIsOnWalk) {
                StopSeqPlayersBySeqNoAndArc(0x38, 0xd, 0);
                StopSeqPlayersBySeqNoAndArc(0x43, 5, 0);
            }
            StopSeqPlayersBySeqNoAndArc(0x29, 4, 0);
            StopSeqPlayersBySeqNoAndArc(0x2c, 6, 0);
            break;
        case COMMON_SOUND_OWNER_EDIT_BACK:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 4) {
                NNS_SndPlayerStopSeq(&gCommonSoundHandle, 0);
            }
            break;
        case COMMON_SOUND_SAVING:
            if (gSoundWork.mAreaId == FIELD_ID_DOG_HOTEL) {
                MoveMusicPercentEx(0x32, 0x3c);
                gMusic.mUnmutePercent = 0x32;
            }
            break;
        case COMMON_SOUND_HOME_SAVE_BUTTON:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0xa) {
                return -1;
            }
            break;
        case COMMON_SOUND_MESSAGE_TAG_1:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 6) {
                NNS_SndPlayerStopSeq(&gCommonSoundHandle, 0);
            }
            break;
    }
    if (index == GetSndSeqArcIndex(&gCommonSoundHandle)) {
        return -1;
    }
    if (GetVoiceStatus() != -0xb) {
        NNS_SndArcPlayerStartSeqArc(&gCommonSoundHandle, SEQ_ARC_COMMON, index);
    }
    return 0;
}

void StopCommonSound(s32 index, s32 frames) {
    if (index == COMMON_SOUND_SAVING && gSoundWork.mAreaId == FIELD_ID_DOG_HOTEL) {
        MoveMusicPercentEx(0x64, 0x3c);
        gMusic.mUnmutePercent = 0x64;
    }
    StopSeqPlayersBySeqNoAndArc(SEQ_ARC_COMMON, index, frames);
}

BOOL PlayScreenOffChime(void) {
    BOOL isPlaying;

    if (gCommonSoundHandle != NULL) {
        isPlaying = TRUE;
    } else {
        isPlaying = FALSE;
    }
    if (!isPlaying || (isPlaying && GetSndSeqArcIndex(&gCommonSoundHandle) != 0x7b)) {
        MoveMusicPercentEx(0, 0);
        NNS_SndArcPlayerStartSeqArc(&gCommonSoundHandle, SEQ_ARC_COMMON, 0x7b);
        return TRUE;
    }
    return FALSE;
}

BOOL IsScreenOffChimePlaying(void) {
    if (gCommonSoundHandle != NULL && GetSndSeqArcIndex(&gCommonSoundHandle) == 0x7b) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsKeepButtonSoundPlaying(void) {
    s32 index;

    index = GetSndSeqArcIndex(&gCommonSoundHandle);
    if (index == 4 || index == 5 || index == 0x3e) {
        return TRUE;
    }
    return FALSE;
}

BOOL PlayTalkSoundByIndex(s32 index) {
    s32 scaled;

    if (gTalkSoundHandle[0] != NULL) {
        return FALSE;
    }
    NNS_SndArcPlayerStartSeqArc(gTalkSoundHandle, SEQ_ARC_COMMON, index);
    scaled = gTalkVolumePercent * 0x7f;
    NNS_SndPlayerSetVolume(gTalkSoundHandle, scaled / 0x64);
    return TRUE;
}

void PlayItemPickSound(s32 itemType, s32 itemKind) {
    const struct ItemSoundKind *soundKind;

    if (itemType == 0 && (soundKind = gItemSoundKinds[itemKind]) != NULL && itemKind != gItemSoundWork.mRecordKind) {
        if (soundKind->mSeqArcNo == ITEM_SEQ_ARC_RECORD && StopRecordSound(0x1e)) {
            NNS_SndArcPlayerStartSeqArc(&gMusic.mRecordNoiseHandle, 0x30, 9);
        }
        gMusic.mIsReactionLimited = TRUE;
    }
    PlayCommonSound(COMMON_SOUND_ITEM_OR_SHOWER_PICK);
}

void SetTalkVolumePercent(s32 percent) {
    gTalkVolumePercent = percent;
}

static inline s32 AllocPoolPlayer_inline2(struct SoundPool *pool) {
    s16 i;
    u16 slotBit;

    for (i = 0; i < SOUND_PLAYER_COUNT; i++) {
        slotBit = 1 << i;
        if (!(pool->mUsedFlags & slotBit)) {
            pool->mUsedFlags |= slotBit;
            return i;
        }
    }
    return -1;
}

s32 PlaySoundAt(s32 seqArcNo, s32 index, Vec3 *pos) {
    struct SoundPool *pool;
    s32 slot;

    pool = &gSoundPool;
    slot = AllocPoolPlayer_inline2(pool);
    if (slot != -1) {
        if (StartSoundAt(&pool->mPlayers[slot], seqArcNo, index, pos)) {
            return slot;
        }
    }
    return -1;
}

s32 StartSoundAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, Vec3 *pos) {
    s32 nearDistance;
    s32 farDistance;
    s32 distance;
    s32 volume;

    nearDistance = gAreaSounds[gSoundWork.mAreaId].mNearDistance;
    farDistance = gAreaSounds[gSoundWork.mAreaId].mFarDistance;
    NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, index);
    if (seqArcNo == 49 && index == 3) {
        PlaySound(SOUND_ARC_KENNEL_1, 5);
    }
    if (*handle != NULL) {
        distance = ComputeSoundDistance(pos);
        if ((u32) distance <= nearDistance) {
            volume = 127;
        } else if ((u32) distance < farDistance) {
            volume = (farDistance - distance) * 127 / (farDistance - nearDistance);
        } else {
            NNS_SndPlayerStopSeq(handle, 0);
            return -1;
        }
        if (seqArcNo != 50) {
            NNS_SndPlayerSetVolume(handle, volume);
        }
        NNS_SndPlayerSetTrackPan(handle, gSoundTrackMask, ComputeSoundPan(pos));
    }
    return 1;
}

s32 PlayLevelSound(s32 seqArcNo, s32 index, s32 level) {
    struct SoundPool *pool;
    s32 slot;
    struct NNSSndSeqPlayer **handle;
    s32 fullLevel;
    Vec3 *dogPos;
    void *dog;
    s16 i;

    pool = &gSoundPool;
    slot = AllocPoolPlayer_inline2(pool);
    if (slot != -1) {
        handle = &pool->mPlayers[slot];
        if (seqArcNo >= 50 && seqArcNo <= 54) {
            switch (index) {
                case 9:
                    fullLevel = 10;
                    switch (gSoundWork.mAreaId) {
                        case FIELD_ID_GP_PARK1:
                            fullLevel = 3;
                            break;
                        case FIELD_ID_GP_PARK2:
                            fullLevel = 5;
                            break;
                        case FIELD_ID_GP_PARK3:
                            fullLevel = 7;
                            break;
                        case FIELD_ID_GP_PARK4:
                            fullLevel = 9;
                            break;
                        case FIELD_ID_GP_PARK5:
                            break;
                    }
                    if (level > fullLevel) {
                        level = fullLevel;
                    } else if (level < 0) {
                        level = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, index);
                    NNS_SndPlayerWriteVariable(handle, 6, level);
                    break;
                case 10:
                    fullLevel = 10;
                    switch (gSoundWork.mAreaId) {
                        case FIELD_ID_GP_PARK1:
                            fullLevel = 3;
                            break;
                        case FIELD_ID_GP_PARK2:
                            fullLevel = 5;
                            break;
                        case FIELD_ID_GP_PARK3:
                            fullLevel = 7;
                            break;
                        case FIELD_ID_GP_PARK4:
                            fullLevel = 9;
                            break;
                        case FIELD_ID_GP_PARK5:
                            break;
                    }
                    if (level > fullLevel) {
                        level = fullLevel;
                    } else if (level < 0) {
                        level = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, index);
                    NNS_SndPlayerWriteVariable(handle, 6, level);
                    break;
                case 8:
                    fullLevel = 5;
                    dogPos = NULL;
                    for (i = 0; i < 3; i++) {
                        dog = GetDogObject(i);
                        if (dog != NULL) {
                            dogPos = &GetDogSoundEmitter(dog)->mPos;
                            break;
                        }
                    }
                    level -= VEC_Distance(&gItemSoundWork.mPos, dogPos) >> 16;
                    switch (gSoundWork.mAreaId) {
                        case FIELD_ID_GP_PARK1:
                            fullLevel = 2;
                            break;
                        case FIELD_ID_GP_PARK2:
                            fullLevel = 3;
                            break;
                        case FIELD_ID_GP_PARK3:
                            fullLevel = 4;
                            break;
                        case FIELD_ID_GP_PARK4:
                        case FIELD_ID_GP_PARK5:
                            break;
                    }
                    if (level > fullLevel) {
                        level = fullLevel;
                    } else if (level < 0) {
                        level = 0;
                    }
                    NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, index);
                    NNS_SndPlayerWriteVariable(handle, 6, level);
                    break;
            }
        } else {
            return -1;
        }
    }
    return slot;
}

s32 PlaySoundByValueAt(s32 seqArcNo, s32 index, s32 value, Vec3 *pos) {
    struct SoundPool *pool;
    s32 slot;

    pool = &gSoundPool;
    slot = AllocPoolPlayer_inline2(pool);
    if (slot != -1) {
        if (StartSoundByValueAt(&pool->mPlayers[slot], seqArcNo, index, value, pos)) {
            return slot;
        }
    }
    return -1;
}

BOOL StartSoundByValueAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, s32 value, Vec3 *pos) {
    s32 kind;
    s32 areaId;
    s32 farOrVolume;
    s32 distance;
    s32 nearDistance;

    kind = -1;
    NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, index);
    if (*handle != NULL) {
        switch (seqArcNo) {
            case SOUND_ARC_ROPE:
                kind = 78;
                break;
            case SOUND_ARC_POT_D:
            case SOUND_ARC_POT_C:
            case SOUND_ARC_POT_B:
            case SOUND_ARC_POT_A:
                kind = 29;
                break;
            case SOUND_ARC_BALLOON:
                kind = 49;
                break;
        }
        if (kind != -1) {
            areaId = gSoundWork.mAreaId;
            farOrVolume = gAreaSounds[areaId].mFarDistance;
            distance = ComputeSoundDistance(pos);
            nearDistance = gAreaSounds[areaId].mNearDistance;
            if ((u32) distance <= nearDistance) {
                farOrVolume = ComputeSoundVolume(kind, index, value);
            } else if ((u32) distance < farOrVolume) {
                farOrVolume =
                    (farOrVolume - distance) * ComputeSoundVolume(kind, index, value) / (farOrVolume - nearDistance);
            } else {
                NNS_SndPlayerStopSeq(handle, 0);
                return FALSE;
            }
            NNS_SndPlayerSetTrackPitch(handle, gSoundTrackMask, ComputeSoundPitch(kind, index, value));
            NNS_SndPlayerSetVolume(handle, farOrVolume);
            NNS_SndPlayerSetTrackPan(handle, gSoundTrackMask, ComputeSoundPan(pos));
        }
    }
    return TRUE;
}

s32 PlayLoopSoundAt(s32 seqArcNo, s32 index, Vec3 *pos) {
    struct SoundPool *pool;
    s32 slot;
    struct NNSSndSeqPlayer **handle;
    s32 areaId;
    s32 farDistance;
    u32 distance;
    s32 nearDistance;
    s32 volume;
    u16 slotBit;

    pool = &gSoundPool;
    slot = PlayLoopSound(seqArcNo, index, 127, 0);
    if (slot != -1) {
        handle = &gSoundPool.mPlayers[slot];
        if (*handle != NULL) {
            areaId = gSoundWork.mAreaId;
            farDistance = gAreaSounds[areaId].mFarDistance;
            distance = ComputeSoundDistance(pos);
            nearDistance = gAreaSounds[areaId].mNearDistance;
            if (distance <= nearDistance) {
                volume = 127;
            } else if (distance < farDistance) {
                volume = (s32) ((farDistance - distance) * 127) / (farDistance - nearDistance);
            } else {
                NNS_SndPlayerStopSeq(handle, 0);
                slotBit = 1 << slot;
                pool->mUsedFlags &= ~slotBit;
                pool->mLoopFlags &= ~slotBit;
                return -1;
            }
            NNS_SndPlayerSetVolume(handle, volume);
            NNS_SndPlayerSetTrackPan(handle, gSoundTrackMask, ComputeSoundPan(pos));
        }
    }
    return slot;
}

static inline void StopAreaSound_inline(s32 index) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return;
    }
    StopSeqPlayersBySeqNoAndArc(seqArcNo, index, 10);
}

static inline BOOL IsAreaSound6Playing_inline(s32 seqArcNo) {
    struct SoundPool *pool;
    struct NNSSndSeqPlayer **handle;
    s16 i;

    if (seqArcNo != 0xff) {
        pool = &gSoundPool;
        for (i = 0; i < SOUND_PLAYER_COUNT; i++) {
            handle = &pool->mPlayers[i];
            if (*handle != NULL && seqArcNo == GetSndSeqArcNo(handle) && GetSndSeqArcIndex(handle) == 6) {
                return TRUE;
            }
        }
        return FALSE;
    }
    return FALSE;
}

s32 PlayAreaSound(s32 index) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo >= 61 && seqArcNo <= 65) {
        switch (index) {
            case 10:
                StopAreaSound_inline(6);
                PlayMusic(MUSIC_SEQ_DS_POINT_SOUND_BG2);
                break;
            case 12:
                if (IsAreaSound6Playing_inline(seqArcNo)) {
                    StopAreaSound_inline(6);
                    PlayAreaSound(8);
                    PlayMusic(MUSIC_SEQ_DS_POINT_SOUND_BG3_AFTER_HOLD);
                } else {
                    PlayMusic(MUSIC_SEQ_DS_POINT_SOUND_BG3);
                }
                break;
            case 9:
                if (GetSndSeqNo(&gMusic.mMusicHandle) != 45) {
                    StopAreaSound_inline(6);
                    PlayMusic(MUSIC_SEQ_DS_POINT_SOUND_BG1);
                }
                break;
            case AREA_SOUND_COMPE_START:
                RestoreSoundHeapLevel(2);
                LoadSoundGroup(72, gSoundWork.mHeap);
                SaveSoundHeapLevel(2);
                break;
            case AREA_SOUND_TIME_UP:
                StopAreaSound_inline(6);
                if (GetSndSeqNo(&gMusic.mMusicHandle) == 45) {
                    return -1;
                }
                PlaySound(seqArcNo, 9);
                break;
            case 6:
                PlayMusic(MUSIC_SEQ_DS_HOLD_START);
                break;
        }
    }
    if (seqArcNo == 0xff) {
        return -1;
    }
    return PlaySound(seqArcNo, index);
}

s32 PlayAreaRampedSound(s32 index, s32 volume, s32 frames) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return PlayRampedSound(seqArcNo, index, volume, frames);
}

s32 PlayAreaLoopSound(s32 index) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return PlayLoopSound(seqArcNo, index, 0x7f, 0);
}

void StopAreaSound(s32 index, s32 frames) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return;
    }
    StopSeqPlayersBySeqNoAndArc(seqArcNo, index, frames);
}

s32 MoveAreaSoundVolume(s32 index, s32 volume, s32 frames) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return MoveSoundVolume(seqArcNo, index, volume, frames);
}

static inline BOOL IsKeepButtonSoundPlaying_inline(void) {
    s32 index;

    index = GetSndSeqArcIndex(&gCommonSoundHandle);
    if (index == 4 || index == 5 || index == 62) {
        return TRUE;
    }
    return FALSE;
}

s32 PlayAreaSoundAt(s32 index, Vec3 *pos) {
    s32 seqArcNo;
    s32 slot;
    struct SoundPool *pool;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (IsKeepButtonSoundPlaying_inline()) {
        return -1;
    }
    if (seqArcNo != 0xff) {
        pool = &gSoundPool;
        slot = AllocPoolPlayer_inline2(pool);
        if (slot == -1 || !StartSoundAt(&pool->mPlayers[slot], seqArcNo, index, pos)) {
            slot = -1;
        }
        return slot;
    }
    return -1;
}

s32 gAmbientFadeFrames = 0x1f4;

u16 gSoundTrackMask = 0xf;

s32 PlayAreaLevelSound(s32 index, s32 level) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return PlayLevelSound(seqArcNo, index, level);
}

s32 PlayAreaLoopSoundAt(s32 index, Vec3 *pos) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return PlayLoopSoundAt(seqArcNo, index, pos);
}

s32 PlayAreaSoundIfNotPlaying(s32 index) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return PlaySoundIfNotPlaying(seqArcNo, index);
}

void ResetDragSound(void) {
    gSoundPool.mIsDragPlaying = FALSE;
    gSoundPool.mDragIdleFrames = 0;
}

BOOL PlayDragSound(s32 length, s32 touchX) {
    struct SoundPool *pool;
    NNSSndSeqPlayer **handle;

    pool = &gSoundPool;
    handle = &gSoundPool.mDragPlayer;
    pool->mDragIdleFrames = 0;
    if (*handle == NULL && !pool->mIsDragPlaying) {
        NNS_SndArcPlayerStartSeqArc(handle, 0x43, 0);
        pool->mIsDragPlaying = TRUE;
    }
    if (*handle != NULL && pool->mIsDragPlaying) {
        NNS_SndPlayerSetTrackPan(handle, gSoundTrackMask, (touchX >> 1) - 0x40);
        NNS_SndPlayerWriteVariable(handle, 0xe, (s16) length);
        return TRUE;
    }
    return FALSE;
}

void SetupAmbient(s32 areaId, s32 unused) {
    struct AmbientSound *ambient;

    if (GetAmbientSeqArcNo() == 0xff) {
        return;
    }
    ambient = &gAmbientSound;
    ambient->mUsedFlags = 0;
    if (areaId == 0x18) {
        ambient->mStatus = AMBIENT_STATUS_SANPO;
        return;
    }
    if (areaId == 0xd && !gSoundWork.mIsOnWalk) {
        return;
    }
    ambient->mStatus = AMBIENT_STATUS_ON;
}

void SetAmbientTimeOfDay(s32 timeOfDay) {
    PlayAmbient(timeOfDay, 0);
}

void SetAmbientVariant(s32 variant) {
    PlayAmbient(gAmbientSound.mTimeOfDay, variant);
}

s32 GetAmbientVariant(void) {
    return gAmbientSound.mVariant;
}

void PlayAmbient(s32 timeOfDay, s32 variant) {
    struct AmbientSound *ambient;
    s32 status;
    s32 seqNo;
    struct NNSSndSeqPlayer **handle;
    NNSSndSeqPlayer **mutedHandle;

    ambient = &gAmbientSound;
    status = ambient->mStatus;
    ambient->mTimeOfDay = timeOfDay;
    ambient->mVariant = variant;
    if (status != AMBIENT_STATUS_STOPPED) {
        seqNo = GetAmbientSeqNo(timeOfDay);
        handle = &ambient->mHandle;
        if (ambient->mHandle != NULL && seqNo != GetSndSeqNo(handle)) {
            NNS_SndPlayerStopSeq(handle, gAmbientFadeFrames);
            NNS_SndArcPlayerStartSeq(handle, seqNo);
        } else if (*handle == NULL && seqNo != 0xff) {
            NNS_SndArcPlayerStartSeq(handle, seqNo);
        }
    }
    if (!gSoundWork.mIsMuted) {
        return;
    }
    mutedHandle = &gAmbientSound.mHandle;
    if (*mutedHandle == NULL) {
        return;
    }
    NNS_SndPlayerMoveVolume(mutedHandle, 0, 0);
}

void MoveAmbientVolume(s32 volume, s32 frames) {
    struct NNSSndSeqPlayer **handle;

    handle = &gAmbientSound.mHandle;
    if (*handle == NULL) {
        return;
    }
    NNS_SndPlayerMoveVolume(handle, volume, frames);
}

void StopAmbient(s32 frames) {
    s16 slot;
    struct AmbientSound *ambient;
    NNSSndSeqPlayer **handle;

    handle = &gAmbientSound.mHandle;
    ambient = &gAmbientSound;
    if (*handle != NULL) {
        NNS_SndPlayerStopSeq(handle, frames);
    }
    for (slot = 0; slot < 2; slot++) {
        if (ambient->mEffectHandles[slot] != NULL) {
            NNS_SndPlayerStopSeq(&ambient->mEffectHandles[slot], frames);
        }
    }
    ambient->mStatus = AMBIENT_STATUS_STOPPED;
}

// plays the effects the ambient sequence asks for and lets dogs react to them
void UpdateAmbient(void) {
    struct AmbientSound *ambient;
    s16 slot;
    u16 slotBit;
    NNSSndSeqPlayer **handle;
    struct AmbientSound *state;
    s32 oldValue;
    s32 value;
    NNSSndSeqPlayer **watched;
    s32 index;
    NNSSndSeqPlayer **cueSource;
    s16 cue;

    ambient = &gAmbientSound;
    if (ambient->mStatus == AMBIENT_STATUS_STOPPED) {
        return;
    }
    for (slot = 0; slot < 2; slot++) {
        slotBit = 1 << slot;
        if (ambient->mEffectHandles[slot] == NULL && (ambient->mUsedFlags & slotBit) != 0) {
            ambient->mUsedFlags &= ~slotBit;
        }
    }
    handle = &gAmbientSound.mHandle;
    state = &gAmbientSound;
    if (*handle != NULL) {
        oldValue = state->mEffectIndex;
        NNS_SndPlayerReadVariable(handle, 0, &state->mEffectIndex);
        value = state->mEffectIndex;
        if (value != oldValue && value > 0) {
            PlayAmbientEffect(value);
        }
    }
    if (ambient->mIsLongEffectWatched) {
        watched = ambient->mWatchedHandle;
        if (watched != NULL && *watched != NULL) {
            index = GetSndSeqArcIndex(watched);
            if ((index == 1 || (u32) (index - 0x28) <= 1) && ++ambient->mWatchFrames > 0x3c) {
                RequestAllDogsSoundAction(DOG_SOUND_ACTION_LONG_EFFECT, 1, FALSE);
                ambient->mIsLongEffectWatched = FALSE;
                ambient->mWatchFrames = 0;
                ambient->mWatchedHandle = NULL;
            }
        } else {
            ambient->mIsLongEffectWatched = FALSE;
            ambient->mWatchFrames = 0;
            ambient->mWatchedHandle = NULL;
        }
    }
    if (ambient->mIsCueWatched) {
        cueSource = ambient->mCueHandle;
        if (cueSource != NULL && *cueSource != NULL) {
            switch (GetSndSeqArcIndex(cueSource)) {
                case 2:
                case 30:
                case 31:
                case 32:
                case 42:
                case 48:
                case 49:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                    NNS_SndPlayerReadVariable(ambient->mCueHandle, 0, &cue);
                    if (cue == 5) {
                        RequestAllDogsSubAnim3();
                        ambient->mIsCueWatched = FALSE;
                        ambient->mCueHandle = NULL;
                    }
                    break;
            }
        } else {
            ambient->mIsCueWatched = FALSE;
            ambient->mCueHandle = NULL;
        }
    }
}

static inline u16 NextRandom_inline2(u32 *state, u32 range) {
    *state = *state * 0x10dcd + 1;
    return (u16) (((u32) (u16) *state * range) >> 16);
}

s32 PlayAmbientEffect(s32 index) {
    struct AmbientSound *ambient;
    struct NNSSndSeqPlayer **handle;
    s16 volume;
    s16 slot;
    u16 slotBit;
    u32 random;

    if (GetVoiceStatus() != -0xb && !gSoundWork.mIsMuted) {
        ambient = &gAmbientSound;
        for (slot = 0; slot < 2; slot++) {
            slotBit = 1 << slot;
            if (!(ambient->mUsedFlags & slotBit)) {
                ambient->mUsedFlags |= slotBit;
                goto found;
            }
        }
        slot = -1;
    found:
        if (slot != -1 && ambient->mHandle != NULL) {
            handle = &ambient->mEffectHandles[slot];
            NNS_SndArcPlayerStartSeqArc(handle, GetAmbientSeqArcNo(), index);
            if (index < 0x3c) {
                random = OS_GetTick();
                switch (index) {
                    case 1:
                    case 40:
                    case 41:
                        ambient->mIsLongEffectWatched = TRUE;
                        ambient->mWatchFrames = 0;
                        ambient->mWatchedHandle = handle;
                        break;
                    case 2:
                    case 30:
                    case 31:
                    case 32:
                    case 42:
                    case 48:
                    case 49:
                    case 50:
                    case 51:
                    case 52:
                    case 53:
                    case 54:
                    case 55:
                        ambient->mIsCueWatched = TRUE;
                        ambient->mCueHandle = handle;
                    default:
                        volume = NextRandom_inline2(&random, 0x40) + 0x40;
                        if (GetFocusDogIndex() != -1) {
                            volume /= 3;
                        }
                        NNS_SndPlayerSetVolume(handle, volume);
                        break;
                }
                NNS_SndPlayerSetTrackPan(handle, 0xffff, (s16) (NextRandom_inline2(&random, 0x3c) - 0x1e));
            }
            return slot;
        }
    }
    return -1;
}
