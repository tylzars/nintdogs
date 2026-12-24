#include "code_0207f3ec.h"
#include "code_020802f8.h"
#include "code_020805c8.h"
#include "types.h"
#include "console_type_detection.h"
#include "data_021540bc.h"

void OS_SetArenaLo(OSArenaId id, void *newLo);
void *GetInitArenaLo(u32 arenaId);
void OS_SetArenaHi(OSArenaId id, void *newHi);

void OS_InitArena(void) {
    if (OSi_Initialized != 0) {
        return;
    }
    OSi_Initialized = 1;
    OS_SetArenaHi(0, OS_GetInitArenaHi(0));
    OS_SetArenaLo(0, GetInitArenaLo(0));
    OS_SetArenaLo(2, 0);
    OS_SetArenaHi(2, 0);
    OS_SetArenaHi(3, OS_GetInitArenaHi(3));
    OS_SetArenaLo(3, GetInitArenaLo(3));
    OS_SetArenaHi(4, OS_GetInitArenaHi(4));
    OS_SetArenaLo(4, GetInitArenaLo(4));
    OS_SetArenaHi(5, OS_GetInitArenaHi(5));
    OS_SetArenaLo(5, GetInitArenaLo(5));
    OS_SetArenaHi(6, OS_GetInitArenaHi(6));
    OS_SetArenaLo(6, GetInitArenaLo(6));
}
