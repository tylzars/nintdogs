#pragma once

#include "types.h"
#include "code_020703a4.h"
#include "main/code_020208f4.h"
#include "code_020976e8.h"

struct Unk020978b8B;
struct Unk020ca3a8;
struct VoiceClip;
struct NNSSndSeqPlayer;
struct SoundWork;

struct VoiceClip {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ struct Unk020978b8B mDecoderState;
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
    /* 08 */ struct SndHeapLevels mUnk_08;
    /* 14 */ s16 mBaseHeapLevel;
    /* 16 */ s16 mSeqHeapLevel;
    /* 18 */ u16 mAreaId;
    /* 1a */ u16 mAnimTrackIndex;
    /* 1c */ s32 mIsMuted;
    /* 20 */ struct NNSSndSeqPlayer *mScreenOffPlayer;
    /* 24 */ s16 mScreenOffDogIndex;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 mIsVoiceRecorded;
    /* 2c */ s32 mIsRecordingVoice;
    /* 30 */ s32 mUsePartnerVoice;
    /* 34 */ s32 mIsVoiceErased;
    /* 38 */ s32 mIsChimeLocked;
    /* 3c */ u16 mChimeFrames;
    /* 3e */ s16 mScreenSoundKind;
    /* 40 */ s32 mUnk_40;
};

extern struct VoiceClip *gPartnerVoice;
extern struct VoiceClip *gVoice;
extern struct SoundWork gSoundWork;

BOOL TryLockChime(void);
void StopPartnerVoice(void);
BOOL PlayMessageVoice(void);
BOOL PlayFriendInfoVoice(void);
s32 IsVoiceRecorded(void);

#include "code_02070c3c.h"
#include "data_02129424.h"
#include "data_0212941c.h"

struct WaveData;
struct ItemSoundWork;
struct Unk0215433c;
struct Unk02154350;

struct WaveData {
    /* 0 */ u8 mFormat;
    /* 1 */ u8 mIsLoop;
    /* 2 */ u16 mRate;
    /* 4 */ u16 mTimerPeriod;
    /* 6 */ u16 mLoopStart;
    /* 8 */ s32 mLoopLength;
    /* c */ s8 mSamples[5];
};

struct ItemSoundWork {
    /* 00 */ s16 mRecordKind;
    /* 02 */ s16 mPianoInstrument;
    /* 04 */ s16 mSetupKind;
    /* 06 */ s16 mUnk_06;
    /* 08 */ struct NNSSndSeqPlayer *mPosPlayer;
    /* 0c */ struct NNSSndSeqPlayer *mVariablePosPlayer;
    /* 10 */ struct WaveData *mMicBuffer;
    /* 14 */ Vec3 mPos;
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 mIsHeldSoundOn;
    /* 28 */ s32 mHeldValue;
    /* 2c */ u32 mHeldFrames;
};

extern struct WaveData *gVoiceWave;
extern struct ItemSoundWork gItemSoundWork;

void EraseVoice(void);
void StopVoiceRecording(void);
struct VoiceClip *GetActiveVoice(void);
struct SoundWork *UsePartnerVoice(void);
struct VoiceClip *GetChangedVoice(void);
void StartVoiceRecording(s32 position);
BOOL IsScreenOffSoundPlaying(void);
s32 PlayScreenOffDogSound(void);
void UnmuteSound(void);
void MuteSound(s32 fadeFrames);
void StopBackgroundSounds(s32 fadeFrames);
s32 NopSound(void);
void ResetSoundSubHeap(void);
BOOL RestoreSoundHeapLevel(s32 level);
s32 SaveSoundHeapLevel(s32 level);
void UpdateSound(void);
void StartScreenSound(s32 kind);
void LoadAreaSound(s32 areaId);
void LoadSoundGroup(s32 groupNo, void *heap);

#include "code_02071e20.h"

struct Unk0207d42cB;
struct Unk02089ccc;
struct DogSoundEmitter;
struct SoundEmitter;
struct TuneRecorder;

struct TuneRecorder {
    /* 00 */ s16 mDogIndex;
    /* 02 */ s16 mPrevDogIndex;
    /* 04 */ struct Unk0204474c mNotes[16];
    /* 44 */ struct Unk0204474c mLastNotes[16];
    /* 84 */ s32 mGapFrames;
    /* 88 */ s16 mNoteCount;
    /* 8a */ s16 mShortGapCount;
    /* 8c */ s32 mIsRecording;
    /* 90 */ s32 mPendingFrames;
    /* 94 */ s32 mIsTunePending;
    /* 98 */ s32 mIsUnrecognizedTune;
};

extern const s16 gDogAnimVolumes[];
extern u16 gDogTrackMask;
extern NNSSndArc gSoundArc;

void InitSound(struct Unk0207d42cB **parentHeap);

struct DogSaveData;
struct AnimSoundTrack;
struct AnimSoundEvent;
struct DogVoiceRow;
struct DogAnimData;

struct AnimSoundEvent {
    /* 0 */ s32 mSoundIndex;
    /* 4 */ s32 mEventFrameIndex;
};

struct AnimSoundTrack {
    /* 0 */ s32 mCount;
    /* 4 */ struct AnimSoundEvent mEvents[];
};

struct DogVoiceRow {
    /* 0 */ u8 mVoices[4];
};

struct DogAnimData {
    /* 0 */ char *mFileName;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mIsInArchive;
    /* 7 */ u8 pad_07;
    /* 8 */ u8 mTailPoseIndices[4];
    /* c */ const struct AnimSoundTrack *mSoundTracks[3];
};

extern const u8 gDogSoundSets[];
extern const struct DogVoiceRow gDogBreedVoices[];

#include "data_02129424.h"
#include "data_0212941c.h"
#include "code_02070c3c.h"

extern u16 gItemTrackMask;

struct ItemSoundKind;
struct SoundScale;

struct SoundScale {
    /* 0 */ s8 mVolumeShift;
    /* 1 */ s8 mPitchShift;
    /* 2 */ s16 mVolumeBase;
    /* 4 */ s16 mPitchBase;
    /* 6 */ u16 mMinValue;
};

struct ItemSoundKind {
    /* 0 */ u8 mGroupNo;
    /* 1 */ u8 mSeqArcNo;
    /* 2 */ s16 mSeqNo;
    /* 4 */ s32 mRecordLength;
    /* 8 */ struct SoundScale mScales[];
};

struct MusicBoxData;
struct MusicBoxNote;

struct MusicBoxNote {
    /* 0 */ u16 mDuration;
    /* 2 */ s16 mKey;
    /* 4 */ s16 mVolume;
    /* 6 */ s16 mUnk_06;
};

struct MusicBoxData {
    /* 0 */ s32 mNoteCount;
    /* 4 */ struct MusicBoxNote mNotes[1];
};

extern const s32 gKeepSoundAreaMask;
extern u8 gPitchCentPath[];

extern struct Unk0215433c data_0215433c;
extern struct Unk02154350 data_02154350;

#include "code_02070ddc.h"

static inline void SetTrackVolume_inline(struct NNSSndSeqPlayer **handle, u32 tracks, s32 volume) {
    struct Unk02154350 *sound;
    s16 i;

    sound = &data_02154350;
    NNS_SndPlayerSetTrackVolume(handle, tracks, volume);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & tracks) {
            sound->mUnk_5c[i] = volume << 0xc;
        }
    }
}

static inline s32 IsItemMusicActive_inline(void) {
    if (data_02154350.mUnk_04 != 0 || data_02154350.mUnk_2c != 0) {
        return 1;
    }
    return 0;
}
