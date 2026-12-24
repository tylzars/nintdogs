#include "code_02087e70.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"

void func_02087e80(void *a0, void *a1, s32 a2) {
    ReadFileCore(a0, a1, a2, 1);
}

s32 func_02087e70(FSFile *a0, void *a1, s32 a2) {
    return ReadFileCore(a0, a1, a2, 0);
}
