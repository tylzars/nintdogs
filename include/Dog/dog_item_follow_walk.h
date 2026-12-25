#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

// state frames after which a dog at its view spot walks off toward the edge
#define DOG_VIEW_SPOT_FRAME_LIMIT 0x258
// frames after which a walk to the edge ends
#define DOG_WALK_TO_EDGE_FRAME_LIMIT 0x190
// moves off while near the focused dog, else turns to face it
#define DOG_WATCH_KEEP_AWAY 0
// only turns to face the focused dog
#define DOG_WATCH_FACE 1

#define DOG_ITEM_HEIGHT_LOW 0
#define DOG_ITEM_HEIGHT_MIDDLE 1
#define DOG_ITEM_HEIGHT_HIGH 2

extern s8 gDogLookModesByCondition[];

BOOL UpdateDogFollowItem(struct DogObject *dog, s32 stateBase, s32 heightLevel, s32 walkFlags, BOOL useSubAnim,
                         BOOL canRandomState, BOOL setPointTargets, BOOL pullHard, BOOL checkSide);

static inline void SetDogToEdgeByRandomLevel_inline(struct DogObject *dog) {
    s32 level;

    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
            break;
        case 1:
            SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
            break;
        case 2:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
            break;
        case 3:
            SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
            break;
    }
}

// Ends the action or trick number 1, if the dog is on it.
static inline void ClearDogActionOne_inline(struct DogObject *dog) {
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    } else if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        ClearDogAction(dog);
    }
}

static inline void PickDogWeightedState_inline(struct DogObject *dog) {
    SetDogToEdgeByRandomLevel_inline(dog);
    ClearDogActionOne_inline(dog);
}
