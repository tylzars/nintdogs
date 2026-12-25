#include "code_02080534.h"
#include "code_020652a4.h"
#include "code_020802f8.h"
#include "console_type_detection.h"
#include "memory_arena_bounds_and_init.h"

s32 OS_InitArenaEx(void) {
    s32 v1;

    OS_SetArenaHi(2, OS_GetInitArenaHi(2));
    OS_SetArenaLo(2, GetInitArenaLo(2));
    if (OSi_MainExArenaEnabled != 0 && SYSTEM_WORK_PTR->mWmBootBuf.mBootType != 2 &&
        (v1 = OS_GetConsoleType() & 3) != 1) {
        return v1;
    }
    OS_SetProtectionRegion1(0x200002b);
    return OS_SetProtectionRegion2(0x23e0021);
}
