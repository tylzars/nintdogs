#pragma once

#include "code_02071e20.h"

extern char *gMessageFileNames[];
extern struct MessageFiles *gMessageFiles;

void LoadMessageFile(NNSFndHeapHandle heap, s32 fileIndex);
void InitMessageFiles(void *heap);
