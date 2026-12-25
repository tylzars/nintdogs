#pragma once

#include "types.h"

struct ItemObject;
struct RestRotation;

struct Unk0210d688 {
    /* 00 */ struct ItemPhysicsParams *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
};

extern s32 gPotBreakVelocity;

void EnterPotState(struct ItemObject *item);
void BouncePotOffDog(struct ItemObject *item, Vec3 *push);
void CollidePotOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation);
