#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02085d14.h"
#include "code_020aa218.h"
#include "screen_data_unpack.h"

struct ItemObject;
void BounceBallOffDog(struct ItemObject *item, Vec3 *push);
void BounceBallOnFloor(struct ItemObject *item, Vec3 *push);
void BounceBallOffWall(struct ItemObject *item, Vec3 *push);
void CatchOrFreeBallOnDogTouch(struct ItemObject *item, s32 dogIndex);
void UpdateBallFlight(struct ItemObject *item);
void CollideBall(struct ItemObject *item);
