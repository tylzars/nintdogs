#pragma once

#include "code_020b23f4.h"

struct ItemObject;

struct BallHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct BallHeldParams gBallHeldParams;

void UpdateBallState(struct ItemObject *item);
