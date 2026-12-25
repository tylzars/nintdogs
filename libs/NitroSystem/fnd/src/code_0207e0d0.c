#include "code_0207e0d0.h"
#include "code_02087f84.h"
#include "code_0207e154.h"

void *ArchiveFileGetAddress(char *path) {
    void *address;
    FSFile file;

    address = 0;
    InitFile(&file);
    if (FS_OpenFile(&file, path) != 0) {
        address = ((struct NNSFndArchive *) file.mArc)->mFileImage + file.mProp.w.mUnk_04;
        FS_CloseFile(&file);
    }
    return address;
}
