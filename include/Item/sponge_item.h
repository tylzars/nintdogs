#pragma once

#include "sound_archive_setup.h"

struct ItemObject;
struct ParticleEmitter;

extern s16 gSpongeMinStylusMove;
extern s32 gSpongeHitRadius;
extern s32 gSpongeScale;
extern s32 gSpongePlaneOffset;
extern Vec3 gSpongeState2TiltAxis;
extern Vec3 gSpongeState3TiltAxis;

void UpdateShowerItemState(struct ItemObject *item);
void UpdateSpongeEmitter40(struct ParticleEmitter *emitter);
void InitSpongeItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveSpongeItem(struct ItemObject *item);
void EnterSpongeItemAwaitTouch(struct ItemObject *item);
void EnterSpongeItemState(struct ItemObject *item);
void UpdateSpongeItemAwaitTouch(struct ItemObject *item);
void UpdateSpongeItemDrag(struct ItemObject *item);
void UpdateSpongeItemState(struct ItemObject *item);
