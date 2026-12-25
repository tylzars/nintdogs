#pragma once

#include "types.h"

struct ItemObject;

extern s32 gRopeCorrectionScales[];

extern s32 gRopeSweepHeight;
extern s32 gRopeMinSpeed;

void HitDogsWithRope(struct ItemObject *item);
void SignalRopeSweep(struct ItemObject *item);
void CheckRopeJumps(struct ItemObject *item);
void UpdateRopeItemPoints(struct ItemObject *item);
