#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "itcm/code_01ffab98.h"
#include "code_02070e7c.h"
#include "code_02070cec.h"
#include "fixed_vector_operations.h"
#include "data_02129424.h"
#include "data_0212941c.h"
#include "data_0213cf48.h"
#include "code_02070ddc.h"
#include "code_02072190.h"
#include "sound_heap_allocation_and_levels.h"
#include "tick_counter_and_alarm_init.h"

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
    func_02070efc(&gCommonSoundHandle);
    func_02070efc(gTalkSoundHandle);
    gTalkVolumePercent = 0x64;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        pool->mSeqArcNos[slot] = 0;
        pool->mSoundIndices[slot] = 0;
        pool->mVolumes[slot] = 0x7f;
        func_02070efc(&pool->mPlayers[slot]);
    }
    pool->mUsedFlags = 0;
    pool->mRampFlags = 0;
    pool->mLoopFlags = 0;
    pool->mRefreshFlags = 0;
    pool->mDragIdleFrames = 0;
    pool->mIsDragPlaying = FALSE;
    func_02070efc(&pool->mDragPlayer);
    func_02070efc(&ambient->mHandle);
    ambient->mTimeOfDay = 1;
    ambient->mStatus = -1;
    ambient->mVariant = 0;
    ambient->mIsLongEffectWatched = FALSE;
    ambient->mWatchFrames = 0;
    ambient->mWatchedHandle = NULL;
    ambient->mIsCueWatched = FALSE;
    ambient->mCueHandle = NULL;
    for (slot = 0; slot < 2; slot++) {
        func_02070efc(&ambient->mEffectHandles[slot]);
    }
    ambient->mEffectIndex = -1;
    return -1;
}

s32 UpdateSounds(void) {
    struct SoundPool *pool;
    u16 slotBit;
    s16 slot;
    s32 dragHandle;
    s32 isDragPlaying;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        slotBit = 1 << slot;
        if (pool->mLoopFlags != 0 && (pool->mLoopFlags & slotBit) != 0) {
            if ((pool->mRefreshFlags & slotBit) == 0) {
                func_02070f88(&pool->mPlayers[slot], 0);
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
    if (isDragPlaying == 0) {
        return isDragPlaying;
    }
    pool->mDragIdleFrames++;
    if (pool->mDragIdleFrames <= 0xf) {
        return pool->mDragIdleFrames;
    }
    func_02070f18(0x43, 0, 0);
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
    func_0207306c(0x1c, heap);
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
        if (gSoundWork.mIsMuted != 0) {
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
        if (pool->mPlayers[slot] && seqArcNo == pool->mSeqArcNos[slot] && index == pool->mSoundIndices[slot]) {
            if (seqArcNo == 0x37) {
                if (index != 0 && index != 1 && index != 2) {
                    return -1;
                }
            } else if (seqArcNo >= 0x38 && seqArcNo <= 0x3c) {
                if (index != 8 && index != 9 && index != 0xa) {
                    return -1;
                }
            } else if (seqArcNo >= 0x3d && seqArcNo <= 0x41) {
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
        if (gSoundWork.mIsMuted != 0) {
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
        if ((pool->mLoopFlags & slotBit) != 0 && index == pool->mSoundIndices[slot] && pool->mPlayers[slot]) {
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
        if (gSoundWork.mIsMuted != 0) {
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
        if (pool->mPlayers[slot] && seqArcNo == pool->mSeqArcNos[slot] && index == pool->mSoundIndices[slot]) {
            return -1;
        }
    }
    return StartSound_inline(pool, seqArcNo, index);
}

void StopSound(s32 seqArcNo, s32 index, s32 frames) {
    func_02070f18(seqArcNo, index, frames);
}

s32 StopRampedSound(s32 frames) {
    struct SoundPool *pool;
    s16 slot;
    u16 slotBit;
    s32 keepMask;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        slotBit = 1 << slot;
        if (pool->mPlayers[slot] && (pool->mRampFlags & slotBit) != 0) {
            func_02070f88(&pool->mPlayers[slot], frames);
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
        if (pool->mPlayers[slot]) {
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
        if (pool->mPlayers[slot]) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], 0, frames);
        }
    }
}

void RestoreSoundVolumes(s32 frames) {
    struct SoundPool *pool;
    s16 slot;

    pool = &gSoundPool;
    for (slot = 0; slot < SOUND_PLAYER_COUNT; slot++) {
        if (pool->mPlayers[slot]) {
            NNS_SndPlayerMoveVolume(&pool->mPlayers[slot], pool->mVolumes[slot], frames);
        }
    }
}

s32 PlayCommonSound(s32 index) {
    switch (index) {
        case 0x73:
            gMusic.mIsReactionLimited = 1;
            break;
        case 0x4d:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0x13) {
                return -1;
            }
            break;
        case 0x7b:
            if (TryLockChime() == 0) {
                return -1;
            }
            break;
        case 0x28:
        case 0x44:
            if (GetSndSeqNo(&gJingle.mJingleHandle) == 0x1e) {
                return -1;
            }
            break;
        case 0x40:
            if (GetSndSeqNo(&gJingle.mJingleHandle) == 0x1f) {
                return -1;
            }
            break;
        case 0x29:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0xc) {
                func_02070f88(&gCommonSoundHandle, 0);
            }
            break;
        case 0xc:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0x29) {
                return -1;
            }
            break;
        case 4:
        case 5:
        case 0x3e:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0x41) {
                return -1;
            }
            if (gSoundWork.mIsOnWalk != 0) {
                func_02070f18(0x38, 0xd, 0);
                func_02070f18(0x43, 5, 0);
            }
            func_02070f18(0x29, 4, 0);
            func_02070f18(0x2c, 6, 0);
            break;
        case 0x41:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 4) {
                func_02070f88(&gCommonSoundHandle, 0);
            }
            break;
        case 0x43:
            if (gSoundWork.mAreaId == 0x1e) {
                MoveMusicPercentEx(0x32, 0x3c);
                gMusic.mUnmutePercent = 0x32;
            }
            break;
        case 6:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 0xa) {
                return -1;
            }
            break;
        case 0xa:
            if (GetSndSeqArcIndex(&gCommonSoundHandle) == 6) {
                func_02070f88(&gCommonSoundHandle, 0);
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
    if (index == 0x43 && gSoundWork.mAreaId == 0x1e) {
        MoveMusicPercentEx(0x64, 0x3c);
        gMusic.mUnmutePercent = 0x64;
    }
    func_02070f18(SEQ_ARC_COMMON, index, frames);
}

BOOL PlayScreenOffChime(void) {
    s32 isPlaying;

    if (gCommonSoundHandle) {
        isPlaying = 1;
    } else {
        isPlaying = 0;
    }
    if (isPlaying == 0 || (isPlaying != 0 && GetSndSeqArcIndex(&gCommonSoundHandle) != 0x7b)) {
        MoveMusicPercentEx(0, 0);
        NNS_SndArcPlayerStartSeqArc(&gCommonSoundHandle, SEQ_ARC_COMMON, 0x7b);
        return TRUE;
    }
    return FALSE;
}

BOOL IsScreenOffChimePlaying(void) {
    if (gCommonSoundHandle && GetSndSeqArcIndex(&gCommonSoundHandle) == 0x7b) {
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

    if (gTalkSoundHandle[0]) {
        return FALSE;
    }
    NNS_SndArcPlayerStartSeqArc(gTalkSoundHandle, SEQ_ARC_COMMON, index);
    scaled = gTalkVolumePercent * 0x7f;
    NNS_SndPlayerSetVolume(gTalkSoundHandle, scaled / 0x64);
    return TRUE;
}

void PlayItemPickSound(s32 itemType, s32 itemKind) {
    const struct ItemSoundKind *soundKind;

    if (itemType == 0 && (soundKind = gItemSoundKinds[itemKind]) && itemKind != gItemSoundWork.mRecordKind) {
        if (soundKind->mSeqArcNo == 0x30 && StopRecordSound(0x1e) != 0) {
            NNS_SndArcPlayerStartSeqArc(&gMusic.mRecordNoiseHandle, 0x30, 9);
        }
        gMusic.mIsReactionLimited = 1;
    }
    PlayCommonSound(0x21);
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
        PlaySound(49, 5);
    }
    if (*handle) {
        distance = ComputeSoundDistance(pos);
        if ((u32) distance <= nearDistance) {
            volume = 127;
        } else if ((u32) distance < farDistance) {
            volume = (farDistance - distance) * 127 / (farDistance - nearDistance);
        } else {
            func_02070f88(handle, 0);
            return -1;
        }
        if (seqArcNo != 50) {
            NNS_SndPlayerSetVolume(handle, volume);
        }
        func_02070d7c(handle, gSoundTrackMask, ComputeSoundPan(pos));
    }
    return 1;
}

s32 PlayLevelSound(s32 seqArcNo, s32 index, s32 level) {
    struct SoundPool *pool;
    s32 slot;
    void *handle;
    s32 fullLevel;
    void *dogPos;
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
                        case 8:
                            fullLevel = 3;
                            break;
                        case 9:
                            fullLevel = 5;
                            break;
                        case 10:
                            fullLevel = 7;
                            break;
                        case 11:
                            fullLevel = 9;
                            break;
                        case 12:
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
                        case 8:
                            fullLevel = 3;
                            break;
                        case 9:
                            fullLevel = 5;
                            break;
                        case 10:
                            fullLevel = 7;
                            break;
                        case 11:
                            fullLevel = 9;
                            break;
                        case 12:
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
                        if (dog) {
                            dogPos = &GetDogSoundEmitter(dog)->mPos;
                            break;
                        }
                    }
                    level -= VEC_Distance(&gItemSoundWork.mPos, dogPos) >> 16;
                    switch (gSoundWork.mAreaId) {
                        case 8:
                            fullLevel = 2;
                            break;
                        case 9:
                            fullLevel = 3;
                            break;
                        case 10:
                            fullLevel = 4;
                            break;
                        case 11:
                        case 12:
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

s32 StartSoundByValueAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, s32 value, Vec3 *pos) {
    s32 kind;
    s32 areaId;
    s32 farOrVolume;
    s32 distance;
    s32 nearDistance;

    kind = -1;
    NNS_SndArcPlayerStartSeqArc(handle, seqArcNo, index);
    if (*handle) {
        switch (seqArcNo) {
            case 42:
                kind = 78;
                break;
            case 37:
            case 38:
            case 39:
            case 40:
                kind = 29;
                break;
            case 23:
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
                func_02070f88(handle, 0);
                return 0;
            }
            func_02070dac(handle, gSoundTrackMask, ComputeSoundPitch(kind, index, value));
            NNS_SndPlayerSetVolume(handle, farOrVolume);
            func_02070d7c(handle, gSoundTrackMask, ComputeSoundPan(pos));
        }
    }
    return 1;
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
        if (*handle) {
            areaId = gSoundWork.mAreaId;
            farDistance = gAreaSounds[areaId].mFarDistance;
            distance = ComputeSoundDistance(pos);
            nearDistance = gAreaSounds[areaId].mNearDistance;
            if (distance <= nearDistance) {
                volume = 127;
            } else if (distance < farDistance) {
                volume = (s32) ((farDistance - distance) * 127) / (farDistance - nearDistance);
            } else {
                func_02070f88(handle, 0);
                slotBit = 1 << slot;
                pool->mUsedFlags &= ~slotBit;
                pool->mLoopFlags &= ~slotBit;
                return -1;
            }
            NNS_SndPlayerSetVolume(handle, volume);
            func_02070d7c(handle, gSoundTrackMask, ComputeSoundPan(pos));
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
    func_02070f18(seqArcNo, index, 10);
}

static inline s32 IsAreaSound6Playing_inline(s32 seqArcNo) {
    struct SoundPool *pool;
    struct NNSSndSeqPlayer **handle;
    s16 i;

    if (seqArcNo != 0xff) {
        pool = &gSoundPool;
        for (i = 0; i < SOUND_PLAYER_COUNT; i++) {
            handle = &pool->mPlayers[i];
            if (*handle && seqArcNo == GetSndSeqArcNo(handle) && GetSndSeqArcIndex(handle) == 6) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

s32 PlayAreaSound(s32 index) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo >= 61 && seqArcNo <= 65) {
        switch (index) {
            case 10:
                StopAreaSound_inline(6);
                PlayMusic(41);
                break;
            case 12:
                if (IsAreaSound6Playing_inline(seqArcNo)) {
                    StopAreaSound_inline(6);
                    PlayAreaSound(8);
                    PlayMusic(57);
                } else {
                    PlayMusic(42);
                }
                break;
            case 9:
                if (GetSndSeqNo(&gMusic.mMusicHandle) != 45) {
                    StopAreaSound_inline(6);
                    PlayMusic(43);
                }
                break;
            case 5:
                RestoreSoundHeapLevel(2);
                LoadSoundGroup(72, gSoundWork.mHeap);
                SaveSoundHeapLevel(2);
                break;
            case 7:
                StopAreaSound_inline(6);
                if (GetSndSeqNo(&gMusic.mMusicHandle) == 45) {
                    return -1;
                }
                PlaySound(seqArcNo, 9);
                break;
            case 6:
                PlayMusic(56);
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
    func_02070f18(seqArcNo, index, frames);
}

s32 MoveAreaSoundVolume(s32 index, s32 volume, s32 frames) {
    s32 seqArcNo;

    seqArcNo = gAreaSounds[gSoundWork.mAreaId].mSeqArcNo;
    if (seqArcNo == 0xff) {
        return -1;
    }
    return MoveSoundVolume(seqArcNo, index, volume, frames);
}

static inline s32 IsKeepButtonSoundPlaying_inline(void) {
    s32 index;

    index = GetSndSeqArcIndex(&gCommonSoundHandle);
    if (index == 4 || index == 5 || index == 62) {
        return 1;
    }
    return 0;
}

s32 PlayAreaSoundAt(s32 index, void *pos) {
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
    if (!*handle && pool->mIsDragPlaying == 0) {
        NNS_SndArcPlayerStartSeqArc(handle, 0x43, 0);
        pool->mIsDragPlaying = TRUE;
    }
    if (*handle && pool->mIsDragPlaying != 0) {
        func_02070d7c(handle, gSoundTrackMask, (touchX >> 1) - 0x40);
        NNS_SndPlayerWriteVariable(handle, 0xe, (s16) length);
        return TRUE;
    }
    return FALSE;
}

void SetupAmbient(s32 areaId, s32 a1) {
    struct AmbientSound *ambient;

    if (GetAmbientSeqArcNo() == 0xff) {
        return;
    }
    ambient = &gAmbientSound;
    ambient->mUsedFlags = 0;
    if (areaId == 0x18) {
        ambient->mStatus = 1;
        return;
    }
    if (areaId == 0xd && gSoundWork.mIsOnWalk == 0) {
        return;
    }
    ambient->mStatus = 0;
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
    if (status != -1) {
        seqNo = GetAmbientSeqNo(timeOfDay);
        handle = &ambient->mHandle;
        if (ambient->mHandle != NULL && seqNo != GetSndSeqNo(handle)) {
            func_02070f88(handle, gAmbientFadeFrames);
            NNS_SndArcPlayerStartSeq(handle, seqNo);
        } else if (*handle == NULL && seqNo != 0xff) {
            NNS_SndArcPlayerStartSeq(handle, seqNo);
        }
    }
    if (gSoundWork.mIsMuted == 0) {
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
    if (!*handle) {
        return;
    }
    NNS_SndPlayerMoveVolume(handle, volume, frames);
}

void StopAmbient(s32 frames) {
    s16 slot;
    struct NNSSndSeqPlayer **effect;
    struct AmbientSound *ambient;
    NNSSndSeqPlayer **handle;

    handle = &gAmbientSound.mHandle;
    ambient = &gAmbientSound;
    if (*handle != NULL) {
        func_02070f88(handle, frames);
    }
    effect = ambient->mEffectHandles;
    for (slot = 0; slot < 2; slot++) {
        if (ambient->mEffectHandles[slot] != NULL) {
            func_02070f88(effect, frames);
        }
        effect++;
    }
    ambient->mStatus = -1;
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
    if (ambient->mStatus == -1) {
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
    if (ambient->mIsLongEffectWatched != 0) {
        watched = ambient->mWatchedHandle;
        if (watched && *watched != NULL) {
            index = GetSndSeqArcIndex(watched);
            if ((index == 1 || (u32) (index - 0x28) <= 1) &&
                (ambient->mWatchFrames = ambient->mWatchFrames + 1) > 0x3c) {
                RequestAllDogsSoundAction(0x35, 1, 0);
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
    if (ambient->mIsCueWatched != 0) {
        cueSource = ambient->mCueHandle;
        if (cueSource && *cueSource != NULL) {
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

    if (GetVoiceStatus() != -0xb && gSoundWork.mIsMuted == 0) {
        ambient = &gAmbientSound;
        for (slot = 0; slot < 2; slot++) {
            slotBit = 1 << slot;
            if (!(ambient->mUsedFlags & slotBit)) {
                ambient->mUsedFlags |= slotBit;
                goto l1;
            }
        }
        slot = -1;
    l1:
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
                func_02070d7c(handle, 0xffff, (s16) (NextRandom_inline2(&random, 0x3c) - 0x1e));
            }
            return slot;
        }
    }
    return -1;
}
