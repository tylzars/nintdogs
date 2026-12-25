#include "cartridge_lock.h"
#include "console_type_detection.h"
#include "cartridge_bus_ownership.h"
#include "lock_word_try_lock.h"
#include "lock_word_unlock_core.h"

void OS_UnlockCartridge(s32 lockID) {
    ((s32(*)(s32, OSLockWord *, void (*)(void), BOOL)) OSi_DoUnlockByWord)(lockID, &SYSTEM_WORK_PTR->mLockCartridge,
                                                                           OSi_FreeCartridgeBus, TRUE);
}

s32 OS_TryLockCartridge(u16 lockID) {
    return OSi_DoTryLockByWord(lockID, &SYSTEM_WORK_PTR->mLockCartridge, OSi_AllocateCartridgeBus, TRUE);
}
