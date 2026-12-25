#include "mounted_archive_unmount.h"
#include "archive_unload.h"
#include "archive_name_release.h"

void FS_ReleaseArchiveName(FSArchive *arc);

u32 ArchiveUnload(FSArchive *archive) {
    if (!FS_UnloadArchive(archive)) {
        return FALSE;
    }
    FS_ReleaseArchiveName(archive);
    return TRUE;
}
