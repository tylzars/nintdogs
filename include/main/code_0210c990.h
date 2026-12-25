#pragma once

#include "types.h"

struct ItemObject;
struct Motion;

#define BALLOON_SCALE_FULL 0x1806
// x, y and z scale of a balloon: smallest and full
#define BALLOON_SCALE_MIN 0x4ce

struct BalloonViewAxis {
    /* 0 */ Vec3 mAxis;
};

struct BalloonBurstChances {
    /* 0 */ s32 mChances[3];
};

extern struct BalloonBurstChances gBalloonBurstChances;

void GrabBalloon(struct ItemObject *item, s32 dogIndex);
void UpdateBalloonInflation(struct ItemObject *item);
void UpdateBalloonInView(struct ItemObject *item);
void UpdateHeldBalloon(struct ItemObject *item);
BOOL IsBalloonVelocityOver(struct Motion *motion, s32 limit);
void UpdateBalloonFlight(struct ItemObject *item);
