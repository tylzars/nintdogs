#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

void UpdateDogCircleReplyWait(struct DogObject *dog);
void UpdateDogCircleReplyKeepAway(struct DogObject *dog);
void UpdateDogCircleReplyCircle(struct DogObject *dog);
void UpdateDogCircleReplyBite(struct DogObject *dog);
void UpdateDogCallDog(struct DogObject *dog);
void UpdateDogCallDogFollow(struct DogObject *dog);
void UpdateDogCallReplyWait(struct DogObject *dog);
void UpdateDogCallReplyKeepAway(struct DogObject *dog);
void UpdateDogCallReplyCall(struct DogObject *dog);

static inline BOOL IsDogCallDogState_inline(s32 state) {
    if (state >= 0x289 && state <= 0x28a) {
        return TRUE;
    }
    return FALSE;
}

// Roams again once the other dog has left those states.
static inline void EndDogCallReply_inline(struct DogObject *dog, struct DogObject *other) {
    if (other != NULL) {
        if (IsDogCallDogState_inline(other->mState)) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}
