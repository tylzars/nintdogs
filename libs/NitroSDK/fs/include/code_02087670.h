#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

extern FSArchive *arc_list;
extern FileCommandData gCurrentDirectory;

void func_02087670(FSArchive *a0);

static inline s32 func_02087354_inline(FSArchive *a0, u32 a1) {
    return (a0->mFlag & a1) ? 1 : 0;
}
