#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

struct Unk021541a8;
struct Unk021541ac;
struct Unk021541acB;

struct Unk021541acB {
    /* 0 */ struct Unk021541a8 *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
};

struct Unk021541ac {
    /* 0 */ struct Unk021541acB mUnk_00;
};

extern struct Unk021541a8 *arc_list;
extern struct Unk021541ac gCurrentDirectory;

void func_02087670(FSArchive *a0);
