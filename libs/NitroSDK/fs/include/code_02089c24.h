#pragma once

#include "types.h"

struct DogSaveData;

#define ITEM_KIND_SOCCER_BALL 1
#define ITEM_KIND_SOUND_BALL 2
#define ITEM_KIND_MUSHROOM_BALL 3
#define ITEM_KIND_BONE_A 4
#define ITEM_KIND_BONE_B 5
#define ITEM_KIND_BONE_C 6
#define ITEM_KIND_BONE_D 7
#define ITEM_KIND_TWIG 8
#define ITEM_KIND_SHUTTLE 9
#define ITEM_KIND_DICE 0xa
#define ITEM_KIND_DICE_B 0xb
#define ITEM_KIND_DICE_C 0xc
#define ITEM_KIND_BOTTLE 0xd
#define ITEM_KIND_SHOE_A 0xe
#define ITEM_KIND_SHOE_B 0xf
#define ITEM_KIND_SHOE_C 0x10
#define ITEM_KIND_SHOE_D 0x11
#define ITEM_KIND_SHOE_E 0x12
#define ITEM_KIND_EARTH 0x13
#define ITEM_KIND_TISSUE 0x14
#define ITEM_KIND_MOAI 0x15
#define ITEM_KIND_METEO 0x16
#define ITEM_KIND_CAMERA 0x17
#define ITEM_KIND_BEAR 0x18
#define ITEM_KIND_GOLD 0x19
#define ITEM_KIND_DIAMOND 0x1a
#define ITEM_KIND_PHOTO_FRAME 0x1b
#define ITEM_KIND_POT_A 0x1d
#define ITEM_KIND_POT_B 0x1e
#define ITEM_KIND_POT_C 0x1f
#define ITEM_KIND_POT_D 0x20
#define ITEM_KIND_FRISBEE_A 0x21
#define ITEM_KIND_FRISBEE_B 0x22
#define ITEM_KIND_FRISBEE_C 0x23
#define ITEM_KIND_FRISBEE_D 0x24
#define ITEM_KIND_FRISBEE_E 0x25
#define ITEM_KIND_FRISBEE_F 0x26
#define ITEM_KIND_FRISBEE_H 0x27
#define ITEM_KIND_FRISBEE_I 0x28
#define ITEM_KIND_FRISBEE_J 0x29
#define ITEM_KIND_FRISBEE_K 0x2a
#define ITEM_KIND_FRISBEE_L 0x2b
#define ITEM_KIND_FRISBEE_M 0x2c
#define ITEM_KIND_FRISBEE_N 0x2d
#define ITEM_KIND_FRISBEE_O 0x2e
#define ITEM_KIND_FRISBEE_G 0x2f
#define ITEM_KIND_STRING_TOY 0x30
#define ITEM_KIND_BALLOON 0x31
#define ITEM_KIND_DOG_DOLL 0x32
#define ITEM_KIND_ALIEN 0x33
#define ITEM_KIND_FOOD_B 0x36
#define ITEM_KIND_FOOD_C 0x37
#define ITEM_KIND_MILK 0x39
#define ITEM_KIND_BISCUIT 0x3a
#define ITEM_KIND_JERKY 0x3b
#define ITEM_KIND_SHAMPOO 0x3c
#define ITEM_KIND_SHAMPOO_LONG 0x3d
#define ITEM_KIND_BRUSH_LONG 0x3e
#define ITEM_KIND_BRUSH 0x3f
#define ITEM_KIND_CAR 0x40
#define ITEM_KIND_CAR_KUPPA 0x41
#define ITEM_KIND_CAR_PEACH 0x42
#define ITEM_KIND_HELICOPTER 0x43
#define ITEM_KIND_COMBAT_HELICOPTER 0x44
#define ITEM_KIND_MBOX_A 0x46
#define ITEM_KIND_MBOX_B 0x47
#define ITEM_KIND_MBOX_UNUSED 0x48
#define ITEM_KIND_MBOX_E 0x49
#define ITEM_KIND_MBOX_C 0x4a
#define ITEM_KIND_WIND_UP_TOY 0x4b
#define ITEM_KIND_TOY_BIRD 0x4d
#define ITEM_KIND_ROPE 0x4e
#define ITEM_KIND_RECORD_PERSONALITY_1 0x50
#define ITEM_KIND_RECORD_PERSONALITY_2 0x51
#define ITEM_KIND_RECORD_PERSONALITY_3 0x52
#define ITEM_KIND_RECORD_PERSONALITY_4 0x53
#define ITEM_KIND_RECORD_PERSONALITY_5 0x54
#define ITEM_KIND_RECORD_ACTION_1 0x55
#define ITEM_KIND_RECORD_ACTION_2 0x56
#define ITEM_KIND_RECORD_ACTION_3 0x57
#define ITEM_KIND_RECORD_ACTION_4 0x58
#define ITEM_KIND_RECORD_ACTION_5 0x59
#define ITEM_KIND_RECORD_ACTION_6 0x5a
#define ITEM_KIND_RECORD_SE_1 0x5b
#define ITEM_KIND_RECORD_SE_2 0x5c
#define ITEM_KIND_RECORD_SE_3 0x5d
#define ITEM_KIND_RECORD_SE_4 0x5e
#define ITEM_KIND_RECORD_SE_5 0x5f
#define ITEM_KIND_RECORD_SE_6 0x60
#define ITEM_KIND_RECORD_SE_7 0x61
#define ITEM_KIND_RECORD_SE_8 0x62
#define ITEM_KIND_RECORD_SE_9 0x63
#define ITEM_KIND_SHOWER 0x6f
#define ITEM_KIND_WALK_DUST_A 0x72
#define ITEM_KIND_WALK_DUST_B 0x73
#define ITEM_KIND_WALK_DUST_C 0x74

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
void PauseRecordSound(BOOL pause);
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
void SetDogSoundAnim(struct DogSoundEmitter *emitter, s32 track, s32 animId, BOOL isReversed);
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
