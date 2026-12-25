#pragma once

#include "types.h"

struct ItemObject;
struct DogCamera;

extern struct DiscCameraTimers gDiscCameraTimers;

void UpdateItemBoxState(struct ItemObject *item);
void EmitItemBoxOpenEffects(struct ItemObject *item);
const struct ItemPickEntry *GetItemBoxContents(struct ItemObject *item);
void RequestDogCameraChoice(struct DogCamera *camera, s32 choice);
void SetupDiscCompeCamera(void *camera);
void UpdateDiscCompeCamera(struct DogCamera *camera);
