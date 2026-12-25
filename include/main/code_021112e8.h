#pragma once

#include "code_020aa218.h"

struct RestRotation;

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

void InitTdogItem(struct ItemObject *item, s32 *heap);
void RemoveTdog(struct ItemObject *item);
void EnterTdogState(struct ItemObject *object);
void BounceTdogOffDog(struct ItemObject *item, Vec3 *push);
void BounceTdogOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation);
void BounceTdogOffWall(struct ItemObject *item, Vec3 *push);
void CatchTdogOnDogTouch(struct ItemObject *item, s32 dogIndex);
void TurnTdogAxes(struct ItemObject *item);
void HoldTdogBeforeCamera(struct ItemObject *item);
void UpdateDraggedTdog(struct ItemObject *item);
void UpdateFreeTdog(struct ItemObject *item);
void CollideTdog(struct ItemObject *item);
void UpdateTdogState(struct ItemObject *item);
