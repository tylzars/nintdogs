#pragma once

#include "sound_archive_setup.h"

struct ItemObject;
struct RestRotation;

extern s32 gToyBirdOffsetZ;
extern s32 gToyBirdOffsetY;
extern struct ItemHeldParams gToyBirdCaughtParams;

void InitToyBirdItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveToyBirdItem(struct ItemObject *item);
void EnterToyBirdState(struct ItemObject *item);
void BounceToyBirdOffDog(struct ItemObject *item, Vec3 *push);
void BounceToyBirdOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation);
void BounceToyBirdOffWall(struct ItemObject *item, Vec3 *normal);
void CatchOrFreeToyBird(struct ItemObject *item, s32 dogIndex);
void UpdateDraggedToyBird(struct ItemObject *item);
void UpdateToyBirdFlight(struct ItemObject *item);
void CollideToyBird(struct ItemObject *item);
void UpdateToyBirdState(struct ItemObject *item);
