#pragma once

#include "types.h"

struct DogObject;
struct ItemObject;

#define DOG_HIT_NONE 0
#define DOG_HIT_WEAK 1
#define DOG_HIT_MEDIUM 2
#define DOG_HIT_STRONG 3
#define DOG_HIT_STRONGEST 4

void HitDogWithItem(struct DogObject *dog, struct ItemObject *item);
void RequestDogHitEvent(struct ItemObject *item, struct DogObject *dog, s32 level);
void PushItemOffDog(struct ItemObject *item, Vec3 *push, s32 shift);
