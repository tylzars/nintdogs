#include "code_0207f124.h"
#include "code_02065194.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts_IrqAndFiq(u32 a);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts_IrqAndFiq(void);
s32 MI_SwapWord(u16 a, OSLockWord *b);

s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFiq) {
    u32 enabled;
    s32 prevValue;

    if (disableFiq) {
        enabled = OS_DisableInterrupts_IrqAndFiq();
    } else {
        enabled = OS_DisableInterrupts();
    }
    prevValue = MI_SwapWord(lockID, lockp);
    if (prevValue == 0) {
        if (ctrlFuncp != NULL) {
            ctrlFuncp();
        }
        lockp->mOwnerID = lockID;
    }
    if (disableFiq) {
        OS_RestoreInterrupts_IrqAndFiq(enabled);
    } else {
        OS_RestoreInterrupts(enabled);
    }
    return prevValue;
}
