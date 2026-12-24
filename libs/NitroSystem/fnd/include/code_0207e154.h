#pragma once

#include "types.h"
#include "archive_memory_load.h"
#include "sound_archive_open_and_lookup.h"

struct Unk0207e154Y {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0207e154X {
    /* 0 */ struct Unk0207e154Y mUnk_00;
    /* 8 */ u32 mUnk_08;
};

struct Unk0207e154Z {
    /* 00 */ FSArchive mUnk_00;
    /* 50 */ NNSiFndArchiveHeader *mUnk_50;
    /* 54 */ struct Unk0207e154X *mUnk_54;
    /* 58 */ u8 *mUnk_58;
};

s32 ArchiveLoadFromMemory(void *archive, char *name, NNSiFndArchiveHeader *header);
