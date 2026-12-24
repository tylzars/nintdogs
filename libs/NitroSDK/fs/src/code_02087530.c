#include "code_02087530.h"
#include "archive_register_load_and_command_queue.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_02087034.h"
#include "code_02087354.h"

// non-matching: size: 16 bytes smaller (0xb8 vs 0xc8); 34 words differ (first +0x4)
s32 func_02087530(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = OS_DisableInterrupts();
    v2 = (*(s32 *) ((u8 *) a0 + 0x10) & 2) != 0;
    if (v2 != 0) {
        v3 = func_02087354(a0, *(s32 *) ((u8 *) a0 + 0x10));
        *(s32 *) ((u8 *) a0 + 0x10) |= 0x80;
        v4 = *(s32 *) ((u8 *) a0 + 0x18);
        switch (v4) {
            case 0:
                break;
            default:
                do {
                    v5 = *(s32 *) ((u8 *) v4 + 4);
                    func_02087274((FSFile *) ((struct Unk02087e90 *) v4), (FSResult) 3);
                    v4 = v5;
                } while (v5 != 0);
                break;
        }
        *(s32 *) ((u8 *) a0 + 0x18) = 0;
        if (v3 != 0) {
            ResumeArchive(a0);
        }
        *(s32 *) ((u8 *) a0 + 0x1c) = 0;
        *(s32 *) ((u8 *) a0 + 0x20) = 0;
        *(s32 *) ((u8 *) a0 + 0x24) = 0;
        *(s32 *) ((u8 *) a0 + 0x28) = 0;
        *(s32 *) ((u8 *) a0 + 0x2c) = 0;
        *(s32 *) ((u8 *) a0 + 0x34) = 0;
        *(s32 *) ((u8 *) a0 + 0x30) = *(s32 *) ((u8 *) a0 + 0x34);
        *(s32 *) ((u8 *) a0 + 0x10) &= ~0xa2;
    }
    OS_RestoreInterrupts(v1);
    return 1;
}
