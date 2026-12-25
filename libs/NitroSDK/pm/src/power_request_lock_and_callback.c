#include "power_request_lock_and_callback.h"
#include "card_enable_and_result.h"
#include "power_library_init.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

BOOL PMi_Lock(void) {
    u32 enabled = OS_DisableInterrupts();

    if (PMi_Work.mLock != 0) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    PMi_Work.mLock = TRUE;
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

void PMi_WaitBusy(void) {
    volatile s32 *lock = &PMi_Work.mLock;

    while (*lock != 0) {
    }
}

void PMi_DummyCallback(u32 result, void *arg) {
    *(u32 *) arg = result;
}

void PMi_CallCallbackAndUnlock(u32 result) {
    PMCallback cb;
    void *arg;
    s32 lock;
    lock = (&PMi_Work)->mLock;
    cb = (&PMi_Work)->mCallback;
    arg = (&PMi_Work)->mCallbackArg;
    if (lock != 0) {
        (&PMi_Work)->mLock = FALSE;
    }
    if (cb == NULL) {
        return;
    }
    (&PMi_Work)->mCallback = NULL;
    cb(result, arg);
}
