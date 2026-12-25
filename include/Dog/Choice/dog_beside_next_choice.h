#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogBesideReplyNext(struct DogObject *dog, struct DogObject *otherDog, s32 kind);
