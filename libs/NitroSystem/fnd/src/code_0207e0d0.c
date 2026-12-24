#include "code_0207e0d0.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

void *func_0207e0d0(char *a0) {
    void *v1;
    FSFile b0;

    v1 = 0;
    InitFile(&b0);
    if (FS_OpenFile(&b0, a0) != 0) {
        v1 = ((struct Unk0207e154Z *) b0.mArc)->mUnk_58 + b0.mProp.w.mUnk_04;
        FS_CloseFile(&b0);
    }
    return v1;
}
