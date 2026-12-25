#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Motion;
struct SoundEmitter;
#define BALLOON_SCALE_FULL 0x1806
// x, y and z scale of a balloon: smallest and full
#define BALLOON_SCALE_MIN 0x4ce
struct ItemObject;
struct BalloonViewAxis;
struct BalloonBurstChances;

struct BalloonViewAxis {
    /* 0 */ Vec3 mAxis;
};

struct BalloonBurstChances {
    /* 0 */ s32 mChances[3];
};

extern struct BalloonBurstChances gBalloonBurstChances;

void UpdateBalloonFlight(struct ItemObject *item);
BOOL IsBalloonVecOutside(struct Motion *vec, s32 limit);
void UpdateHeldBalloon(struct ItemObject *item);
void UpdateBalloonInView(struct ItemObject *item);
void UpdateBalloonInflation(struct ItemObject *item);
void GrabBalloon(struct ItemObject *item, s32 dogIndex);
