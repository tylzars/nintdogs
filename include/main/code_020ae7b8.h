#pragma once

#include "types.h"

struct ItemObject;

extern s32 gRopeCorrectionScales[];

void UpdateRopeItemPoints(struct ItemObject *item);

#include "code_020aa218.h"

extern s32 gRopeSweepHeight;
extern s32 gRopeMinSpeed;

void CheckRopeJumps(struct ItemObject *item);
void SignalRopeSweep(struct ItemObject *item);
void HitDogsWithRope(struct ItemObject *item);
