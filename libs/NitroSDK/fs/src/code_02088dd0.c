#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_0207292c.h"
#include "code_02073034.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_heap_allocation_and_levels.h"
#include "data_0213cf48.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "main/code_020208f4.h"
#include "code_020703a4.h"
#include "code_02070bb4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "data_0212941c.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_02070b98.h"
#include "main/data_0212c9dc.h"
#include "code_020701bc.h"
#include "code_020702d4.h"
#include "code_02071e20.h"
#include "code_02072340.h"
#include "code_020723ec.h"
#include "code_020927e0.h"
#include "registers.h"
#include "data_02129424.h"
#include "code_020142a4.h"
#include "code_02065508.h"
#include "code_02071988.h"
#include "code_02072190.h"

NNSSndArc gSoundArc;

enum SoundPan { SOUND_PAN_CENTER, func_02089c24_inline_enum_1 };

static inline void SaveHeapLevel_inline(s32 level) {
    struct SndHeapLevels *levels;
    void *heap;

    heap = gSoundWork.mHeap;
    levels = &gSoundWork.mHeapLevels;
    levels->mStateLevels[level] = NNS_SndHeapSaveState(heap);
    levels->mTopLevel = level;
}

void InitSound(NNSFndHeapHandle parentHeap) {
    NNSSndHeap *heapBuffer;
    void *subHeapBuffer;
    s16 i;
    struct SoundWork *work;

    work = &gSoundWork;
    heapBuffer = HeapAlloc(parentHeap, 0xa0000);
    subHeapBuffer = HeapAlloc(parentHeap, 0x1b800);
    NNS_SndInit();
    work->mHeap = NNS_SndHeapCreate(heapBuffer, 0xa0000);
    work->mSubHeap = NNS_SndHeapCreate(subHeapBuffer, 0x1b800);
    ArcInit(&gSoundArc, "/Audio/sound_data.sdat", work->mHeap, 0);
    NNS_SndArcPlayerSetup(work->mHeap);
    gVoice = NNS_SndHeapAlloc(heapBuffer, 0x4e38, 0, 0, 0);
    gPartnerVoice = NNS_SndHeapAlloc(heapBuffer, 0x4e38, 0, 0, 0);
    func_02072340(work->mSubHeap);
    ArcInit(&gSoundArc, "/Audio/sound_data.sdat", work->mSubHeap, 0);
    NNS_SndArcPlayerSetup(work->mSubHeap);
    work->mBaseHeapLevel = NNS_SndHeapSaveState(work->mSubHeap);
    work->mSeqHeapLevel = -1;
    for (i = 0; i < 5; i++) {
        work->mHeapLevels.mStateLevels[i] = -1;
    }
    work->mAreaId = 0;
    work->mAnimTrackIndex = 0;
    work->mIsMuted = 0;
    func_02070efc(&work->mScreenOffPlayer);
    work->mScreenOffDogIndex = 0;
    work->mIsVoiceRecorded = 0;
    work->mIsRecordingVoice = 0;
    work->mUsePartnerVoice = 0;
    work->mIsVoiceErased = 0;
    work->mIsChimeLocked = 0;
    work->mChimeFrames = 0;
    gSoundWork.mScreenSoundKind = -1;
    gSoundWork.mIsOnWalk = 0;
    InitMusic();
    InitSoundPlayers();
    InitItemSound();
    InitTuneRecorder();
    InitMusicBox();
    ResetMusicCueReaction();
    func_0207306c(0x1b, work->mHeap);
    SaveHeapLevel_inline(0);
}

static inline void SoundSaveHeapLevel_inline(s32 level) {
    struct SndHeapLevels *levels;
    void *heap;

    heap = gSoundWork.mHeap;
    levels = &gSoundWork.mHeapLevels;
    levels->mStateLevels[level] = NNS_SndHeapSaveState(heap);
    levels->mTopLevel = level;
}

void LoadSoundGroup(s32 groupNo, void *heap) {
    if (groupNo == 0xff) {
        return;
    }
    func_0207306c(groupNo, heap);
}

// Loads the sound groups of an area; a few areas also start music here
void LoadAreaSound(s32 areaId) {
    s32 areaBit;
    s32 groupNo;
    void *heap;
    NNSSndHeap *subHeap;

    groupNo = gAreaSounds[areaId].mGroupNo;
    areaBit = 1 << areaId;
    heap = gSoundWork.mHeap;
    subHeap = gSoundWork.mSubHeap;
    StopSoundReverb(0);
    gSoundWork.mAreaId = areaId;
    func_02070b98(7, (s16) areaId);
    func_020721a0(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
    gSoundWork.mSeqHeapLevel = -1;
    SetTalkVolumePercent(0x64);
    gItemSoundWork.mRecordKind = -1;
    gItemSoundWork.mItemKind = -1;
    gSoundWork.mScreenSoundKind = -1;
    gMusic.mIsLoweredForMessage = 0;
    RestoreSoundHeapLevel(0);
    if ((u32) areaId <= 0x16 && (areaBit & 0x7fff00) != 0) {
        if (groupNo != 0xff) {
            func_0207306c(groupNo, subHeap);
        }
        if ((areaBit & 0x1f00) != 0 || (areaBit & 0x7c0000) != 0) {
            func_0207306c(0x37, heap);
        } else if ((areaBit & 0x3e000) != 0) {
            if (gSoundWork.mIsOnWalk != 0) {
                PlayMusicEx(0x26, 0x7f, 0);
                func_0207306c(0x3d, heap);
            } else {
                func_0207306c(0x37, heap);
            }
        }
    } else {
        if (areaId == 0x18) {
            func_0207306c(0x4a, subHeap);
            ResetDragSound();
        }
        if (groupNo != 0xff) {
            func_0207306c(groupNo, heap);
        }
    }
    if (areaId == 0x1c) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0x1400, NULL, NULL, 0), 0x1400, 0, 0x7d00, 0x3f);
    } else if ((areaBit & 0x42100) != 0 || areaId == 6) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0xc00, NULL, NULL, 0), 0xc00, 0, 0x7d00, 0x32);
    } else if ((areaBit & 0x3e000) != 0) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0x1800, NULL, NULL, 0), 0x1800, 0, 0x7d00, 0x37);
    } else if ((areaBit & 0x7c0000) != 0) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0x1000, NULL, NULL, 0), 0x1000, 0, 0x7d00, 0x3c);
    }
    SoundSaveHeapLevel_inline(1);
    SetupAmbient(areaId, 1);
    switch (areaId) {
        case 0x1c:
            PlayMusicEx(0x1c, 0x7f, 0);
            break;
        case 0x1e:
            PlayMusicEx(0x17, 0x7f, 0x12c);
            PlayRampedSound(0x44, 1, 0x7f, 0x3c);
            break;
        case 0x1d:
            PlayMusicEx(0x17, 0x7f, 0x12c);
            break;
        case 0x1b:
            PlayAreaSound(4);
            PlayMusicEx(0x7c, 0x7f, 0);
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0x1f:
            gSoundWork.mIsOnWalk = 0;
            break;
        case 0x18:
            gSoundWork.mIsOnWalk = 1;
            break;
    }
}

// Sets up the sound of one of five screens, chosen by kind
void StartScreenSound(s32 kind) {
    u32 hour;

    gSoundWork.mScreenSoundKind = kind;
    SetTalkVolumePercent(0x64);
    gItemSoundWork.mRecordKind = -1;
    gItemSoundWork.mItemKind = -1;
    gMusic.mIsLoweredForMessage = 0;
    switch (kind) {
        case 0:
            RestoreSoundHeapLevel(0);
            gSoundWork.mAreaId = 0x1d;
            PlayMusicEx(0x7d, 0x7f, 0);
            return;
        case 1:
            func_0207306c(0x50, gSoundWork.mHeap);
            func_02070b98(9, -1);
            gJingle.mUnk_10 = 1;
            return;
        case 2:
            func_0207306c(0x51, gSoundWork.mHeap);
            func_02070b98(9, -1);
            gJingle.mUnk_10 = 1;
            return;
        case 3:
            hour = gClockAndTouch->mTime.mHour;
            func_020721a0(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
            gSoundWork.mSeqHeapLevel = -1;
            SetTalkVolumePercent(0x64);
            RestoreSoundHeapLevel(0);
            func_0207306c(0x4f, gSoundWork.mHeap);
            SoundSaveHeapLevel_inline(1);
            PlayMusicEx(0x17, 0x7f, 0x12c);
            if (hour >= 7 && hour <= 0x13) {
                PlayRampedSound(0x44, 0, 0x7f, 0x3c);
                return;
            }
            PlayRampedSound(0x44, 1, 0x7f, 0x3c);
            return;
        case 4:
            func_020721a0(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
            gSoundWork.mSeqHeapLevel = -1;
            SetTalkVolumePercent(0x64);
            RestoreSoundHeapLevel(0);
            func_0207306c(0x52, gSoundWork.mHeap);
            SoundSaveHeapLevel_inline(1);
            PlaySound(0x47, 0);
            PlayMusicEx(0x27, 0x7f, 0);
            return;
        default:
            return;
    }
}

void UpdateSound(void) {
    struct SoundWork *work;

    work = &gSoundWork;
    UpdateMusic();
    UpdateSounds();
    UpdateMusicCueReaction();
    work->mAnimTrackIndex++;
    if (work->mAnimTrackIndex >= 3) {
        work->mAnimTrackIndex = 0;
    }
    if (work->mIsChimeLocked != 0 && (u32) (work->mChimeFrames = work->mChimeFrames + 1) > 0xe10) {
        work->mChimeFrames = 0;
        work->mIsChimeLocked = 0;
    }
    NNS_SndMain();
}

s32 SaveSoundHeapLevel(s32 level) {
    SoundSaveHeapLevel_inline(level);
    return 1;
}

// Loads the newest sound heap state saved at or below the level
BOOL RestoreSoundHeapLevel(s32 level) {
    struct SoundWork *work;
    s16 *levels;
    s32 i;

    work = &gSoundWork;
    levels = gSoundWork.mHeapLevels.mStateLevels;
    for (; level >= 0; level--) {
        if (levels[level] != -1) {
            func_020721a0(work->mHeap, levels[level]);
            for (i = 0; i < level; i++) {
                if (levels[i] > levels[level]) {
                    levels[i] = -1;
                }
            }
            for (i = level + 1; i < 5; i++) {
                if (levels[i] > levels[level]) {
                    levels[i] = -1;
                }
            }
            return TRUE;
        }
    }
    return FALSE;
}

void ResetSoundSubHeap(void) {
    func_020721a0(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
    gSoundWork.mSeqHeapLevel = -1;
}

s32 NopSound(void) {
    return 0;
}

void StopBackgroundSounds(s32 fadeFrames) {
    StopRampedSound(fadeFrames);
    StopMusic(fadeFrames);
    StopItemMusic(fadeFrames);
    StopAmbient(fadeFrames);
    StopSoundReverb(fadeFrames);
}

void MuteSound(s32 fadeFrames) {
    s16 i;
    void *dog;

    if (gDogManager) {
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            if (dog != NULL) {
                gMusic.mScreenOffSeqArcNo = GetDogSoundEmitter(dog)->mSeqArcNos[0];
                gSoundWork.mScreenOffDogIndex = i;
                break;
            }
        }
    }
    gMusic.mUnmutePercent = gMusic.mMusicVolumePercent;
    MoveMusicPercentEx(0, fadeFrames);
    MoveItemMusicPercent(0, fadeFrames);
    MoveAmbientVolume(0, fadeFrames);
    FadeOutSounds(fadeFrames);
    gSoundWork.mIsMuted = 1;
}

void UnmuteSound(void) {
    MoveMusicPercentEx(gMusic.mUnmutePercent, 0x3c);
    MoveItemMusicPercent(0x64, 0x3c);
    MoveAmbientVolume(0x7f, 0x3c);
    RestoreSoundVolumes(0x3c);
    gSoundWork.mIsMuted = 0;
}

// Plays the sound of a dog while the screens are off
s32 PlayScreenOffDogSound(void) {
    NNSSndSeqPlayer **handle;
    s32 player;

    handle = &gSoundWork.mScreenOffPlayer;
    player = (s32) *handle;
    if (player != 0) {
        return player;
    }
    MoveMusicPercentEx(0, 0);
    NNS_SndArcPlayerStartSeqArc(handle, gMusic.mScreenOffSeqArcNo, 0x14);
    return NNS_SndPlayerWriteVariable(handle, 8, gSoundWork.mScreenOffDogIndex);
}

BOOL IsScreenOffSoundPlaying(void) {
    if (IsScreenOffChimePlaying() != 0 || gSoundWork.mScreenOffPlayer != NULL) {
        return TRUE;
    }
    return FALSE;
}

void StartVoiceRecording(s32 position) {
    struct VoiceClip *voice;

    voice = gVoice;
    voice->mIsRecorded = 1;
    StartVoiceClipRecording(gVoiceWave, voice, position, gMusic.mSpeedOffset + 0x100);
    StartVoiceRecordSound(position);
    gSoundWork.mIsVoiceRecorded = 1;
    gSoundWork.mIsRecordingVoice = 1;
    gSoundWork.mUsePartnerVoice = 0;
    gSoundWork.mIsVoiceErased = 0;
}

struct VoiceClip *GetChangedVoice(void) {
    if (gSoundWork.mIsVoiceRecorded != 0 || gSoundWork.mIsVoiceErased != 0) {
        return gVoice;
    }
    return NULL;
}

struct SoundWork *UsePartnerVoice(void) {
    gSoundWork.mUsePartnerVoice = 1;
    return &gSoundWork;
}

struct VoiceClip *GetActiveVoice(void) {
    return gSoundWork.mUsePartnerVoice != 0 ? gPartnerVoice : gVoice;
}

void StopVoiceRecording(void) {
    StopVoiceClipRecording();
    StopRecordSoundNow();
    gSoundWork.mIsRecordingVoice = 0;
}

void EraseVoice(void) {
    struct VoiceClip *voice;

    voice = gVoice;
    MI_CpuFill8(voice, 0, 0x4e30);
    voice->mIsRecorded = 0;
    gSoundWork.mIsVoiceRecorded = 0;
    gSoundWork.mIsRecordingVoice = 0;
    gSoundWork.mIsVoiceErased = 1;
    ResetVoiceDecode();
}

struct VoiceClip *gPartnerVoice;
struct VoiceClip *gVoice;
struct SoundWork gSoundWork;

s32 IsVoiceRecorded(void) {
    return gVoice->mIsRecorded;
}

BOOL PlayFriendInfoVoice(void) {
    struct VoiceClip *voice;

    voice = gPartnerVoice;
    if (voice->mIsRecorded == 0) {
        return FALSE;
    }
    SetVoiceInstrument(voice, 0x39, 1);
    PlayCommonSound(0x7d);
    return TRUE;
}

BOOL PlayMessageVoice(void) {
    struct VoiceClip *voice;

    voice = gPartnerVoice;
    if (voice->mIsRecorded == 0) {
        return FALSE;
    }
    SetVoiceInstrument(voice, 0x39, 1);
    PlayCommonSound(0x7e);
    return TRUE;
}

void StopPartnerVoice(void) {
    func_02070f18(SEQ_ARC_COMMON, 0x7d, 0x3c);
    func_02070f18(SEQ_ARC_COMMON, 0x7e, 0x3c);
}

// Returns FALSE for 3600 frames after it last returned TRUE
BOOL TryLockChime(void) {
    s32 isNewLock;

    if (gSoundWork.mIsChimeLocked != 0) {
        isNewLock = FALSE;
    } else {
        isNewLock = TRUE;
        gSoundWork.mIsChimeLocked = isNewLock;
    }
    return isNewLock;
}
