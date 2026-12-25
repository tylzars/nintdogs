#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"

struct ParticleEmitter;
struct ItemObject;
struct Unk020b114cB;
struct DogShowCamera;
struct ItemPhysicsParams;

extern s32 gPotBreakVelocity;

void InitDogShowCamera();
void SetDogShowCameraDogView(struct DogShowCamera *camera, s32 view);
void EnterDogShowCameraState(struct DogShowCamera *camera, s32 state);
void UpdatePotState(struct ItemObject *item);
void UpdatePotFlight(struct ItemObject *item);
void CatchOrFreePot(struct ItemObject *item, s32 dogIndex);
void BouncePotOffWall(struct ItemObject *item, Vec3 *normal);
