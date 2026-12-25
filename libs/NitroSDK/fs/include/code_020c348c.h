#pragma once

#include "types.h"

struct ItemObject;
struct DogShowCamera;

void BouncePotOffWall(struct ItemObject *item, Vec3 *normal);
void CatchOrFreePot(struct ItemObject *item, s32 dogIndex);
void UpdatePotFlight(struct ItemObject *item);
void UpdatePotState(struct ItemObject *item);
void EnterDogShowCameraState(struct DogShowCamera *camera, s32 state);
void SetDogShowCameraDogView(struct DogShowCamera *camera, s32 view);
void InitDogShowCamera();
