#include "lock_word_unlock_core.h"
#include "card_enable_and_result.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts_IrqAndFiq(u32 a);
u32 OS_DisableInterrupts_IrqAndFiq(void);
u32 OS_RestoreInterrupts(u32 a);

s32 OSi_DoUnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq) {
    u32 savedIrqState;

    if (lockID != lockp->mOwnerID) {
        return -2;
    }
    if (disableFiq) {
        savedIrqState = OS_DisableInterrupts_IrqAndFiq();
    } else {
        savedIrqState = OS_DisableInterrupts();
    }
    lockp->mOwnerID = 0;
    if (ctrlFuncp != NULL) {
        ctrlFuncp();
    }
    lockp->mLockFlag = 0;
    if (disableFiq) {
        OS_RestoreInterrupts_IrqAndFiq(savedIrqState);
    } else {
        OS_RestoreInterrupts(savedIrqState);
    }
    return 0;
}
