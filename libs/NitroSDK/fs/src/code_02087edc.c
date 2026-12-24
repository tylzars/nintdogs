#include "code_02087edc.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"
#include "code_020879f4.h"
#include "sound_archive_open_and_lookup.h"

// non-matching: size: 28 bytes smaller (0x8c vs 0xa8); 11 words differ (first +0x1c)
BOOL func_02087edc(FSFile *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = OS_DisableInterrupts();
    v3 = (((struct Unk02087e90 *) a0)->mUnk_0c & 1) != 0;
    if (v3 != 0) {
        v1 = ((struct Unk02087e90 *) a0)->mUnk_08->mUnk_18 != ((struct Unk02087e90 *) a0);
        if (v1 != 0) {
            ((struct Unk02087e90 *) a0)->mUnk_0c = ((struct Unk02087e90 *) a0)->mUnk_0c | 4;
        }
        do {
            SleepThread((u16 *) ((struct Unk02087e90 *) a0)->mUnk_18);
            v4 = (((struct Unk02087e90 *) a0)->mUnk_0c & 1) != 0;
        } while (v4 != 0);
    }
    OS_RestoreInterrupts(v2);
    if (v1 != 0) {
        return (BOOL) (FSi_ExecuteSyncCommand((FSFile *) ((struct Unk02087e90 *) a0)));
    }
    return (BOOL) (((struct Unk02087e90 *) a0)->mUnk_14 == 0);
}
