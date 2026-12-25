#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020aa218.h"

struct DogObject;
struct ItemObject;

void PushItemOffDog(struct ItemObject *item, Vec3 *push, s32 shift);
void RequestDogHitEvent(struct ItemObject *item, struct DogObject *dog, s32 level);
void HitDogWithItem(struct DogObject *dog, struct ItemObject *item);
