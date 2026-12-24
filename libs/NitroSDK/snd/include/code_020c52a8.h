#pragma once

#include "types.h"
#include "reentrant_thread_mutex.h"

extern OSMutex sSndMutex;

void SNDi_UnlockMutex(void);
void SNDi_LockMutex(void);
