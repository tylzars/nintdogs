#pragma once

#include "types.h"

struct DogObject;

void UpdateDogWatchFocusDogState(struct DogObject *dog, s32 watchMode);
void UpdateDogWatchFocusTrot(struct DogObject *dog);
void UpdateDogWatchFocusWait(struct DogObject *dog);
void UpdateDogWatchFocusDig(struct DogObject *dog);
void UpdateDogWatchFocusHopSide(struct DogObject *dog);
void UpdateDogFaceCameraState(struct DogObject *dog, s32 timeStep);
void UpdateDogFaceCameraWait(struct DogObject *dog);
void UpdateDogFaceCameraTurn(struct DogObject *dog);
void UpdateDogFaceOrLungeState(struct DogObject *dog, s32 firstLungeFrame, s32 lastLungeFrame, BOOL canLunge,
                               BOOL canFocus, BOOL canEnd, s32 touchLookMode, s32 idleLookMode);
