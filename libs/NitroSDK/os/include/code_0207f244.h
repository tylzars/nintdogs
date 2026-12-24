#pragma once

#include "types.h"
#include "lock_word_and_bus_ownership.h"

void OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)());
