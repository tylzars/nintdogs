#include "code_02087034.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"
#include "code_02088380.h"
#include "sound_archive_open_and_lookup.h"

void func_02087274(FSFile *a0, FSResult a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    func_020883c8(((struct Unk02087e90 *) a0));
    ((struct Unk02087e90 *) a0)->mUnk_0c = ((struct Unk02087e90 *) a0)->mUnk_0c & ~0xf;
    ((struct Unk02087e90 *) a0)->mUnk_14 = ((s32) a1);
    WakeupThread((u16 *) ((struct Unk02087e90 *) a0)->mUnk_18);
    OS_RestoreInterrupts(v1);
}
