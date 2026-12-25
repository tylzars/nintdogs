#include "code_0207e124.h"
#include "code_02087530.h"
#include "code_02087670.h"

void FS_ReleaseArchiveName(FSArchive *arc);

u32 ArchiveUnload(FSArchive *archive) {
    if (!FS_UnloadArchive(archive)) {
        return FALSE;
    }
    FS_ReleaseArchiveName(archive);
    return TRUE;
}
