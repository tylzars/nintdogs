#include "code_020c52a8.h"
#include "reentrant_thread_mutex.h"
#include "sound_lock_init_and_command_channel.h"

void SNDi_LockMutex(void) {
    LockMutex(&sSndMutex);
}

void SNDi_UnlockMutex(void) {
    UnlockMutex(&sSndMutex);
}
