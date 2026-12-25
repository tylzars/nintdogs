#pragma once

#include "types.h"

struct NNSSndSeqPlayer;

#define ITEM_SEQ_ARC_MUSIC_BOX 0x1e
#define ITEM_SEQ_ARC_RECORD 0x30
#define ITEM_SEQ_ARC_NONE 0xff

#define MUSIC_TRACK_WALK_STOP 8
#define MUSIC_TRACK_WALK_ITEM 0x20
#define MUSIC_TRACK_BATH 0x400
#define MUSIC_TRACK_ALL 0xffff

#define MUSIC_MODE_WALK_UNSET 0
#define MUSIC_MODE_WALK 1
#define MUSIC_MODE_WALK_START 2
#define MUSIC_MODE_WALK_RANDOM_STOP 3
#define MUSIC_MODE_WALK_MARK_STOP 4
#define MUSIC_MODE_WALK_ITEM 5
#define MUSIC_MODE_MEET_RESULT_2 7
#define MUSIC_MODE_MEET_RESULT_0 8
#define MUSIC_MODE_NONE (-1)

#define MUSIC_SEQ_NEW_ITEM_JINGLE 0x1d
#define MUSIC_SEQ_TRICK_JINGLE 0x1e
#define MUSIC_SEQ_FIELD_ENTER_JINGLE 0x1f

#define MUSIC_SEQ_TITLE 0
#define MUSIC_SEQ_COMPE 5
#define MUSIC_SEQ_KENNEL_SHOP_HOTEL 0x17
#define MUSIC_SEQ_WALK 0x1b
#define MUSIC_SEQ_BATH 0x1c
#define MUSIC_SEQ_WALK_MEET_LEVEL_0 0x22
#define MUSIC_SEQ_WALK_MEET_LEVEL_2 0x23
#define MUSIC_SEQ_WALK_MEET_LEVEL_1 0x24
#define MUSIC_SEQ_WALK_AGILITY 0x26
#define MUSIC_SEQ_TRAINING_BOOK 0x27
#define MUSIC_SEQ_DS_ROUND 0x28
#define MUSIC_SEQ_DS_POINT_SOUND_BG2 0x29
#define MUSIC_SEQ_DS_POINT_SOUND_BG3 42
#define MUSIC_SEQ_DS_POINT_SOUND_BG1 43
#define MUSIC_SEQ_DS_FREE_TIME_UP 0x2d
#define MUSIC_SEQ_DS_JUDGE_ROW_0 0x2e
#define MUSIC_SEQ_DS_JUDGE_ROW_1 0x2f
#define MUSIC_SEQ_DS_JUDGE_ROW_2 0x30
#define MUSIC_SEQ_DS_JUDGE_SCORE 0x31
#define MUSIC_SEQ_MEET_RESULT_2 0x33
#define MUSIC_SEQ_MEET_RESULT_0 0x35
#define MUSIC_SEQ_DS_POINT_FREE_BG3 0x36
#define MUSIC_SEQ_DS_FREE_ROUND_END 0x37
#define MUSIC_SEQ_DS_HOLD_START 56
#define MUSIC_SEQ_DS_POINT_SOUND_BG3_AFTER_HOLD 57
#define MUSIC_SEQ_KENNEL_INTRO 0x7c
#define MUSIC_SEQ_NO_DOG 0x7d

struct MusicModeState {
    /* 0 */ BOOL mIsTrack3On;
    /* 4 */ BOOL mIsTrack5On;
    /* 8 */ s32 mMode;
};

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

struct JingleWork {
    /* 00 */ struct NNSSndSeqPlayer *mJingleHandle;
    /* 04 */ s32 mMusicDivisor;
    /* 08 */ s32 mRestoreFrameCount;
    /* 0c */ BOOL mIsRestorePending;
    /* 10 */ BOOL mCanPlayFieldEnterJingle;
};

struct MusicWork {
    /* 000 */ struct NNSSndSeqPlayer *mMusicHandle;
    /* 004 */ struct NNSSndSeqPlayer *mItemMusicHandle;
    /* 008 */ struct NNSSndSeqPlayer *mRecordNoiseHandle;
    /* 00c */ s16 mMusicVolume;
    /* 00e */ u16 mMusicVolumePercent;
    /* 010 */ u16 mUnmutePercent;
    /* 012 */ s16 mLastSeqVariables[3];
    /* 018 */ u16 mFadeFrames;
    /* 01a */ u16 mFadeFrameCount;
    /* 01c */ BOOL mIsFading;
    /* 020 */ s16 mScreenOffSeqArcNo;
    /* 022 */ s16 mItemMusicVolume;
    /* 024 */ u16 mItemMusicPercent;
    /* 026 */ s16 mItemMusicSeqNo;
    /* 028 */ u16 mIsItemMusicPending;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ BOOL mIsItemMusicOn;
    /* 030 */ s16 mRecordStartPos;
    /* 032 */ s16 mSpeedOffset;
    /* 034 */ s16 mRecordSeqPos;
    /* 036 */ u16 mIsReactionLimited;
    /* 038 */ u16 mSilentFrames;
    /* 03a */ u8 pad_3a[0x2];
    /* 03c */ s32 mRecordPlayPos;
    /* 040 */ BOOL mIsRecordPlaying;
    /* 044 */ BOOL mIsEndNoiseOn;
    /* 048 */ BOOL mIsEndNoiseRequested;
    /* 04c */ BOOL mIsScratching;
    /* 050 */ BOOL mIsScratchRequested;
    /* 054 */ s16 *mPitchCentTable;
    /* 058 */ s16 mPausedSeqPos;
    /* 05a */ u8 pad_5a[0x2];
    /* 05c */ s32 mTrackVolumes[16];
    /* 09c */ s32 mTrackVolumesPerFrame[16];
    /* 0dc */ s16 mTrackVolumeTargets[16];
    /* 0fc */ u16 mMovingTrackMask;
    /* 0fe */ u8 pad_fe[0x2];
    /* 100 */ BOOL mIsTrackMixOn;
    /* 104 */ s32 mUnk_104;
    /* 108 */ BOOL mIsLoweredForVoice;
    /* 10c */ BOOL mIsLoweredForMessage;
};

extern const s16 gJingleSeqNos[];

extern const struct ItemSoundKind gRecordAction85SoundKind;
extern const struct ItemSoundKind gRecordPersonality81SoundKind;
extern const struct ItemSoundKind gRecordSE93SoundKind;
extern const struct ItemSoundKind gRecordPersonality83SoundKind;
extern const struct ItemSoundKind gRecordPersonality82SoundKind;
extern const struct ItemSoundKind gRecordPersonality84SoundKind;
extern const struct ItemSoundKind gRecordPersonality80SoundKind;
extern const struct ItemSoundKind gRecordAction88SoundKind;
extern const struct ItemSoundKind gRecordSE94SoundKind;
extern const struct ItemSoundKind gPianoSoundKind;
extern const struct ItemSoundKind gRecordWhiteSoundKind;
extern const struct ItemSoundKind gRecordAction89SoundKind;
extern const struct ItemSoundKind gRecordSE91SoundKind;
extern const struct ItemSoundKind gRecordAction86SoundKind;
extern const struct ItemSoundKind gRecordAction87SoundKind;
extern const struct ItemSoundKind gRecordSE92SoundKind;
extern const struct ItemSoundKind gRecordAction90SoundKind;
extern const struct ItemSoundKind gBubbleSoundKind;
extern const struct ItemSoundKind gMBoxESoundKind;
extern const struct ItemSoundKind gMBoxSoundKind;
extern const struct ItemSoundKind gFoodASoundKind;
extern const struct ItemSoundKind gWaterAndMilkSoundKind;
extern const struct ItemSoundKind gFoodBAndCSoundKind;
extern const struct ItemSoundKind gTrophySoundKind;
extern const struct ItemSoundKind gToyRobotSoundKind;
extern const struct ItemSoundKind gBoxISoundKind;
extern const struct ItemSoundKind gTDollSoundKind;
extern const struct ItemSoundKind gDiamondSoundKind;
extern const struct ItemSoundKind gBiscuitSoundKind;
extern const struct ItemSoundKind gJerkySoundKind;
extern const struct ItemSoundKind gEarthSoundKind;
extern const struct ItemSoundKind gFrisbeeSoundKind;
extern const struct ItemSoundKind gShoeASoundKind;
extern const struct ItemSoundKind gFrisbeeKSoundKind;
extern const struct ItemSoundKind gFrisbeeNSoundKind;
extern const struct ItemSoundKind gFrisbeeHAndISoundKind;
extern const struct ItemSoundKind gShuttleSoundKind;
extern const struct ItemSoundKind gStringSoundKind;
extern const struct ItemSoundKind gHeliBSoundKind;
extern const struct ItemSoundKind gToyBirdSoundKind;
extern const struct ItemSoundKind gFrisbeeOSoundKind;
extern const struct ItemSoundKind gMeteoSoundKind;
extern const struct ItemSoundKind gFrisbeeMSoundKind;
extern const struct ItemSoundKind gMoaiSoundKind;
extern const struct ItemSoundKind gHeliSoundKind;
extern const struct ItemSoundKind gGoldSoundKind;
extern const struct ItemSoundKind gTwigSoundKind;
extern const struct ItemSoundKind gBallBSoundKind;
extern const struct ItemSoundKind gBallCSoundKind;
extern const struct ItemSoundKind gFrisbeeJSoundKind;
extern const struct ItemSoundKind gBallDSoundKind;
extern const struct ItemSoundKind gPhotoFrameAndBookSoundKind;
extern const struct ItemSoundKind gShoeDAndESoundKind;
extern const struct ItemSoundKind gAlienSoundKind;
extern const struct ItemSoundKind gShoeBAndCSoundKind;
extern const struct ItemSoundKind gTBearAndTdogSoundKind;
extern const struct ItemSoundKind gBoneSoundKind;
extern const struct ItemSoundKind gBottleSoundKind;
extern const struct ItemSoundKind gTissueAndCameraSoundKind;
extern const struct ItemSoundKind gBallASoundKind;
extern const struct ItemSoundKind gRopeSoundKind;
extern const struct ItemSoundKind gSpongeSoundKind;
extern const struct ItemSoundKind gShowerSoundKind;
extern const struct ItemSoundKind gBrushSoundKind;
extern const struct ItemSoundKind gPotASoundKind;
extern const struct ItemSoundKind gPotDSoundKind;
extern const struct ItemSoundKind gPotCSoundKind;
extern const struct ItemSoundKind gPotBSoundKind;
extern const struct ItemSoundKind gBalloonSoundKind;
extern const struct ItemSoundKind gCarASoundKind;
extern const struct ItemSoundKind gCarBSoundKind;
extern const struct ItemSoundKind gCarCSoundKind;
extern struct MusicModeState gMusicMode;
extern struct JingleWork gJingle;
extern struct MusicWork gMusic;

void PlayJingle(s32 seqNo);
void PlayJingleByIndex(s32 index);
void UpdateMusicDogNotes(void);
void MoveMusicTrackVolume(struct NNSSndSeqPlayer **handle, s32 trackMask, s32 volume, s32 frames);
void InitMusic(void);
BOOL PlayMusic(s32 seqNo);
BOOL PlayMusicEx(s32 seqNo, s32 volume, s32 frames);
BOOL PlayAreaMusic(void);
BOOL StopMusic(s32 frames);
BOOL MoveMusicVolume(s32 volume);
BOOL MoveMusicVolumeEx(s32 volume, s32 frames);
BOOL MoveMusicPercent(s32 percent);
BOOL MoveMusicPercentEx(s32 percent, s32 frames);
BOOL SetMusicMode(s16 mode);
void LowerMusicForMessage(void);
void RestoreMusicForMessage(void);
void UpdateMusic(void);
BOOL PlayJingleAndLowerMusic(s32 seqNo, s32 volume);
BOOL RequestItemMusic(s32 seqNo);
BOOL StopItemMusic(s32 frames);
void UpdateItemMusic(Vec3 *pos);
void SetItemMusicSpeed(s32 speed);
BOOL MoveItemMusicVolume(s32 volume, s32 frames);
BOOL MoveItemMusicPercent(s32 percent, s32 frames);
void SetItemMusicTempo(s32 tempo);
void StartRecordSoundAt(s32 kind, s32 position);
BOOL RestartRecordSound(void);
