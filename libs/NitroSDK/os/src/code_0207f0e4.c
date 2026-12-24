#include "code_0207f0e4.h"
#include "console_type_detection.h"
#include "code_0207f0b4.h"
#include "code_0207f124.h"
#include "code_0207f1b4.h"
#include "lock_word_and_bus_ownership.h"

void func_0207f104(s32 a0) {
    ((s32(*)(s32, OSLockWord *, void (*)(void), BOOL)) OSi_DoUnlockByWord)(a0, &SYSTEM_WORK_PTR->mLockCartridge,
                                                                           OSi_FreeCartridgeBus, 1);
}

s32 func_0207f0e4(u16 a0) {
    return OSi_DoTryLockByWord(a0, &SYSTEM_WORK_PTR->mLockCartridge, OSi_AllocateCartridgeBus, 1);
}
