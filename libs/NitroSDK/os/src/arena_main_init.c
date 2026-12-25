#include "initial_arena_bounds.h"
#include "arena_main_init.h"
#include "arena_initialized_flag.h"
#include "arena_bounds_setters.h"

void OS_SetArenaLo(OSArenaId id, void *newLo);
void *GetInitArenaLo(u32 arenaId);
void OS_SetArenaHi(OSArenaId id, void *newHi);

void OS_InitArena(void) {
    if (OSi_Initialized) {
        return;
    }
    OSi_Initialized = TRUE;
    OS_SetArenaHi(0, OS_GetInitArenaHi(0));
    OS_SetArenaLo(0, GetInitArenaLo(0));
    OS_SetArenaLo(2, NULL);
    OS_SetArenaHi(2, NULL);
    OS_SetArenaHi(3, OS_GetInitArenaHi(3));
    OS_SetArenaLo(3, GetInitArenaLo(3));
    OS_SetArenaHi(4, OS_GetInitArenaHi(4));
    OS_SetArenaLo(4, GetInitArenaLo(4));
    OS_SetArenaHi(5, OS_GetInitArenaHi(5));
    OS_SetArenaLo(5, GetInitArenaLo(5));
    OS_SetArenaHi(6, OS_GetInitArenaHi(6));
    OS_SetArenaLo(6, GetInitArenaLo(6));
}
