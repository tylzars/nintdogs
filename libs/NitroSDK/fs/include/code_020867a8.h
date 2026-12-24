#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02086b68 {
    /* 00 */ FileCommandData mUnk_00;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x80];
};

extern u8 data_0213ce50[];

s32 func_020867a8(FSFile *a0);
s32 func_02086b68(FSFile *a0);
s32 func_02086d84(FSFile *a0);
