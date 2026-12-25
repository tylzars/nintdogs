#pragma once

#include "code_020aa218.h"

struct RoadCopyCounts {
    /* 0 */ u8 mSceneryCounts[0x2];
    /* 2 */ u8 mAreaModelCount;
};

struct RoadAreaModels {
    /* 00 */ s8 mSceneryModelIds[2][8];
    /* 10 */ s8 mAreaModelId;
    /* 11 */ u8 mUnk_11[0x7];
};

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
