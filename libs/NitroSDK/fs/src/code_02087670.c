#include "code_02087670.h"
#include "code_02065194.h"
#include "sound_archive_open_and_lookup.h"

FSArchive *arc_list;
FileCommandData gCurrentDirectory;

void FS_ReleaseArchiveName(FSArchive *arc) {
    u32 enabled;
    FSArchive *next;
    FSArchive *prev;
    FSArchive *firstArc;

    if (arc->mName == 0) {
        return;
    }
    enabled = OS_DisableInterrupts();
    next = arc->mNext;
    if (next) {
        next->mPrev = arc->mPrev;
    }
    prev = arc->mPrev;
    if (prev) {
        prev->mNext = arc->mNext;
    }
    arc->mName = 0;
    arc->mPrev = NULL;
    arc->mNext = arc->mPrev;
    arc->mFlag &= ~1;
    if (gCurrentDirectory.h.mArc == arc) {
        gCurrentDirectory.h.mPos = 0;
        firstArc = arc_list;
        gCurrentDirectory.h.mIndex = 0;
        gCurrentDirectory.h.mArc = firstArc;
        gCurrentDirectory.h.mOwnId = 0;
    }
    OS_RestoreInterrupts(enabled);
}
