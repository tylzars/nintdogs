#include "code_0207e0d0.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

void *ArchiveFileGetAddress(char *path) {
    void *v1;
    FSFile b0;

    v1 = 0;
    InitFile(&b0);
    if (FS_OpenFile(&b0, path) != 0) {
        v1 = ((struct NNSFndArchive *) b0.mArc)->mFileImage + b0.mProp.w.mUnk_04;
        FS_CloseFile(&b0);
    }
    return v1;
}
