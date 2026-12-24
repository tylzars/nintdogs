#include "code_0207f244.h"
#include "code_0207f254.h"
#include "lock_word_and_bus_ownership.h"

void OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)()) {
    OSi_DoLockByWord(lockID, lockp, ctrlFuncp, 0);
}
