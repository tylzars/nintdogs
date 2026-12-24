#include "code_020c52a8.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

void SNDi_LockMutex(void) {
    LockMutex(&sSndMutex);
}

void SNDi_UnlockMutex(void) {
    UnlockMutex(&sSndMutex);
}
