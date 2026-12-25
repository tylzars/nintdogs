#pragma once

#include "types.h"

struct DogPairReactionRow {
    /* 0 */ s32 mReactions[15];
};

struct DogKindLikingRow {
    /* 0 */ s32 mLikings[5];
};

struct DogBreedLikingRow {
    /* 0 */ s32 mLikings[19];
};

extern u8 gDogReactionWeights[];
extern struct DogKindLikingRow gDogKindRelations[];
extern struct DogPairReactionRow gDogPairReactions[];
extern struct DogBreedLikingRow gDogBreedRelations[];
