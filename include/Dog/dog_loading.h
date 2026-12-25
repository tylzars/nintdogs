#pragma once

#include "sound_archive_setup.h"

struct DogManager;
struct View3d;
BOOL IsDogMeetResultOpen(void);
s32 CloseDogMeetResult(void);
void SetDogMeetResultOnce(s32 result);
void PickDogScales(s32 *bodyScale, s32 *heightScale, s32 *seed, s32 breed);
s32 PickDogTrait(s32 *seed, s32 breed, s32 trait);
s32 GetDogStartStat(s32 *seed, s32 breed, s32 stat);
void PickDogDriftStatsAndBedtime(s32 *seed, s32 breed, s32 randomBit, s16 *statBases, u8 *bedtime);
void *GetDogManager(void);
void ResetDogManager(void);
struct DogManager *CreateDogManager(NNSFndHeapHandle heap);
void AddDogModelRes(void *heap);
void AllocDogVram(void);
void LoadDogModels(struct View3d *view);
