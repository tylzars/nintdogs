#pragma once

#include "types.h"

typedef struct {
    /* 00 */ void *mAutoloadListStart;
    /* 04 */ void *mAutoloadListEnd;
    /* 08 */ void *mAutoloadSource;
    /* 0c */ void *mBssStart;
    /* 10 */ void *mBssEnd;
    /* 14 */ void *mCompressedEnd;
    /* 18 */ u32 mVersion;
    /* 1c */ u32 mMagic;
    /* 20 */ u32 mMagicSwapped;
} BuildInfoBlock;

extern BuildInfoBlock BuildInfo;
extern u8 ARM9_BSS_START[];
