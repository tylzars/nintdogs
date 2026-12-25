#include "main/code_020ff0dc.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "main/code_020c6858.h"
#include "main/code_020ff1b4.h"

char *gConsoleMountNames[10] = {"og0", "og1", "og2", "og3", "og4", "og5", "og6", "og7", "og8", "og9"};

// Finds a file, in a mounted console archive when an archive id is given
void *FindConsoleFile(s32 archiveId, char *name) {
    NNSG2dBinaryFileHeader *file;
    NNSG2dBinaryFileHeader *found;
    s32 slot;
    char path[68];

    file = NULL;
    if ((u8) *name == 0) {
        return file;
    }
    if (archiveId == 0) {
        file = FindSceneDirFile(name);
    } else if (gConsoleArchives->mHeapStateRecorded) {
        for (slot = 0; slot < 10; slot++) {
            if ((void *) (&gConsoleArchives->mArchives)[slot].mId == (void *) archiveId) {
                snprintf(path, 0x40, "%s:%s", gConsoleMountNames[slot], name);
                found = ArchiveFileGetAddress(path);
                if (found) {
                    return found;
                }
            }
        }
    }
    return file;
}
