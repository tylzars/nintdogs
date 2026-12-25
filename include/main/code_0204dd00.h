#pragma once

#include "types.h"

struct DogObject;

#define DOG_OTE_WALK 0
#define DOG_OTE_BESIDE 1
#define DOG_OTE_STAY 2

void UpdateDogSmellAtDog(struct DogObject *dog, void *other, BOOL usesSecondPoint, s32 moveKind, BOOL picksSmellBySide);
