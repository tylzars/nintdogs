#pragma once

#include "types.h"
#include "code_020bd3bc.h"

struct ItemObject;
struct ItemPickEntry;
struct DogCamera;
void UpdateItemBoxState(struct ItemObject *item);
void EmitItemBoxOpenEffects(struct ItemObject *item);
const struct ItemPickEntry *GetItemBoxContents(struct ItemObject *item);
void RequestDogCameraChoice(struct DogCamera *camera, s32 choice);
void SetupDiscCompeCamera(void *camera);
void UpdateDiscCompeCamera(struct DogCamera *camera);
