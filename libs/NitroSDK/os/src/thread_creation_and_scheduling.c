#include "code_02065194.h"
#include "code_0207f3ec.h"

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
