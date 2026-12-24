#include "code_020c52a8.h"
#include "reentrant_thread_mutex.h"
#include "thread_creation_and_scheduling.h"

void func_020c52bc(void) {
    LockMutex((OSMutex *) sSndMutex);
}

void func_020c52a8(void) {
    UnlockMutex((OSMutex *) sSndMutex);
}
