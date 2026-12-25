#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020aa218.h"

struct DogObject;
struct ItemObject;
struct RoadCopyCounts;
struct RoadAreaModels;
struct ItemHeldParams;
struct BallBHeldParams;
struct Unk0215a080;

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

extern const struct RoadCopyCounts gRoadCopyCounts;
extern const s32 gRoadModelSpacings[];
extern const struct RoadAreaModels gRoadAreaModels[];
extern struct BallBHeldParams gBallBHeldParams;
extern struct Unk0215a080 *gRoad;

void UpdateBallBState(struct ItemObject *item);
void CollideBallB(struct ItemObject *item);
void UpdateBallBFlight(struct ItemObject *item);
void GrabBallB(struct ItemObject *item, s32 dogIndex);
void BounceBallBOffWall(struct ItemObject *item, Vec3 *push);
void BounceBallBOnFloor(struct ItemObject *item, Vec3 *hit);
void BounceBallBOffDog(struct ItemObject *item, Vec3 *push);
void InitBallBItem(struct ItemObject *item, NNSFndHeapHandle heap);
