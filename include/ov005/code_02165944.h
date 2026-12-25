#pragma once

struct ItemObject;
struct ParticleEmitter;

// stat 7, the clean coat, at its full value
#define DOG_CLEAN_MAX 0x2710

void AddBrushedDogCleanliness(struct ItemObject *item, void *dog);
void UpdateBrushEmitter87(struct ParticleEmitter *emitter);
void UpdateBrushEmitter55(struct ParticleEmitter *emitter);
