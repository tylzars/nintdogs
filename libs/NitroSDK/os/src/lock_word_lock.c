#include "lock_word_lock.h"
#include "lock_word_lock_core.h"

void OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)()) {
    OSi_DoLockByWord(lockID, lockp, ctrlFuncp, FALSE);
}
