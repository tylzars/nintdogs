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

struct DogAcceArcFile;
struct DogAcceArcFile {
    /* 00 */ FSFile mFile;
    /* 44 */ u8 *mBuffer;
    /* 48 */ s32 mArcName;
    /* 4c */ FSArchive *mArchive;
    /* 50 */ s32 *mHeap;
};

extern NNSFndList sStrmCommandList;
extern OSMutex sStrmMutex;

void func_0207353c(NNSSndStrmPlayer *a0);
void func_020735dc(NNSSndStrmPlayer *a0);
