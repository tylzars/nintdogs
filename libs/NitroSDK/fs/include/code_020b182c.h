#pragma once

#include "types.h"

struct DogObject;
struct ItemObject;

void HitDogWithItem(struct DogObject *dog, struct ItemObject *item);
void RequestDogHitEvent(struct ItemObject *item, struct DogObject *dog, s32 level);
void PushItemOffDog(struct ItemObject *item, Vec3 *push, s32 shift);
