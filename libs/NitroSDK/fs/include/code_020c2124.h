#pragma once

#include "types.h"

#define DOG_CAMERA_CHOICE_CIRCLE 0
#define DOG_CAMERA_CHOICE_DOG 1
#define DOG_CAMERA_CHOICE_FIELD 2

struct ItemObject;
struct DogCamera;

struct DiscCameraTimers {
    /* 0 */ s32 mItemShotTimer;
    /* 4 */ s32 mSignalShotTimer;
    /* 8 */ s32 mCatchShotTimer;
    /* c */ s32 mHighShotTimer;
};

extern struct DiscCameraTimers gDiscCameraTimers;

void UpdateItemBoxState(struct ItemObject *item);
void EmitItemBoxOpenEffects(struct ItemObject *item);
const struct ItemPickEntry *GetItemBoxContents(struct ItemObject *item);
void RequestDogCameraChoice(struct DogCamera *camera, s32 choice);
void SetupDiscCompeCamera(void *camera);
void UpdateDiscCompeCamera(struct DogCamera *camera);
