#pragma once

#include "types.h"

// stat 7, the clean coat, at its full value
#define DOG_CLEAN_MAX 0x2710
struct ParticleEmitter;
struct ItemObject;

void UpdateBrushEmitter55(struct ParticleEmitter *emitter);
void UpdateBrushEmitter87(struct ParticleEmitter *emitter);
void AddBrushedDogStat7(struct ItemObject *item, void *dog);
