#pragma once

#include "Sound/voice_sample_codec.h"
#include "Sound/music_and_jingles.h"
#include "sequence_player_control.h"

#define FIELD_ID_ROOM1 0
#define FIELD_ID_ROOM2 1
#define FIELD_ID_ROOM3 2
#define FIELD_ID_ROOM4 3
#define FIELD_ID_ROOM5 4
#define FIELD_ID_ROOM6 5
#define FIELD_ID_ROOM7 6
#define FIELD_ID_ROOM8 7
#define FIELD_ID_GP_PARK1 8
#define FIELD_ID_GP_PARK2 9
#define FIELD_ID_GP_PARK3 10
#define FIELD_ID_GP_PARK4 11
#define FIELD_ID_GP_PARK5 12
#define FIELD_ID_GP_THEATER5 0x16
#define FIELD_ID_BATH_ROOM 0x1c
#define FIELD_ID_KENNEL_2 0x1d
#define FIELD_ID_DOG_HOTEL 0x1e

#define SCREEN_SOUND_NO_DOG 0
#define SCREEN_SOUND_EVENT_KIND_2 1
#define SCREEN_SOUND_EVENT_KIND_3 2
#define SCREEN_SOUND_SHOP 3
#define SCREEN_SOUND_TRAINING_BOOK 4

struct VoiceClip {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ struct VoiceCodecState mDecoderState;
    /* 0010 */ s32 pad_10[5000];
    /* 4e30 */ s16 mIsRecorded;
    /* 4e32 */ u8 pad_4e32[0x6];
};

struct SndHeapLevels {
    /* 0 */ s16 mStateLevels[5];
    /* a */ u16 mTopLevel;
};

struct SoundWork {
    /* 00 */ NNSSndHeap *mHeap;
    /* 04 */ NNSSndHeap *mSubHeap;
    /* 08 */ struct SndHeapLevels mHeapLevels;
    /* 14 */ s16 mBaseHeapLevel;
    /* 16 */ s16 mSeqHeapLevel;
    /* 18 */ u16 mAreaId;
    /* 1a */ u16 mAnimTrackIndex;
    /* 1c */ BOOL mIsMuted;
    /* 20 */ struct NNSSndSeqPlayer *mScreenOffPlayer;
    /* 24 */ s16 mScreenOffDogIndex;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ BOOL mIsVoiceRecorded;
    /* 2c */ BOOL mIsRecordingVoice;
    /* 30 */ BOOL mUsePartnerVoice;
    /* 34 */ BOOL mIsVoiceErased;
    /* 38 */ BOOL mIsChimeLocked;
    /* 3c */ u16 mChimeFrames;
    /* 3e */ s16 mScreenSoundKind;
    /* 40 */ BOOL mIsOnWalk;
};

extern struct VoiceClip *gPartnerVoice;
extern struct VoiceClip *gVoice;
extern struct SoundWork gSoundWork;
extern NNSSndArc gSoundArc;

void InitSound(NNSFndHeapHandle parentHeap);
void LoadSoundGroup(s32 groupNo, void *heap);
void LoadAreaSound(s32 areaId);
void StartScreenSound(s32 kind);
void UpdateSound(void);
BOOL SaveSoundHeapLevel(s32 level);
BOOL RestoreSoundHeapLevel(s32 level);
void ResetSoundSubHeap(void);
s32 NopSound(void);
void StopBackgroundSounds(s32 fadeFrames);
void MuteSound(s32 fadeFrames);
void UnmuteSound(void);
s32 PlayScreenOffDogSound(void);
BOOL IsScreenOffSoundPlaying(void);
void StartVoiceRecording(s32 position);
struct VoiceClip *GetChangedVoice(void);
struct SoundWork *UsePartnerVoice(void);
struct VoiceClip *GetActiveVoice(void);
void StopVoiceRecording(void);
void EraseVoice(void);
BOOL IsVoiceRecorded(void);
BOOL PlayFriendInfoVoice(void);
BOOL PlayMessageVoice(void);
void StopPartnerVoice(void);
BOOL TryLockChime(void);

static inline void SetTrackVolume_inline(struct NNSSndSeqPlayer **handle, u32 tracks, s32 volume) {
    struct MusicWork *sound;
    s16 i;

    sound = &gMusic;
    NNS_SndPlayerSetTrackVolume(handle, tracks, volume);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & tracks) {
            sound->mTrackVolumes[i] = TO_FIXED12(volume);
        }
    }
}

static inline BOOL IsItemMusicActive_inline(void) {
    if (gMusic.mItemMusicHandle != NULL || gMusic.mIsItemMusicOn) {
        return TRUE;
    }
    return FALSE;
}
