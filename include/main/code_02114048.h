#pragma once

#include "DogCamera/camera_dog_search.h"

struct ItemObject;

struct BallHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct BallHeldParams gBallHeldParams;

void UpdateBallState(struct ItemObject *item);
