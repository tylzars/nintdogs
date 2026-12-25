#include "Dog/dog_pair_play_reply.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL StartDogPairReplyState(struct DogObject *dog) {
    struct DogObject *other;
    s32 reaction;

    other = GetDogTargetDog(dog);
    if (other == NULL) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog)) {
        if (GetDogAnimSubPose(dog) == 0) {
            SetDogState(dog, DOG_STATE_PAIR_PLAY_WAIT_LOOK_AROUND);
        }
        return TRUE;
    }
    reaction = PickDogReaction(dog, other);
    switch (reaction) {
        case 2:
            if (GetDogAnimSubPose(dog) == 0) {
                SetDogState(dog, DOG_STATE_PAIR_PLAY_WAIT_WATCH);
            }
            return TRUE;
        case 1:
            if (GetDogAnimSubPose(dog) == 0) {
                SetDogState(dog, DOG_STATE_PAIR_PLAY_WAIT_LOOK_AROUND);
            }
            return TRUE;
        case 0:
            SetDogState(dog, DOG_STATE_PAIR_PLAY_WAIT_BACK_OFF_CALL);
            return TRUE;
    }
    return FALSE;
}
