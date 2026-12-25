#include "vram_lock_init_and_release.h"
#include "card_enable_and_result.h"

extern u16 OSi_vramLockId[9];
extern u32 gVramLockedBanks;
u32 OS_DisableInterrupts(void);
s32 OsCountZeroBits(u32 a);
u32 OS_RestoreInterrupts(u32 a);

u32 gVramLockedBanks;
u16 OSi_vramLockId[9];

void OSi_InitVramExclusive(void) {
    s32 bankIndex;

    gVramLockedBanks = 0;
    for (bankIndex = 0; bankIndex < 9; bankIndex++) {
        OSi_vramLockId[bankIndex] = 0;
    }
}

void OSi_UnlockVram(u16 bank, u16 lockId) {
    u32 banks;
    u32 enabled;
    s32 bankIndex;

    enabled = OS_DisableInterrupts();
    banks = bank & gVramLockedBanks & 0x1ff;
    for (;;) {
        u32 keepMask;
        bankIndex = 31 - OsCountZeroBits(banks);
        if (bankIndex < 0) {
            break;
        }
        keepMask = ~(1 << bankIndex);
        banks &= keepMask;
        if (lockId == OSi_vramLockId[bankIndex]) {
            OSi_vramLockId[bankIndex] = 0;
            gVramLockedBanks &= keepMask;
        }
    }

    OS_RestoreInterrupts(enabled);
}
