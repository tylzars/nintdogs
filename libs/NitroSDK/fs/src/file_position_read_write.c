#include "file_position_read_write.h"

s32 ReadAtFilePosition(FSFile *file) {
    FSArchive *arc;
    u32 position;
    u32 len;
    void *dst;
    position = file->mPosition;
    len = file->mArg.transfer.mLength;
    arc = file->mArc;
    dst = file->mArg.transfer.mBuffer;
    file->mPosition = position + len;
    return arc->mRead(arc, dst, position, len);
}

s32 WriteAtFilePosition(FSFile *file) {
    FSArchive *arc;
    u32 position;
    u32 len;
    const void *src;
    position = file->mPosition;
    len = file->mArg.transfer.mLength;
    arc = file->mArc;
    src = file->mArg.transfer.mBuffer;
    file->mPosition = position + len;
    return arc->mWrite(arc, src, position, len);
}
