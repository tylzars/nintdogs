#include "code_0207f2ac.h"
#include "registers.h"
#include "types.h"
#include "lock_word_and_bus_ownership.h"
#include "real_time_clock_requests.h"
#include "code_0207f1a4.h"
#include "code_0207f244.h"

void OSi_WaitByLoop(void);
extern s32 gLockInitialized;
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);

s32 gLockInitialized;

void OS_InitLock(void) {
    OSLockWord *lockWord;
    volatile u32 zero;

    if (gLockInitialized != 0) {
        return;
    }
    gLockInitialized = 1;
    SYSTEM_WORK->mLockInit.mLockFlag = 0;
    OS_LockByWord(0x7e, &SYSTEM_WORK->mLockInit, 0);
    lockWord = &SYSTEM_WORK->mLockInit;
    if (lockWord->mExtension != 0) {
        do {
            OSi_WaitByLoop();
        } while (lockWord->mExtension != 0);
    }
    SYSTEM_WORK->mLockIdFlagMain[0] = 0xffffffff;
    SYSTEM_WORK->mLockIdFlagMain[1] = 0xffff0000;
    zero = 0;
    MIi_CpuClear32(zero, &SYSTEM_WORK->mLockVramC, 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    OS_UnlockByWord(0x7e, &SYSTEM_WORK->mLockInit, 0);
    OS_LockByWord(0x7f, &SYSTEM_WORK->mLockInit, 0);
}
