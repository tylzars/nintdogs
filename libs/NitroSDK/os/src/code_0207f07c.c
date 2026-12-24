#include "code_0207f07c.h"
#include "console_type_detection.h"
#include "code_0207f1a4.h"
#include "code_0207f244.h"
#include "lock_word_and_bus_ownership.h"

void OS_LockCard(u16 lockID) {
    OS_LockByWord(lockID, &SYSTEM_WORK_PTR->mLockCard, OSi_AllocateCardBus);
}

void OS_UnlockCard(u16 lockID) {
    OS_UnlockByWord(lockID, &SYSTEM_WORK_PTR->mLockCard, OSi_FreeCardBus);
}
