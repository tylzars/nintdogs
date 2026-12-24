#pragma once

#include "types.h"

s32 OS_TryLockCartridge(u16 lockID);
void OS_UnlockCartridge(s32 lockID);
