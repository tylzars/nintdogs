#include "sound_mutex_lock.h"
#include "reentrant_thread_mutex.h"
#include "sound_library_init.h"

void SNDi_LockMutex(void) {
    LockMutex(&sSndMutex);
}

void SNDi_UnlockMutex(void) {
    UnlockMutex(&sSndMutex);
}
