#include "code_020645f0.h"

WMArm9Buf *func_02063dd0(void);
u32 OS_RestoreInterrupts(u32 a);
s32 WMi_CheckInitialized(void);
u32 OS_DisableInterrupts(void);

s32 SetIndCallback(WirelessMessageCallback callback) {
    u32 enabled = OS_DisableInterrupts();
    s32 result = WMi_CheckInitialized();

    if (result != 0) {
        OS_RestoreInterrupts(enabled);
        return result;
    }
    func_02063dd0()->mIndicationCallback = (void (*)(void *)) callback;
    OS_RestoreInterrupts(enabled);
    return 0;
}

s32 SetPortCallback(u16 port, WirelessMessageCallback callback, void *arg) {
    u32 enabled = OS_DisableInterrupts();
    s32 result = WMi_CheckInitialized();
    WMArm9Buf *work;

    if (result != 0) {
        OS_RestoreInterrupts(enabled);
        return result;
    }
    work = func_02063dd0();
    work->mPortCallbacks[port] = (WirelessPortCallback) callback;
    work->mPortCallbackArgs[port] = arg;
    OS_RestoreInterrupts(enabled);
    return 0;
}
