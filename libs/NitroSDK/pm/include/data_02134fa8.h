#pragma once

#include "types.h"

struct DogObject;

struct DogLevelWeights {
    /* 0 */ s16 mWeights[4];
};

struct DogKindLevelWeights {
    /* 0 */ struct DogLevelWeights mKindWeights[9];
};

struct DogStateStatChanges {
    /* 0 */ s16 mUpdateStat0Change;
    /* 2 */ s16 mUpdateStat1Change;
    /* 4 */ s16 mEnterStat0Change;
    /* 6 */ s16 mEnterStat1Change;
};

struct BreedStatRange {
    /* 00 */ u16 mBreedBases[22];
    /* 2c */ u16 mBreedSpreads[22];
};

struct TopStatRange {
    /* 0 */ u16 mBases[4];
    /* 8 */ u16 mSpreads[4];
};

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
