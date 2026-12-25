#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogFacingHopFollowNext(struct DogObject *dog);
BOOL IsDogBesideReplyStandOrSitState(struct DogObject *dog);
s32 GetDogBodyPointKind(struct DogObject *dog, struct DogObject *otherDog);
BOOL SetDogEvent15State(struct DogObject *dog);
BOOL PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog);
