#pragma once

#include "types.h"

#define COMMON_SOUND_CAMERA_FOLLOW 0x4f
#define COMMON_SOUND_CAMERA_CLEAR 0x50

struct NNSSndSeqPlayer;

// number of pooled sound players
#define SOUND_PLAYER_COUNT 4
// sequence archive of the common sounds
#define SEQ_ARC_COMMON 0x13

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

extern u16 gSoundTrackMask;
extern s32 gAmbientFadeFrames;
extern struct AmbientSound gAmbientSound;
extern struct SoundPool gSoundPool;

extern u16 gTalkVolumePercent;

extern struct NNSSndSeqPlayer *gCommonSoundHandle;
extern struct NNSSndSeqPlayer *gTalkSoundHandle[];

s32 InitSoundPlayers(void);
s32 UpdateSounds(void);
void PlayRandomSequence(void);
s32 PlaySound(s32 seqArcNo, s32 index);
s32 PlayRampedSound(s32 seqArcNo, s32 index, s32 volume, s32 frames);
s32 PlayLoopSound(s32 seqArcNo, s32 index, s32 volume, s32 frames);
s32 PlaySoundIfNotPlaying(s32 seqArcNo, s32 index);
void StopSound(s32 seqArcNo, s32 index, s32 frames);
s32 StopRampedSound(s32 frames);
s32 MoveSoundVolume(s32 seqArcNo, s32 index, s32 volume, s32 frames);
void FadeOutSounds(s32 frames);
void RestoreSoundVolumes(s32 frames);
s32 PlayCommonSound(s32 index);
void StopCommonSound(s32 index, s32 frames);
BOOL PlayScreenOffChime(void);
BOOL IsScreenOffChimePlaying(void);
BOOL IsKeepButtonSoundPlaying(void);
BOOL PlayTalkSoundByIndex(s32 index);
void PlayItemPickSound(s32 itemType, s32 itemKind);
void SetTalkVolumePercent(s32 percent);
s32 PlaySoundAt(s32 seqArcNo, s32 index, Vec3 *pos);
s32 StartSoundAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, Vec3 *pos);
s32 PlayLevelSound(s32 seqArcNo, s32 index, s32 level);
s32 PlaySoundByValueAt(s32 seqArcNo, s32 index, s32 value, Vec3 *pos);
s32 StartSoundByValueAt(struct NNSSndSeqPlayer **handle, s32 seqArcNo, s32 index, s32 value, Vec3 *pos);
s32 PlayLoopSoundAt(s32 seqArcNo, s32 index, Vec3 *pos);
s32 PlayAreaSound(s32 index);
s32 PlayAreaRampedSound(s32 index, s32 volume, s32 frames);
s32 PlayAreaLoopSound(s32 index);
void StopAreaSound(s32 index, s32 frames);
s32 MoveAreaSoundVolume(s32 index, s32 volume, s32 frames);
s32 PlayAreaSoundAt(s32 index, void *pos);
s32 PlayAreaLevelSound(s32 index, s32 level);
s32 PlayAreaLoopSoundAt(s32 index, Vec3 *pos);
s32 PlayAreaSoundIfNotPlaying(s32 index);
void ResetDragSound(void);
BOOL PlayDragSound(s32 length, s32 touchX);
void SetupAmbient(s32 areaId, s32 unused);
void SetAmbientTimeOfDay(s32 timeOfDay);
void SetAmbientVariant(s32 variant);
s32 GetAmbientVariant(void);
void PlayAmbient(s32 timeOfDay, s32 variant);
void MoveAmbientVolume(s32 volume, s32 frames);
void StopAmbient(s32 frames);
void UpdateAmbient(void);
s32 PlayAmbientEffect(s32 index);
