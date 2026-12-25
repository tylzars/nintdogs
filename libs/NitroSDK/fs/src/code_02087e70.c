#include "code_02087e70.h"
#include "code_02087f84.h"

void FS_ReadFileAsync(void *file, void *dst, s32 length) {
    ReadFileCore(file, dst, length, TRUE);
}

s32 FS_ReadFile(FSFile *file, void *dst, s32 length) {
    return ReadFileCore(file, dst, length, FALSE);
}
