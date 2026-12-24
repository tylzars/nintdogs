#include "code_02087670.h"
#include "code_02065194.h"
#include "sound_archive_open_and_lookup.h"

FSArchive *arc_list;
FileCommandData gCurrentDirectory;

void func_02087670(FSArchive *a0) {
    u32 v1;
    FSArchive *v2;
    FSArchive *v3;
    FSArchive *v4;

    if (a0->mName == 0) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = a0->mNext;
    if (v2) {
        v2->mPrev = a0->mPrev;
    }
    v3 = a0->mPrev;
    if (v3) {
        v3->mNext = a0->mNext;
    }
    a0->mName = 0;
    a0->mPrev = 0;
    a0->mNext = a0->mPrev;
    a0->mFlag = a0->mFlag & ~1;
    if (gCurrentDirectory.h.mArc == a0) {
        gCurrentDirectory.h.mPos = 0;
        v4 = arc_list;
        gCurrentDirectory.h.mIndex = 0;
        gCurrentDirectory.h.mArc = v4;
        gCurrentDirectory.h.mOwnId = 0;
    }
    OS_RestoreInterrupts(v1);
}
