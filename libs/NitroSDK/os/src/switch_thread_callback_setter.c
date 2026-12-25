#include "card_enable_and_result.h"
#include "thread_creation_and_scheduling.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

SwitchThreadCallback SetSwitchThreadCallback(SwitchThreadCallback callback) {
    u32 enabled;
    SwitchThreadCallback prevCallback;

    enabled = OS_DisableInterrupts();
    prevCallback = gThreadSystem.mSwitchCallback;
    gThreadSystem.mSwitchCallback = callback;
    OS_RestoreInterrupts(enabled);
    return prevCallback;
}
