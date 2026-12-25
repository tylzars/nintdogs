#pragma once

#include "types.h"

struct ItemObject;
struct RestRotation;

extern s32 gPotBreakVelocity;

void EnterPotState(struct ItemObject *item);
void BouncePotOffDog(struct ItemObject *item, Vec3 *push);
void CollidePotOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation);
