#pragma once

#include "code_02088dd0.h"

extern struct WaveData *gVoiceWave;
extern struct ItemSoundWork gItemSoundWork;

extern const s16 gDogAnimVolumes[];
extern u16 gDogTrackMask;

extern const u8 gDogSoundSets[];
extern const struct DogVoiceRow gDogBreedVoices[];

extern u16 gItemTrackMask;

extern const s32 gKeepSoundAreaMask;
extern u8 gPitchCentPath[];

s32 StartRecordSound(s32 kind, s32 position, s32 volume);
void StartVoiceRecordSound(s32 position);
void StopRecordSoundNow(void);
s32 StopRecordSound(s32 fadeFrames);
void UpdateRecordSound(void);
void SetRecordModulation(s32 penDelta);
s32 GetRecordLength(s32 kind);
void PauseRecordSound(s32 pause);
void PlayRecordEndNoise(void);
void PlayRecordScratchSound(s32 delta, s32 isOnRecord);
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
