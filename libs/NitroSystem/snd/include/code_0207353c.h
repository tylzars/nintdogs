#pragma once

#include "code_02073090.h"
#include "thread_creation_and_scheduling.h"

struct DogAcceArcFile {
    /* 00 */ FSFile mFile;
    /* 44 */ u8 *mBuffer;
    /* 48 */ s32 mArcName;
    /* 4c */ FSArchive *mArchive;
    /* 50 */ s32 *mHeap;
};

extern NNSFndList sStrmCommandList;
extern OSMutex sStrmMutex;

void func_020735dc(NNSSndStrmPlayer *a0);
void func_0207353c(NNSSndStrmPlayer *a0);
