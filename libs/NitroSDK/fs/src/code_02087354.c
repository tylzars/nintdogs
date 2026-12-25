#include "code_02087354.h"
#include "code_02065194.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0207353c.h"
#include "code_0207f3ec.h"
#include "code_02087670.h"

s32 func_02087354(FSArchive *a0) {
    s32 v1;
    s32 v3;

    v1 = OS_DisableInterrupts();
    v3 = !HasArchiveFlag_inline(a0, 8);
    if (v3 != 0) {
        if (HasArchiveFlag_inline(a0, 0x10)) {
            a0->mFlag |= 0x40;
            do {
                SleepThread(&a0->mStatQ);
            } while (HasArchiveFlag_inline(a0, 0x40));
        } else {
            a0->mFlag |= 8;
        }
    }
    OS_RestoreInterrupts(v1);
    return v3;
}
