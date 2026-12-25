#pragma once

#include "types.h"
#include "code_020aa218.h"

struct ItemObject;
struct RestRotation;
struct TdogNodeName;
struct ItemHeldParams;
struct TdogHeldParams;

struct TdogNodeName {
    /* 00 */ s32 mFirstWord;
    /* 04 */ s32 mSecondWord;
    /* 08 */ s32 mThirdWord;
    /* 0c */ s32 mFourthWord;
    /* 10 */ s32 pad_10[1];
};

struct TdogHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct TdogHeldParams gTdogHeldParams;
extern u8 gTdogLeftLegNodeName[];
extern u8 gTdogRightLegNodeName[];
extern u8 gTdogLeftArmNodeName[];
extern u8 gTdogTailNodeName[];
extern u8 gTdogRightArmNodeName[];
extern u8 gTdogNeckNodeName[];
extern u8 gTdogRootNodeName[];
extern u8 *gTdogNodeNames[];

void UpdateTdogState(struct ItemObject *item);
void CollideTdog(struct ItemObject *item);
void UpdateFreeTdog(struct ItemObject *item);
void UpdateDraggedTdog(struct ItemObject *item);
void HoldTdogBeforeCamera(struct ItemObject *item);
void TurnTdogAxes(struct ItemObject *item);
void CatchTdogOnDogTouch(struct ItemObject *item, s32 dogIndex);
void BounceTdogOffWall(struct ItemObject *item, Vec3 *push);
void BounceTdogOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation);
void BounceTdogOffDog(struct ItemObject *item, Vec3 *push);
void EnterTdogState(struct ItemObject *object);
void RemoveTdog(struct ItemObject *item);
void InitTdogItem(struct ItemObject *item, s32 *heap);
