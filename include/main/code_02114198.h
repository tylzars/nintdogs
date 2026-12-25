#pragma once

#include "types.h"

struct ItemObject;

void BounceBallOffDog(struct ItemObject *item, Vec3 *push);
void BounceBallOnFloor(struct ItemObject *item, Vec3 *push);
void BounceBallOffWall(struct ItemObject *item, Vec3 *push);
void CatchOrFreeBallOnDogTouch(struct ItemObject *item, s32 dogIndex);
void UpdateBallFlight(struct ItemObject *item);
void CollideBall(struct ItemObject *item);
