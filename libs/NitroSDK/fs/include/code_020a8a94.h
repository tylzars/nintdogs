#pragma once

#include "types.h"

struct ItemObject;

void GetItemGripPos(struct ItemObject *item, void *dog, Vec3 *pos);
void GetHolderGripPos(struct ItemObject *item, Vec3 *pos);
