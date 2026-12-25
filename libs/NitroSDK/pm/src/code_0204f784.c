#include "code_0204f784.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

BOOL StartDogPairReplyState(struct DogObject *dog) {
    struct DogObject *other;
    s32 reaction;

    other = GetDogTargetDog(dog);
    if (!other) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog) != 0) {
        if (GetDogAnimSubPose(dog) == 0) {
            SetDogState(dog, 0x2fe);
        }
        return TRUE;
    }
    reaction = PickDogReaction(dog, other);
    switch (reaction) {
        case 2:
            if (GetDogAnimSubPose(dog) == 0) {
                SetDogState(dog, 0x2ff);
            }
            return TRUE;
        case 1:
            if (GetDogAnimSubPose(dog) == 0) {
                SetDogState(dog, 0x2fe);
            }
            return TRUE;
        case 0:
            SetDogState(dog, 0x300);
            return TRUE;
    }
    return FALSE;
}
