#pragma once

#include "types.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"

struct ItemObject;
struct Unk0207d42cB;

extern const u32 gMBoxHandleNodeName[];
extern const u32 gMBoxDrumNodeName[];

void InitMBoxAItem(struct ItemObject *item, struct Unk0207d42cB **heap);
