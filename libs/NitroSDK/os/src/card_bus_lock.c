#include "card_bus_lock.h"
#include "console_type_detection.h"
#include "lock_word_unlock.h"
#include "lock_word_lock.h"

void OS_LockCard(u16 lockID) {
    OS_LockByWord(lockID, &SYSTEM_WORK_PTR->mLockCard, OSi_AllocateCardBus);
}

void OS_UnlockCard(u16 lockID) {
    OS_UnlockByWord(lockID, &SYSTEM_WORK_PTR->mLockCard, OSi_FreeCardBus);
}
