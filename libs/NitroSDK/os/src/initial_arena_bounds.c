#include "initial_arena_bounds.h"
#include "console_type_detection.h"
#include "interrupt_callbacks_and_enable_mask.h"
#include "interrupt_handler_getter.h"
#include "linked_list_add_remove_and_walk.h"

BOOL OSi_MainExArenaEnabled;

void *OS_GetInitArenaHi(s32 arenaId) {
    switch (arenaId) {
        case 0:
            return (void *) 0x23e0000;
        case 2:
            if (!OSi_MainExArenaEnabled || (OS_GetConsoleType() & 3) == 1) {
                return NULL;
            }
            return (void *) 0x2700000;
        case 3:
            return (void *) 0x2000000;
        case 4: {
            u32 systemStackTop = (u32) DTCM_STACKS_END - (u32) SDK_IRQ_STACKSIZE;
            s32 systemStackSize = (s32) SDK_SYS_STACKSIZE;

            if (systemStackSize == 0) {
                u32 arenaHi = (u32) &OSi_IrqThreadQueue;

                if (arenaHi < 0x27c0be0) {
                    arenaHi = 0x27c0be0;
                }
                return (void *) arenaHi;
            }
            if (systemStackSize < 0) {
                return (void *) ((u32) &OSi_IrqThreadQueue - systemStackSize);
            }
            return (void *) (systemStackTop - systemStackSize);
        }
        case 5:
            return (void *) 0x27ff800;
        case 6:
            return (void *) 0x37f8000;
    }
    return NULL;
}

void *GetInitArenaLo(u32 arenaId) {
    switch (arenaId) {
        case 0:
            return (void *) 0x2198860;
        case 2:
            if (!OSi_MainExArenaEnabled || (OS_GetConsoleType() & 3) == 1) {
                return NULL;
            }
            return (void *) 0x2400000;
        case 3:
            return (void *) 0x1ffeb00;
        case 4:
            return (void *) 0x27c0be0;
        case 5:
            return (void *) 0x27ff000;
        case 6:
            return (void *) 0x37f8000;
        case 1:
        default:
            return NULL;
    }
}
