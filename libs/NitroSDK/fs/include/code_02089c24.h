#pragma once

#include "types.h"

#define ITEM_KIND_SOUND_BALL 2
#define ITEM_KIND_CAMERA 0x17
#define ITEM_KIND_RECORD_SE_1 0x5b
#define ITEM_KIND_RECORD_SE_2 0x5c
#define ITEM_KIND_RECORD_SE_3 0x5d
#define ITEM_KIND_RECORD_SE_4 0x5e
#define ITEM_KIND_RECORD_SE_5 0x5f
#define ITEM_KIND_RECORD_SE_6 0x60
#define ITEM_KIND_RECORD_SE_7 0x61
#define ITEM_KIND_RECORD_SE_8 0x62
#define ITEM_KIND_RECORD_SE_9 0x63

struct DogSaveData;

struct ItemSoundWork {
    /* 00 */ s16 mRecordKind;
    /* 02 */ s16 mPianoInstrument;
    /* 04 */ s16 mSetupKind;
    /* 06 */ s16 mItemKind;
    /* 08 */ struct NNSSndSeqPlayer *mPosPlayer;
    /* 0c */ struct NNSSndSeqPlayer *mVariablePosPlayer;
    /* 10 */ struct WaveData *mMicBuffer;
    /* 14 */ Vec3 mPos;
    /* 20 */ s32 pad_20[1];
    /* 24 */ BOOL mIsHeldSoundOn;
    /* 28 */ s32 mHeldValue;
    /* 2c */ u32 mHeldFrames;
};

struct DogVoiceRow {
    /* 0 */ u8 mVoices[4];
};

struct DogSoundEmitter {
    /* 00 */ s32 mPlayerCount;
    /* 04 */ u16 mLoopFlags;
    /* 06 */ u16 mRefreshFlags;
    /* 08 */ u16 mStartFlags;
    /* 0a */ u16 mBusyFlags;
    /* 0c */ s16 mSeqArcNos[3];
    /* 12 */ s16 mSoundIndices[3];
    /* 18 */ struct NNSSndSeqPlayer *mPlayers[3];
    /* 24 */ s16 mDogIndex;
    /* 26 */ u16 mVolumeIndex;
    /* 28 */ u16 mEventValue;
    /* 2a */ u16 mRequestValueFlags;
    /* 2c */ s32 mRequestValues[3];
    /* 38 */ s32 mPitches[3];
    /* 44 */ Vec3 mPos;
    /* 50 */ s32 mAnimDataIds[3];
    /* 5c */ s32 mSoundEventIndices[3];
    /* 68 */ s32 mPrevAnimFrames[3];
    /* 74 */ BOOL mIsReversed[3];
    /* 80 */ s16 mPatternTrick;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mPatternFrames;
    /* 88 */ u16 mPatternIndex;
    /* 8a */ u16 mPatternLimit;
};

struct SoundEmitter {
    /* 00 */ s32 mPlayerCount;
    /* 04 */ u16 mLoopFlags;
    /* 06 */ u16 mRefreshFlags;
    /* 08 */ u16 mStartFlags;
    /* 0a */ u16 mReservedFlags;
    /* 0c */ s16 mSeqArcNos[3];
    /* 12 */ s16 mSoundIndices[3];
    /* 18 */ struct NNSSndSeqPlayer *mPlayers[3];
    /* 24 */ u16 mKind;
    /* 26 */ u16 mRequestValueFlags;
    /* 28 */ s32 mRequestValues[3];
    /* 34 */ s32 mPitches[3];
    /* 40 */ s32 mVolumes[3];
};

extern struct WaveData *gVoiceWave;
extern struct ItemSoundWork gItemSoundWork;

extern const s16 gDogAnimVolumes[];
extern u16 gDogTrackMask;

extern const u8 gDogSoundSets[];
extern const struct DogVoiceRow gDogBreedVoices[];

extern u16 gItemTrackMask;

extern const s32 gKeepSoundAreaMask;
extern u8 gPitchCentPath[];

BOOL StartRecordSound(s32 kind, s32 position, s32 volume);
void StartVoiceRecordSound(s32 position);
void StopRecordSoundNow(void);
BOOL StopRecordSound(s32 fadeFrames);
void UpdateRecordSound(void);
void SetRecordModulation(s32 penDelta);
s32 GetRecordLength(s32 kind);
void PauseRecordSound(s32 pause);
void PlayRecordEndNoise(void);
void PlayRecordScratchSound(s32 delta, BOOL isOnRecord);
void SetMusicTrackMix(s32 statValue);
s32 ComputeSoundVolume(s32 kind, s32 soundIndex, s32 value);
s32 ComputeSoundPitch(s32 kind, s32 soundIndex, s32 value);
void UpdateHeldSound(struct SoundEmitter *emitter);
struct ItemSoundWork *InitItemSound(void);
BOOL SetupItemSound(struct SoundEmitter *emitter, s32 kind);
s32 PlayItemSound(struct SoundEmitter *emitter, s32 soundIndex);
s32 PlayItemSoundValue(struct SoundEmitter *emitter, s32 soundIndex, s32 value);
s32 PlayItemSoundAt(struct SoundEmitter *emitter, s32 soundIndex, Vec3 *pos);
s32 PlayItemSoundValueAt(struct SoundEmitter *emitter, s32 soundIndex, s32 value, Vec3 *pos);
s32 PlayItemSoundVariableAt(struct SoundEmitter *emitter, s16 variable, Vec3 *pos);
s32 PlayItemSoundLoopVariable(struct SoundEmitter *emitter, s16 variable, s32 value);
s32 PlayItemSoundLoop(struct SoundEmitter *emitter, s32 soundIndex);
s32 PlayItemSoundLoopValue(struct SoundEmitter *emitter, s32 soundIndex, s32 value);
BOOL StartItemMicRecording(struct SoundEmitter *emitter);
BOOL PlayItemMicRecording(struct SoundEmitter *emitter);
void UpdateItemSound(struct SoundEmitter *emitter, Vec3 *pos);
void ReleaseItemSound(struct SoundEmitter *emitter);
void SetPianoInstrument(s32 instrument);
void SetDogSoundAnim(struct DogSoundEmitter *emitter, s32 track, s32 animId, s32 isReversed);
void UpdateDogAnimSound(struct DogSoundEmitter *emitter, Vec3 *pos, s32 *animFrames, s32 volumeIndex);
s32 PickDogBreedVoice();
void InitDogSound(void *emitterData, s32 dogIndex, struct DogSaveData *saveData);
s32 PlayDogSound(struct DogSoundEmitter *emitter, s32 soundIndex);
s32 PlayDogSoundPitch(struct DogSoundEmitter *emitter, s32 soundIndex, s32 pitch);
s32 PlayDogSoundLoop(struct DogSoundEmitter *emitter, s32 soundIndex);
s32 PlayDogSoundLoopValue(struct DogSoundEmitter *emitter, s32 soundIndex, s32 value);
s32 PlayDogEventSound(struct DogSoundEmitter *emitter, s32 eventValue, s32 value);
void UpdateDogSound(struct DogSoundEmitter *emitter, Vec3 *pos);
void ReleaseDogSound(struct DogSoundEmitter *emitter);
void RestoreAreaHeapLevel(void);
s32 AllocEmitterPlayer(void *emitterData);
s32 StopItemSound(struct SoundEmitter *emitter, s32 seqArcNo, s32 index);
void ReleaseEmitterPlayers(struct DogSoundEmitter *emitter);
s32 ComputeSoundDistance(Vec3 *pos);
s32 ComputeSoundPan(Vec3 *pos);
