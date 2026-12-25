#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void UpdateDogBesideAUStart(struct DogObject *dog);
void UpdateDogBesideAUSit(struct DogObject *dog);
void UpdateDogBesideAUDown(struct DogObject *dog);
void UpdateDogBesideAUWait(struct DogObject *dog);
void UpdateDogBesideAUEndThenRoam(struct DogObject *dog);
void UpdateDogBesideAUEndMidwayThenRoam(struct DogObject *dog);
void UpdateDogBesideWaitThenRoam(struct DogObject *dog);
void UpdateDogBesideHopThenRoam(struct DogObject *dog);
void UpdateDogBesideAUEnd(struct DogObject *dog);
void UpdateDogBesideAUEndMidway(struct DogObject *dog);
void UpdateDogBesideWait(struct DogObject *dog);
void UpdateDogBesideReply(struct DogObject *dog, s32 kind);
void UpdateDogBesideReplyEx(struct DogObject *dog, s32 kind, BOOL picksNext);

// Picks the next reply once in 50 calls.
static inline void UpdateDogBesideReplyAtRandom_inline(struct DogObject *dog, s32 kind) {
    UpdateDogBesideReplyEx(dog, kind, PickRandomBelow_inline(0x32) == 0);
}
