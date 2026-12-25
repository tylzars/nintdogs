#pragma once

#include "types.h"
#include "code_02073090.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020703a4.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02071050.h"
#include "thread_creation_and_scheduling.h"
#include "code_02073090.h"

struct Unk02087e90;
struct Unk02087f84;

struct Unk02087e90 {
    /* 00 */ FSFile mUnk_00;
    /* 44 */ u8 *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ FSArchive *mUnk_4c;
    /* 50 */ s32 *mUnk_50;
};

extern NNSFndList data_021508c8;
extern OSMutex data_021508d4;

void func_0207353c(NNSSndStrmPlayer *a0);
void func_020735dc(NNSSndStrmPlayer *a0);
