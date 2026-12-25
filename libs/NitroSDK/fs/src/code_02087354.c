#include "code_02087354.h"
#include "code_02065194.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0207353c.h"
#include "code_0207f3ec.h"
#include "code_02087670.h"

BOOL SuspendArchive(FSArchive *arc) {
    s32 enabled;
    s32 wasRunning;

    enabled = OS_DisableInterrupts();
    wasRunning = !HasArchiveFlag_inline(arc, 8);
    if (wasRunning != 0) {
        if (HasArchiveFlag_inline(arc, 0x10)) {
            arc->mFlag |= 0x40;
            do {
                SleepThread(&arc->mStatQ);
            } while (HasArchiveFlag_inline(arc, 0x40));
        } else {
            arc->mFlag |= 8;
        }
    }
    OS_RestoreInterrupts(enabled);
    return wasRunning;
}
