#include "shared_lock_init.h"
#include "registers.h"
#include "real_time_clock_requests.h"
#include "lock_word_unlock.h"
#include "lock_word_lock.h"
#include "console_type_detection.h"
#include "cpu_halfword_copy_clear.h"

void OSi_WaitByLoop(void);
void MIi_CpuClear32(u32 data, void *dest, u32 size);

BOOL gLockInitialized;

void OS_InitLock(void) {
    OSLockWord *lockWord;
    volatile u32 zero;

    if (gLockInitialized) {
        return;
    }
    gLockInitialized = TRUE;
    SYSTEM_WORK->mLockInit.mLockFlag = 0;
    OS_LockByWord(0x7e, &SYSTEM_WORK->mLockInit, NULL);
    lockWord = &SYSTEM_WORK->mLockInit;
    while (lockWord->mExtension != 0) {
        OSi_WaitByLoop();
    }
    SYSTEM_WORK->mLockIdFlagMain[0] = 0xffffffff;
    SYSTEM_WORK->mLockIdFlagMain[1] = 0xffff0000;
    zero = 0;
    MIi_CpuClear32(zero, &SYSTEM_WORK->mLockVramC, 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    OS_UnlockByWord(0x7e, &SYSTEM_WORK->mLockInit, NULL);
    OS_LockByWord(0x7f, &SYSTEM_WORK->mLockInit, NULL);
}
