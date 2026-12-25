#include "arena_extended_init.h"
#include "card_common_init.h"
#include "initial_arena_bounds.h"
#include "arena_bounds_setters.h"

s32 OS_InitArenaEx(void) {
    s32 consoleType;

    OS_SetArenaHi(2, OS_GetInitArenaHi(2));
    OS_SetArenaLo(2, GetInitArenaLo(2));
    if (OSi_MainExArenaEnabled && SYSTEM_WORK_PTR->mWmBootBuf.mBootType != 2 &&
        (consoleType = OS_GetConsoleType() & 3) != 1) {
        return consoleType;
    }
    OS_SetProtectionRegion1(0x200002b);
    return OS_SetProtectionRegion2(0x23e0021);
}
