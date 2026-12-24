#include "code_0207f0e4.h"
#include "console_type_detection.h"
#include "code_0207f0b4.h"
#include "code_0207f124.h"
#include "code_0207f1b4.h"
#include "lock_word_and_bus_ownership.h"

void OS_UnlockCartridge(s32 lockID) {
    ((s32(*)(s32, OSLockWord *, void (*)(void), BOOL)) OSi_DoUnlockByWord)(lockID, &SYSTEM_WORK_PTR->mLockCartridge,
                                                                           OSi_FreeCartridgeBus, 1);
}

s32 OS_TryLockCartridge(u16 lockID) {
    return OSi_DoTryLockByWord(lockID, &SYSTEM_WORK_PTR->mLockCartridge, OSi_AllocateCartridgeBus, 1);
}
