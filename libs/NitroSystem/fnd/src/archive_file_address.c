#include "archive_file_address.h"
#include "file_open_read_and_seek.h"
#include "archive_memory_load.h"

void *ArchiveFileGetAddress(char *path) {
    void *address;
    FSFile file;

    address = NULL;
    InitFile(&file);
    if (FS_OpenFile(&file, path)) {
        address = ((struct NNSFndArchive *) file.mArc)->mFileImage + file.mProp.file.mStart;
        FS_CloseFile(&file);
    }
    return address;
}
