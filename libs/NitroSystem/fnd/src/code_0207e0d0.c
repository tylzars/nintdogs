#include "code_0207e0d0.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

void *func_0207e0d0(u8 *a0) {
    void *v1;
    struct Unk0207e0d0Y b0;

    v1 = 0;
    InitFile((FSFile *) (&b0));
    if (FS_OpenFile((FSFile *) (&b0), a0) != 0) {
        v1 = (void *) (b0.mUnk_08->mUnk_58 + b0.mUnk_20);
        FS_CloseFile((FSFile *) (&b0));
    }
    return v1;
}
