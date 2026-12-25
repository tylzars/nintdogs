#include "file_read_calls.h"
#include "file_open_read_and_seek.h"

void FS_ReadFileAsync(void *file, void *dst, s32 length) {
    ReadFileCore(file, dst, length, TRUE);
}

s32 FS_ReadFile(FSFile *file, void *dst, s32 length) {
    return ReadFileCore(file, dst, length, FALSE);
}
