#include "console_type_detection.h"
#include "code_0207f0e4.h"
#include "main/code_020d0928.h"
#include "code_02065194.h"
#include "code_0207fd10.h"

extern u32 OSi_ConsoleTypeCache;
u32 OS_IsRunOnEmulator(void);
s32 OS_TryLockCartridge(u16 a0);
s32 OS_GetLockID(void);
u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

u32 OSi_ConsoleTypeCache = 0xffffffff;

u32 OS_GetConsoleType(void) {
    u32 deviceType;
    u32 consoleType;

    if (OSi_ConsoleTypeCache == -1) {
        deviceType = OSi_GetDeviceType();
        if (OS_IsRunOnEmulator() != 0) {
            consoleType = deviceType | 0x10000000;
        } else if (OSi_IsRunOnDebugger() != 0) {
            consoleType = deviceType | 0x40000000;
        } else if ((deviceType & 0x1000000) != 0) {
            consoleType = deviceType | 0x20000000;
        } else {
            consoleType = deviceType | 0x80000000;
        }
        OSi_ConsoleTypeCache = consoleType | SYSTEM_WORK_PTR->mMmemCheckerSub;
    }
    return OSi_ConsoleTypeCache;
}

// Repeats, each pass between OS_DisableInterrupts and OS_RestoreInterrupts, until OS_UnlockCartridge has been called
// (it is when OS_TryLockCartridge returns 0). The result has bit 24 set when two words at fixed addresses are
// 0x544e494e and 0x4f444e45, else bit 25.
u32 OSi_GetDeviceType(void) {
    u32 deviceType;
    s32 isDone;
    u16 cartLockId;
    s32 lockResult;
    u32 savedInterrupts;

    isDone = 0;
    cartLockId = OS_GetLockID();
    deviceType = 0;
    do {
        lockResult = -1;
        savedInterrupts = OS_DisableInterrupts();
        if ((OS_ReadOwnerOfLockWord(&SYSTEM_WORK_PTR->mLockCartridge) & 0x40) != 0 ||
            (lockResult = OS_TryLockCartridge(cartLockId)) == 0) {
            if (*(u32 *) 0x8000000 == 0x544e494e && *(u32 *) 0x8000004 == 0x4f444e45) {
                deviceType = 0x1000000;
            } else {
                deviceType = 0x2000000;
            }
            if (lockResult == 0) {
                OS_UnlockCartridge(cartLockId);
                isDone = 1;
            }
        }
        OS_RestoreInterrupts(savedInterrupts);
    } while (isDone == 0);
    return deviceType;
}

// 1 when a halfword is 1; which of two fixed addresses it is read from depends on whether another halfword is 0.
u32 OSi_IsRunOnDebugger(void) {
    u16 *address;

    if (*HW_CHECK_DEBUGGER_SW == 0) {
        address = HW_CHECK_DEBUGGER_BUF1;
    } else {
        address = HW_CHECK_DEBUGGER_BUF2;
    }
    return *address == 1;
}
