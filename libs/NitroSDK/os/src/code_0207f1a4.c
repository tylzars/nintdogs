#include "code_0207f1a4.h"
#include "code_0207f1b4.h"

void OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)()) {
    OSi_DoUnlockByWord(lockID, lockp, ctrlFuncp, FALSE);
}
