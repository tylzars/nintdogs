#pragma once

#include "types.h"
#include "lock_word_and_bus_ownership.h"

void OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)());
