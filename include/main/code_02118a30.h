#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020aa218.h"

struct ItemObject;
struct Unk020b114cB;
struct ItemHeldParams;
struct Unk0214a388;
struct DollHeldParams;
struct Unk0214a3d0;

struct DollHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern u8 *gDollNodeNames[];
extern struct Unk0214a388 gDollNodeLengths[];
extern struct DollHeldParams gDollHeldParams;
extern struct Unk0214a3d0 gShoeEPhysicsParams[];
extern struct Unk0214a3d0 gEarthPhysicsParams[];
extern struct Unk0214a3d0 gTissuePhysicsParams[];
extern struct Unk0214a3d0 gMoaiPhysicsParams[];
extern struct Unk0214a3d0 gMeteoPhysicsParams[];
extern struct Unk0214a3d0 gCameraPhysicsParams[];
extern struct Unk0214a3d0 gTBearPhysicsParams[];
extern struct Unk0214a3d0 gGoldPhysicsParams[];
extern struct Unk0214a3d0 gDiamondPhysicsParams[];
extern struct Unk0214a3d0 gPhotoFramePhysicsParams[];
extern struct Unk0214a3d0 gItemPhysicsParamsFromBookA[];

void UpdateDollState(struct ItemObject *item);
void CollideDoll(struct ItemObject *item);
void UpdateDollFlight(struct ItemObject *item);
void CatchOrFreeDollOnDogTouch(struct ItemObject *item, s32 dogIndex);
void BounceDollOffWall(struct ItemObject *item, Vec3 *push);
void BounceDollOnFloor(struct ItemObject *item, Vec3 *push, struct Unk020b114cB *restRotation);
void BounceDollOffDog(struct ItemObject *item, Vec3 *push);
void EnterDollState(struct ItemObject *object);
void RemoveDollItem(struct ItemObject *item);
void InitTDollItem(void *object, s32 *heap);
void InitAlienItem(void *object, s32 *heap);
void InitDollItem(void *object, s32 *heap, s32 kind, s32 physicsRow, s32 dollKind);
void InitBookAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPhotoFrameItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitDiamondItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitGoldItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitTBearItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCameraItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMeteoItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMoaiItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitTissueItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitEarthItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeEItem(struct ItemObject *item, NNSFndHeapHandle heap);

struct PhysicsItemHeldParams;

struct PhysicsItemHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct PhysicsItemHeldParams gPhysicsItemHeldParams;
extern struct Unk0214a3d0 gItemPhysicsParams[];
extern struct Unk0214a3d0 gBoneBPhysicsParams[];
extern struct Unk0214a3d0 gBoneCPhysicsParams[];
extern struct Unk0214a3d0 gBoneDPhysicsParams[];
extern struct Unk0214a3d0 gTwigPhysicsParams[];
extern struct Unk0214a3d0 gShuttlePhysicsParams[];
extern struct Unk0214a3d0 gBoxIAPhysicsParams[];
extern struct Unk0214a3d0 gBoxIBPhysicsParams[];
extern struct Unk0214a3d0 gBoxICPhysicsParams[];
extern struct Unk0214a3d0 gBottlePhysicsParams[];
extern struct Unk0214a3d0 gShoeAPhysicsParams[];
extern struct Unk0214a3d0 gShoeBPhysicsParams[];
extern struct Unk0214a3d0 gShoeCPhysicsParams[];
extern struct Unk0214a3d0 gShoeDPhysicsParams[];

void InitShoeDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBottleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitTwigItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoxICItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoxIBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoxIAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShuttleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void UpdatePhysicsItemState(struct ItemObject *item);
void CollidePhysicsItem(struct ItemObject *item);
void UpdatePhysicsItemFlight(struct ItemObject *item);
void UpdateDraggedPhysicsItem(struct ItemObject *item);
void UpdateHeldPhysicsItem(struct ItemObject *item);
void TurnShuttleAround(struct ItemObject *item);
void CatchOrFreePhysicsItemOnDogTouch(struct ItemObject *item, s32 dogIndex);
void BouncePhysicsItemOffWall(struct ItemObject *item, Vec3 *push);
void BouncePhysicsItemOnFloor(struct ItemObject *item, Vec3 *push, struct Unk020b114cB *restRotation);
void BouncePhysicsItemOffDog(struct ItemObject *item, Vec3 *push);
void EnterPhysicsItemState(struct ItemObject *object);
void RemovePhysicsItem(struct ItemObject *item);
