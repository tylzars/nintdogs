#pragma once

#include "types.h"

struct Unk02081174;
struct DogObject;

extern void (*gRightOfDogEmitterCallbacks[])(struct Unk02081174 *);
extern void (*gLeftOfDogEmitterCallbacks[])(struct Unk02081174 *);
extern void (*gAboveDogEmitterCallbacks[])(struct Unk02081174 *);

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
