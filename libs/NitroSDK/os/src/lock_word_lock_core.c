#include "lock_word_lock_core.h"
#include "lock_word_try_lock.h"

void OSi_WaitByLoop(void);
s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq);

s32 OSi_DoLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq) {
    s32 previousFlag;

    previousFlag = OSi_DoTryLockByWord(lockID, lockp, ctrlFuncp, disableFiq);
    while (previousFlag > 0) {
        OSi_WaitByLoop();
        previousFlag = OSi_DoTryLockByWord(lockID, lockp, ctrlFuncp, disableFiq);
    }
    return previousFlag;
}
