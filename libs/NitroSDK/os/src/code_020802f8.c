#include "code_020802f8.h"
#include "console_type_detection.h"
#include "code_0207ed20.h"

void *func_020803e0(s32 a0) {
    switch (a0) {
        case 0:
            return (void *) 0x23e0000;
        case 2:
            if (data_021540c0 == 0 || (OS_GetConsoleType() & 3) == 1) {
                return 0;
            }
            return (void *) 0x2700000;
        case 3:
            return (void *) 0x2000000;
        case 4: {
            u32 v1 = (u32) DTCM_STACKS_END - (u32) SDK_IRQ_STACKSIZE;
            s32 v2 = (s32) SDK_SYS_STACKSIZE;

            if (v2 == 0) {
                u32 v3 = (u32) &OSi_IrqThreadQueue;

                if (v3 < 0x27c0be0) {
                    v3 = 0x27c0be0;
                }
                return (void *) v3;
            }
            if (v2 < 0) {
                return (void *) ((u32) &OSi_IrqThreadQueue - v2);
            }
            return (void *) (v1 - v2);
        }
        case 5:
            return (void *) 0x27ff800;
        case 6:
            return (void *) 0x37f8000;
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0xe4 vs 0xe8); 8 words differ (first +0x10)
void *GetInitArenaLo(u32 a0) {
    switch (a0) {
        case 0:
            return (void *) 0x2198860;
        case 2:
            if (data_021540c0 != 0 && (OS_GetConsoleType() & 3) != 1) {
                return (void *) 0x2400000;
            }
            return 0;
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
            return 0;
    }
}
