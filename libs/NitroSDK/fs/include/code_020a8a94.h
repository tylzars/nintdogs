#pragma once

#include "types.h"

struct ItemObject;

void GetItemGripPos(struct ItemObject *item, void *dog, void *pos);
void GetHolderGripPos(struct ItemObject *item, u8 *pos);
