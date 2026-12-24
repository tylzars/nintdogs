#include "code_02087670.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "sound_archive_open_and_lookup.h"

void func_02087670(FSArchive *a0) {
    s32 v1;
    struct Unk021541a8 *v2;
    struct Unk021541a8 *v3;
    struct Unk021541a8 *v4;

    if (((struct Unk021541a8 *) a0)->mUnk_00 == 0) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = ((struct Unk021541a8 *) a0)->mUnk_04;
    if (v2) {
        v2->mUnk_08 = ((struct Unk021541a8 *) a0)->mUnk_08;
    }
    v3 = ((struct Unk021541a8 *) a0)->mUnk_08;
    if (v3) {
        v3->mUnk_04 = ((struct Unk021541a8 *) a0)->mUnk_04;
    }
    ((struct Unk021541a8 *) a0)->mUnk_00 = 0;
    ((struct Unk021541a8 *) a0)->mUnk_08 = 0;
    ((struct Unk021541a8 *) a0)->mUnk_04 = ((struct Unk021541a8 *) a0)->mUnk_08;
    ((struct Unk021541a8 *) a0)->mUnk_10 = ((struct Unk021541a8 *) a0)->mUnk_10 & ~1;
    if (gCurrentDirectory.mUnk_00.mUnk_00 == ((struct Unk021541a8 *) a0)) {
        gCurrentDirectory.mUnk_00.mUnk_08 = 0;
        v4 = arc_list;
        gCurrentDirectory.mUnk_00.mUnk_06 = 0;
        gCurrentDirectory.mUnk_00.mUnk_00 = v4;
        gCurrentDirectory.mUnk_00.mUnk_04 = 0;
    }
    OS_RestoreInterrupts(v1);
}
