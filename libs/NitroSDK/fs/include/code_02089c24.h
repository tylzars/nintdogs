#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "data_02129424.h"
#include "data_0212941c.h"
#include "code_02070c3c.h"

struct SoundEmitter;
struct DogSoundEmitter;
struct DogSaveData;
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
void ReleaseItemSound(struct DogSoundEmitter *emitter);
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

struct NNSSndSeqPlayer;
struct ItemSoundWork;

struct ItemSoundWork *InitItemSound(void);
void UpdateHeldSound(struct SoundEmitter *emitter);
s32 ComputeSoundPitch(s32 kind, s32 soundIndex, s32 value);
s32 ComputeSoundVolume(s32 kind, s32 soundIndex, s32 value);
void SetMusicTrackMix(s32 statValue);
void PlayRecordScratchSound(s32 delta, s32 isOnRecord);
void PlayRecordEndNoise(void);
void PauseRecordSound(s32 pause);
s32 GetRecordLength(s32 kind);
void SetRecordModulation(s32 penDelta);
void UpdateRecordSound(void);
s32 StopRecordSound(s32 fadeFrames);
void StopRecordSoundNow(void);
void StartVoiceRecordSound(s32 position);
s32 StartRecordSound(s32 kind, s32 position, s32 volume);
