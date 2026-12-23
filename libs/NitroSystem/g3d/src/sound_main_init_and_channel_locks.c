#include "sound_main_init_and_channel_locks.h"

extern u32 sCaptureLock;

BOOL NNS_SndLockCapture(u32 captures) {
    if (captures & sCaptureLock) {
        return FALSE;
    }
    sCaptureLock |= captures;
    return TRUE;
}
