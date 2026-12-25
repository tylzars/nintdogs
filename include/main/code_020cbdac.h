#pragma once

#include "code_02071e20.h"

struct MessageFiles {
    /* 00 */ s32 mKeptMask;
    /* 04 */ struct MessageFile *mMessages[14];
};

extern char *gMessageFileNames[];
extern struct MessageFiles *gMessageFiles;

void LoadMessageFile(NNSFndHeapHandle heap, s32 fileIndex);
void InitMessageFiles(void *heap);
