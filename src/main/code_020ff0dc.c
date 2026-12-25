#include "main/code_020ff0dc.h"
#include "main/code_020fe530.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fc67c.h"
#include "main/code_020fcfac.h"
#include "main/code_020fda08.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/data_02146408.h"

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
