#pragma once

#include "types.h"

struct DogObject;

BOOL PickDogFacingHopFollowNext(struct DogObject *dog);
BOOL IsDogBesideReplyStandOrSitState(struct DogObject *dog);
s32 GetDogBodyPointKind(struct DogObject *dog, struct DogObject *otherDog);
BOOL SetDogEvent15State(struct DogObject *dog);
BOOL PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog);

static inline BOOL IsDogBesideReplyState_inline(s32 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return FALSE;
    }
    if (state >= 0x2a1 && state <= 0x2cc) {
        return TRUE;
    }
    return FALSE;
}
