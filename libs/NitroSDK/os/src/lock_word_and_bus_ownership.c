#include "lock_word_and_bus_ownership.h"
#include "registers.h"
#include "card_arm7_request_send.h"

void OS_SpinWait(u32 a);

void OSi_AllocateCardBus(void) {
    reg_MI_EXMEMCNT &= ~0x800;
}

void OSi_FreeCardBus(void) {
    reg_MI_EXMEMCNT |= 0x800;
}

u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp) {
    return lockp->mOwnerID;
}

void OSi_WaitByLoop(void) {
    OS_SpinWait(0x1000u);
}
