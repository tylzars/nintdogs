#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct DogObject;

extern u8 gTrickLearnCounts[][5];
extern struct TopStatRange gDogTopDriftStatRanges[];
extern s16 gDogScoreThresholds[][3][6];
extern u8 gDogTraitRanges[4][2][22];
extern struct DogKindLevelWeights gDogLevelWeights[];
extern struct DogStateStatChanges gDogStatDeltas[];
extern struct BreedStatRange gDogBreedDriftStatRanges[][5];
extern s8 gDogStateStatRows[];
extern void (*gDogStateEnterFuncs[])(struct DogObject *);
extern void (*gDogStateUpdateFuncs[])(struct DogObject *);
