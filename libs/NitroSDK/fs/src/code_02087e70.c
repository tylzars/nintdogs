#include "code_02087e70.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

void FS_ReadFileAsync(void *file, void *dst, s32 length) {
    ReadFileCore(file, dst, length, 1);
}

s32 FS_ReadFile(FSFile *file, void *dst, s32 length) {
    return ReadFileCore(file, dst, length, 0);
}
