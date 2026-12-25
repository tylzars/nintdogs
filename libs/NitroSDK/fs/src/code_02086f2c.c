#include "code_02086f2c.h"
#include "code_020867a8.h"

s32 ReadAtFilePosition(FSFile *file) {
    FSArchive *arc;
    u32 position;
    u32 len;
    void *dst;
    position = file->mPosition;
    len = file->mArg.w.mUnk_08;
    arc = file->mArc;
    dst = file->mArg.p.mUnk_00;
    file->mPosition = position + len;
    return arc->mRead(arc, dst, position, len);
}

s32 WriteAtFilePosition(FSFile *file) {
    FSArchive *arc;
    u32 position;
    u32 len;
    const void *src;
    position = file->mPosition;
    len = file->mArg.w.mUnk_08;
    arc = file->mArc;
    src = file->mArg.p.mUnk_00;
    file->mPosition = position + len;
    return arc->mWrite(arc, src, position, len);
}
