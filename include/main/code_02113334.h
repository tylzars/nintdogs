#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

void UpdatePianoItemSound(struct ItemObject *item);
s32 GetPianoCameraDog(struct ItemObject *item);
void InitBallCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void PushBallCOffDog(struct ItemObject *item, Vec3 *push);
void BounceBallCOnFloor(struct ItemObject *item, Vec3 *push);
void BounceBallCOffWall(struct ItemObject *item, Vec3 *push);
void NopCatchBallC(void);
void UpdateBallCFlight(struct ItemObject *item);
void UpdateBallCState(struct ItemObject *item);
