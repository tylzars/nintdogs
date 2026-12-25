#pragma once

#include "types.h"

struct NNSSndSeqPlayer;

// number of pooled sound players
#define SOUND_PLAYER_COUNT 4
// sequence archive of the common sounds
#define SEQ_ARC_COMMON 0x13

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
void SetupAmbient(s32 areaId, s32 a1);
void SetAmbientTimeOfDay(s32 timeOfDay);
void SetAmbientVariant(s32 variant);
s32 GetAmbientVariant(void);
void PlayAmbient(s32 timeOfDay, s32 variant);
void MoveAmbientVolume(s32 volume, s32 frames);
void StopAmbient(s32 frames);
void UpdateAmbient(void);
s32 PlayAmbientEffect(s32 index);
