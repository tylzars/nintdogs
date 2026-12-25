#pragma once

#include "types.h"

struct ParticleEmitter;
struct DogObject;

extern void (*gRightOfDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gLeftOfDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gAboveDogEmitterCallbacks[])(struct ParticleEmitter *);

void EnterDogState316(struct DogObject *dog);
void EnterDogState315(struct DogObject *dog);
void EnterDogState314(struct DogObject *dog);
void EnterDogState313(struct DogObject *dog);
void EnterDogState312(struct DogObject *dog);
void EnterDogState311(struct DogObject *dog);
void EnterDogState310(struct DogObject *dog);
void EnterDogState309(struct DogObject *dog);
void EnterDogState308(struct DogObject *dog);
void EnterDogState307(struct DogObject *dog);
