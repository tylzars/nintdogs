#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct ItemObject;
void GetItemGripPos(struct ItemObject *item, void *dog, void *pos);
void GetHolderGripPos(struct ItemObject *item, u8 *pos);
