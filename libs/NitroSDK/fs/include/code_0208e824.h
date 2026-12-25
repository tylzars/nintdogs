#pragma once

#include "types.h"
#include "code_02070c3c.h"
#include "data_02129424.h"
#include "data_0212941c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

// number of pooled sound players
#define SOUND_PLAYER_COUNT 4
// sequence archive of the common sounds
#define SEQ_ARC_COMMON 0x13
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

#include "main/code_020208f4.h"

struct DogObject;
struct Unk0204474c;
struct DogSoundEmitter;
struct TuneRecorder;

extern s16 gNotePitchStep;
extern s16 gCenterNote;
extern struct Unk0204474c *gDogTrickPattern;
extern struct TuneRecorder gTuneRecorder;

void PlayRandomSequence(void);
s32 UpdateSounds(void);
s32 InitSoundPlayers(void);
