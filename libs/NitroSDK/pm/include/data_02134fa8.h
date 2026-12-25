#pragma once

#include "types.h"
#include "main/code_020208f4.h"

struct DogObject;

extern u8 data_02134fa8[][5];
extern struct TopStatRange data_02134fc4[];
extern s16 data_02135014[][3][6];
extern u8 data_021350a4[4][2][22];
extern struct DogKindLevelWeights data_02135154[];
extern struct DogStateStatChanges data_02135274[];
extern struct BreedStatRange data_02135464[][5];
extern s8 data_021357d4[];
extern void (*data_02135cc4[])(struct DogObject *);
extern void (*data_02137084[])(struct DogObject *);
