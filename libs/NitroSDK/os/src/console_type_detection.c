#include "console_type_detection.h"
#include "cartridge_lock.h"
#include "Save/save_block_loading.h"
#include "card_enable_and_result.h"
#include "emulator_run_check.h"

u32 OS_IsRunOnEmulator(void);
s32 OS_TryLockCartridge(u16 lockID);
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
        if (OS_IsRunOnEmulator()) {
            consoleType = deviceType | 0x10000000;
        } else if (OSi_IsRunOnDebugger()) {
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

// Bit 24 when the cartridge slot holds a ROM that starts "NINTENDO", bit 25 otherwise; read under the cartridge lock.
u32 OSi_GetDeviceType(void) {
    u32 deviceType;
    BOOL isDone;
    u16 cartLockId;
    s32 lockResult;
    u32 savedInterrupts;

    isDone = FALSE;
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
                isDone = TRUE;
            }
        }
        OS_RestoreInterrupts(savedInterrupts);
    } while (!isDone);
    return deviceType;
}

// TRUE when the debugger flag halfword is 1; HW_CHECK_DEBUGGER_SW selects which of two buffers holds it.
u32 OSi_IsRunOnDebugger(void) {
    u16 *address;

    if (*HW_CHECK_DEBUGGER_SW == 0) {
        address = HW_CHECK_DEBUGGER_BUF1;
    } else {
        address = HW_CHECK_DEBUGGER_BUF2;
    }
    return *address == 1;
}
