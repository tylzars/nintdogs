#include "code_020802f8.h"
#include "console_type_detection.h"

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
