#include "Sound/sound_setup_and_voices.h"
#include "System/game_heap_helpers.h"
#include "System/clock_and_touch.h"
#include "group_sequence_load_wrappers.h"
#include "Sound/sound_effect_players.h"
#include "Dog/dog_sound_reactions.h"
#include "Sound/music_box_playback.h"
#include "Sound/voice_key_slicing.h"
#include "Sound/voice_clip_recording.h"
#include "sound_heap_allocation_and_levels.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "sound_archive_sequence_start.h"
#include "Sound/area_sound_table.h"
#include "sound_heap_clear.h"
#include "single_wave_loading.h"
#include "Dog/dog_music_cue_actions.h"
#include "card_rom_backup_access.h"
#include "sound_capture_reverb.h"
#include "sound_heap_load_state.h"
#include "Field/field_state_control.h"
#include "Sound/record_player_sounds.h"

NNSSndArc gSoundArc;

static inline void SoundSaveHeapLevel_inline(s32 level) {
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
    ArcInit(&gSoundArc, "/Audio/sound_data.sdat", work->mHeap, FALSE);
    NNS_SndArcPlayerSetup(work->mHeap);
    gVoice = NNS_SndHeapAlloc(heapBuffer, 0x4e38, NULL, NULL, 0);
    gPartnerVoice = NNS_SndHeapAlloc(heapBuffer, 0x4e38, NULL, NULL, 0);
    NNS_SndHeapClear(work->mSubHeap);
    ArcInit(&gSoundArc, "/Audio/sound_data.sdat", work->mSubHeap, FALSE);
    NNS_SndArcPlayerSetup(work->mSubHeap);
    work->mBaseHeapLevel = NNS_SndHeapSaveState(work->mSubHeap);
    work->mSeqHeapLevel = -1;
    for (i = 0; i < 5; i++) {
        work->mHeapLevels.mStateLevels[i] = -1;
    }
    work->mAreaId = FIELD_ID_ROOM1;
    work->mAnimTrackIndex = 0;
    work->mIsMuted = FALSE;
    NNS_SndHandleInit(&work->mScreenOffPlayer);
    work->mScreenOffDogIndex = 0;
    work->mIsVoiceRecorded = FALSE;
    work->mIsRecordingVoice = FALSE;
    work->mUsePartnerVoice = FALSE;
    work->mIsVoiceErased = FALSE;
    work->mIsChimeLocked = FALSE;
    work->mChimeFrames = 0;
    gSoundWork.mScreenSoundKind = -1;
    gSoundWork.mIsOnWalk = FALSE;
    InitMusic();
    InitSoundPlayers();
    InitItemSound();
    InitTuneRecorder();
    InitMusicBox();
    ResetMusicCueReaction();
    NNS_SndArcLoadGroup(0x1b, work->mHeap);
    SoundSaveHeapLevel_inline(0);
}

void LoadSoundGroup(s32 groupNo, void *heap) {
    if (groupNo == 0xff) {
        return;
    }
    NNS_SndArcLoadGroup(groupNo, heap);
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
    NNS_SndPlayerWriteGlobalVariable(7, (s16) areaId);
    NNS_SndHeapLoadState(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
    gSoundWork.mSeqHeapLevel = -1;
    SetTalkVolumePercent(0x64);
    gItemSoundWork.mRecordKind = ITEM_KIND_NONE;
    gItemSoundWork.mItemKind = -1;
    gSoundWork.mScreenSoundKind = -1;
    gMusic.mIsLoweredForMessage = FALSE;
    RestoreSoundHeapLevel(0);
    if ((u32) areaId <= FIELD_ID_GP_THEATER5 && (areaBit & 0x7fff00) != 0) {
        if (groupNo != 0xff) {
            NNS_SndArcLoadGroup(groupNo, subHeap);
        }
        if ((areaBit & 0x1f00) != 0 || (areaBit & 0x7c0000) != 0) {
            NNS_SndArcLoadGroup(0x37, heap);
        } else if ((areaBit & 0x3e000) != 0) {
            if (gSoundWork.mIsOnWalk) {
                PlayMusicEx(MUSIC_SEQ_WALK_AGILITY, 0x7f, 0);
                NNS_SndArcLoadGroup(0x3d, heap);
            } else {
                NNS_SndArcLoadGroup(0x37, heap);
            }
        }
    } else {
        if (areaId == FIELD_ID_SANPO) {
            NNS_SndArcLoadGroup(0x4a, subHeap);
            ResetDragSound();
        }
        if (groupNo != 0xff) {
            NNS_SndArcLoadGroup(groupNo, heap);
        }
    }
    if (areaId == FIELD_ID_BATH_ROOM) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0x1400, NULL, NULL, 0), 0x1400, 0, 0x7d00, 0x3f);
    } else if ((areaBit & 0x42100) != 0 || areaId == FIELD_ID_ROOM7) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0xc00, NULL, NULL, 0), 0xc00, 0, 0x7d00, 0x32);
    } else if ((areaBit & 0x3e000) != 0) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0x1800, NULL, NULL, 0), 0x1800, 0, 0x7d00, 0x37);
    } else if ((areaBit & 0x7c0000) != 0) {
        StartSoundReverb(NNS_SndHeapAlloc(heap, 0x1000, NULL, NULL, 0), 0x1000, 0, 0x7d00, 0x3c);
    }
    SoundSaveHeapLevel_inline(1);
    SetupAmbient(areaId, 1);
    switch (areaId) {
        case FIELD_ID_BATH_ROOM:
            PlayMusicEx(MUSIC_SEQ_BATH, 0x7f, 0);
            break;
        case FIELD_ID_DOG_HOTEL:
            PlayMusicEx(MUSIC_SEQ_KENNEL_SHOP_HOTEL, 0x7f, 0x12c);
            PlayRampedSound(0x44, 1, 0x7f, 0x3c);
            break;
        case FIELD_ID_KENNEL_2:
            PlayMusicEx(MUSIC_SEQ_KENNEL_SHOP_HOTEL, 0x7f, 0x12c);
            break;
        case FIELD_ID_KENNEL_1:
            PlayAreaSound(4);
            PlayMusicEx(MUSIC_SEQ_KENNEL_INTRO, 0x7f, 0);
            break;
        case FIELD_ID_ROOM1:
        case FIELD_ID_ROOM2:
        case FIELD_ID_ROOM3:
        case FIELD_ID_ROOM4:
        case FIELD_ID_ROOM5:
        case FIELD_ID_ROOM6:
        case FIELD_ID_ROOM7:
        case FIELD_ID_ROOM8:
        case FIELD_ID_ROOM9:
            gSoundWork.mIsOnWalk = FALSE;
            break;
        case FIELD_ID_SANPO:
            gSoundWork.mIsOnWalk = TRUE;
            break;
    }
}

// Sets up the sound of one of five screens, chosen by kind
void StartScreenSound(s32 kind) {
    u32 hour;

    gSoundWork.mScreenSoundKind = kind;
    SetTalkVolumePercent(0x64);
    gItemSoundWork.mRecordKind = ITEM_KIND_NONE;
    gItemSoundWork.mItemKind = -1;
    gMusic.mIsLoweredForMessage = FALSE;
    switch (kind) {
        case SCREEN_SOUND_NO_DOG:
            RestoreSoundHeapLevel(0);
            gSoundWork.mAreaId = FIELD_ID_KENNEL_2;
            PlayMusicEx(MUSIC_SEQ_NO_DOG, 0x7f, 0);
            return;
        case SCREEN_SOUND_EVENT_KIND_2:
            NNS_SndArcLoadGroup(0x50, gSoundWork.mHeap);
            NNS_SndPlayerWriteGlobalVariable(9, -1);
            gJingle.mCanPlayFieldEnterJingle = TRUE;
            return;
        case SCREEN_SOUND_EVENT_KIND_3:
            NNS_SndArcLoadGroup(0x51, gSoundWork.mHeap);
            NNS_SndPlayerWriteGlobalVariable(9, -1);
            gJingle.mCanPlayFieldEnterJingle = TRUE;
            return;
        case SCREEN_SOUND_SHOP:
            hour = gClockAndTouch->mTime.mHour;
            NNS_SndHeapLoadState(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
            gSoundWork.mSeqHeapLevel = -1;
            SetTalkVolumePercent(0x64);
            RestoreSoundHeapLevel(0);
            NNS_SndArcLoadGroup(0x4f, gSoundWork.mHeap);
            SoundSaveHeapLevel_inline(1);
            PlayMusicEx(MUSIC_SEQ_KENNEL_SHOP_HOTEL, 0x7f, 0x12c);
            if (hour >= 7 && hour <= 0x13) {
                PlayRampedSound(0x44, 0, 0x7f, 0x3c);
                return;
            }
            PlayRampedSound(0x44, 1, 0x7f, 0x3c);
            return;
        case SCREEN_SOUND_TRAINING_BOOK:
            NNS_SndHeapLoadState(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
            gSoundWork.mSeqHeapLevel = -1;
            SetTalkVolumePercent(0x64);
            RestoreSoundHeapLevel(0);
            NNS_SndArcLoadGroup(0x52, gSoundWork.mHeap);
            SoundSaveHeapLevel_inline(1);
            PlaySound(SOUND_ARC_TRAINING_BOOK, 0);
            PlayMusicEx(MUSIC_SEQ_TRAINING_BOOK, 0x7f, 0);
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
    if (work->mIsChimeLocked && (u32) (++work->mChimeFrames) > 0xe10) {
        work->mChimeFrames = 0;
        work->mIsChimeLocked = FALSE;
    }
    NNS_SndMain();
}

BOOL SaveSoundHeapLevel(s32 level) {
    SoundSaveHeapLevel_inline(level);
    return TRUE;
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
            NNS_SndHeapLoadState(work->mHeap, levels[level]);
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
    NNS_SndHeapLoadState(gSoundWork.mSubHeap, gSoundWork.mBaseHeapLevel);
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

    if (gDogManager != NULL) {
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
    gSoundWork.mIsMuted = TRUE;
}

void UnmuteSound(void) {
    MoveMusicPercentEx(gMusic.mUnmutePercent, 0x3c);
    MoveItemMusicPercent(0x64, 0x3c);
    MoveAmbientVolume(0x7f, 0x3c);
    RestoreSoundVolumes(0x3c);
    gSoundWork.mIsMuted = FALSE;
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
    if (IsScreenOffChimePlaying() || gSoundWork.mScreenOffPlayer != NULL) {
        return TRUE;
    }
    return FALSE;
}

void StartVoiceRecording(s32 position) {
    struct VoiceClip *voice;

    voice = gVoice;
    voice->mIsRecorded = TRUE;
    StartVoiceClipRecording(gVoiceWave, voice, position, gMusic.mSpeedOffset + 0x100);
    StartVoiceRecordSound(position);
    gSoundWork.mIsVoiceRecorded = TRUE;
    gSoundWork.mIsRecordingVoice = TRUE;
    gSoundWork.mUsePartnerVoice = FALSE;
    gSoundWork.mIsVoiceErased = FALSE;
}

struct VoiceClip *GetChangedVoice(void) {
    if (gSoundWork.mIsVoiceRecorded || gSoundWork.mIsVoiceErased) {
        return gVoice;
    }
    return NULL;
}

struct SoundWork *UsePartnerVoice(void) {
    gSoundWork.mUsePartnerVoice = TRUE;
    return &gSoundWork;
}

struct VoiceClip *GetActiveVoice(void) {
    return gSoundWork.mUsePartnerVoice ? gPartnerVoice : gVoice;
}

void StopVoiceRecording(void) {
    StopVoiceClipRecording();
    StopRecordSoundNow();
    gSoundWork.mIsRecordingVoice = FALSE;
}

void EraseVoice(void) {
    struct VoiceClip *voice;

    voice = gVoice;
    MI_CpuFill8(voice, 0, 0x4e30);
    voice->mIsRecorded = FALSE;
    gSoundWork.mIsVoiceRecorded = FALSE;
    gSoundWork.mIsRecordingVoice = FALSE;
    gSoundWork.mIsVoiceErased = TRUE;
    ResetVoiceDecode();
}

struct VoiceClip *gPartnerVoice;
struct VoiceClip *gVoice;
struct SoundWork gSoundWork;

BOOL IsVoiceRecorded(void) {
    return gVoice->mIsRecorded;
}

BOOL PlayFriendInfoVoice(void) {
    struct VoiceClip *voice;

    voice = gPartnerVoice;
    if (!voice->mIsRecorded) {
        return FALSE;
    }
    SetVoiceInstrument(voice, 0x39, 1);
    PlayCommonSound(COMMON_SOUND_FRIEND_INFO_VOICE);
    return TRUE;
}

BOOL PlayMessageVoice(void) {
    struct VoiceClip *voice;

    voice = gPartnerVoice;
    if (!voice->mIsRecorded) {
        return FALSE;
    }
    SetVoiceInstrument(voice, 0x39, 1);
    PlayCommonSound(COMMON_SOUND_MESSAGE_VOICE);
    return TRUE;
}

void StopPartnerVoice(void) {
    StopSeqPlayersBySeqNoAndArc(SEQ_ARC_COMMON, 0x7d, 0x3c);
    StopSeqPlayersBySeqNoAndArc(SEQ_ARC_COMMON, 0x7e, 0x3c);
}

// Returns FALSE for 3600 frames after it last returned TRUE
BOOL TryLockChime(void) {
    BOOL isNewLock;

    if (gSoundWork.mIsChimeLocked) {
        isNewLock = FALSE;
    } else {
        isNewLock = TRUE;
        gSoundWork.mIsChimeLocked = isNewLock;
    }
    return isNewLock;
}
