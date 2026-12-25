#pragma once

#include "sound_archive_setup.h"
#include "DogCamera/camera_dog_search.h"

struct ItemObject;

struct BallBHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct BallBHeldParams gBallBHeldParams;

void InitBallBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void BounceBallBOffDog(struct ItemObject *item, Vec3 *push);
void BounceBallBOnFloor(struct ItemObject *item, Vec3 *hit);
void BounceBallBOffWall(struct ItemObject *item, Vec3 *push);
void GrabBallB(struct ItemObject *item, s32 dogIndex);
void UpdateBallBFlight(struct ItemObject *item);
void CollideBallB(struct ItemObject *item);
void UpdateBallBState(struct ItemObject *item);
