#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

extern const s32 gWalkItemRadii[3];

void InitWalkItem72(struct ItemObject *item, NNSFndHeapHandle heap);
void InitWalkItem73(struct ItemObject *item, NNSFndHeapHandle heap);
void InitWalkItem74(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveWalkItem(struct ItemObject *item);
void EnterWalkItemState(struct ItemObject *item);
