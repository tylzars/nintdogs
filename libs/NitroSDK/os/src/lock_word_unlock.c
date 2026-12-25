#include "lock_word_unlock.h"
#include "lock_word_unlock_core.h"

void OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)()) {
    OSi_DoUnlockByWord(lockID, lockp, ctrlFuncp, FALSE);
}
