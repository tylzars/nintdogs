#pragma once

#include "types.h"

// stat 7, the clean coat, at its full value
#define DOG_CLEAN_MAX 0x2710
struct Unk02081174;
struct ItemObject;

void UpdateBrushEmitter55(struct Unk02081174 *emitter);
void UpdateBrushEmitter87(struct Unk02081174 *emitter);
void AddBrushedDogStat7(struct ItemObject *item, void *dog);
