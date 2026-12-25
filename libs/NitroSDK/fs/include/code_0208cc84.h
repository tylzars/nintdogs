#pragma once

#include "types.h"

s32 RestartRecordSound(void);
void StartRecordSoundAt(s32 kind, s32 position);
void SetItemMusicTempo(s32 tempo);
BOOL MoveItemMusicPercent(s32 percent, s32 frames);
BOOL MoveItemMusicVolume(s32 volume, s32 frames);
void SetItemMusicSpeed(s32 speed);
void UpdateItemMusic(Vec3 *pos);
BOOL StopItemMusic(s32 frames);
BOOL RequestItemMusic(s32 seqNo);
BOOL PlayJingleAndLowerMusic(s32 seqNo, s32 volume);
void UpdateMusic(void);

#include "data_02129424.h"
#include "data_0212941c.h"

struct Unk0215433c;

void RestoreMusicForMessage(void);
void LowerMusicForMessage(void);
BOOL SetMusicMode(s16 mode);
BOOL MoveMusicPercentEx(s32 percent, s32 frames);
BOOL MoveMusicPercent(s32 percent);
BOOL MoveMusicVolumeEx(s32 volume, s32 frames);
BOOL MoveMusicVolume(s32 volume);
BOOL StopMusic(s32 frames);
BOOL PlayAreaMusic(void);
BOOL PlayMusicEx(s32 seqNo, s32 volume, s32 frames);
BOOL PlayMusic(s32 seqNo);

#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

struct NNSSndSeqPlayer;
struct Unk02154350;
struct AmbientSound;
struct SoundPool;

struct AmbientSound {
    /* 00 */ u16 mTimeOfDay;
    /* 02 */ s16 mEffectIndex;
    /* 04 */ u16 mUsedFlags;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct NNSSndSeqPlayer *mHandle;
    /* 0c */ struct NNSSndSeqPlayer *mEffectHandles[2];
    /* 14 */ s32 mStatus;
    /* 18 */ s32 mVariant;
    /* 1c */ BOOL mIsLongEffectWatched;
    /* 20 */ u16 mWatchFrames;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct NNSSndSeqPlayer **mWatchedHandle;
    /* 28 */ BOOL mIsCueWatched;
    /* 2c */ struct NNSSndSeqPlayer **mCueHandle;
};

struct SoundPool {
    /* 00 */ u16 mSeqArcNos[4];
    /* 08 */ u16 mSoundIndices[4];
    /* 10 */ u16 mVolumes[4];
    /* 18 */ u16 mUsedFlags;
    /* 1a */ u16 mRampFlags;
    /* 1c */ u16 mLoopFlags;
    /* 1e */ u16 mRefreshFlags;
    /* 20 */ s32 mDragIdleFrames;
    /* 24 */ BOOL mIsDragPlaying;
    /* 28 */ struct NNSSndSeqPlayer *mPlayers[4];
    /* 38 */ struct NNSSndSeqPlayer *mDragPlayer;
};

extern const s16 gJingleSeqNos[];
extern u16 gSoundTrackMask;
extern s32 gAmbientFadeFrames;
extern struct AmbientSound gAmbientSound;
extern struct SoundPool gSoundPool;

void InitMusic(void);
void MoveMusicTrackVolume(void *handle, s32 trackMask, s32 volume, s32 frames);
void UpdateMusicDogNotes(void);
void PlayJingleByIndex(s32 index);
void PlayJingle(s32 seqNo);

struct Unk020e2924Z;

extern u16 gTalkVolumePercent;

extern struct NNSSndSeqPlayer *gCommonSoundHandle;
extern struct NNSSndSeqPlayer *gTalkSoundHandle[];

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
