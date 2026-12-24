#pragma once

#include "types.h"

extern s32 (*gRemovalCallback)();
extern s32 gRemovalSeen;

s32 CARD_IsPulledOut(void);
void CARD_SetPulledOutCallback(s32 (*callback)());
