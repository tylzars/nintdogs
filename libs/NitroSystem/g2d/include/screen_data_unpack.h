#pragma once

#include "code_0206b374.h"

#define FONT_FILE_MAGIC 0x4e465452

// NNSG2dBinaryBlockHeader.mKind values, the ASCII tags "CHAR", "PLTT" and "SCRN" as words.
#define GRAPHICS_BLOCK_CHAR 0x43484152
#define GRAPHICS_BLOCK_PLTT 0x504c5454
#define GRAPHICS_BLOCK_SCRN 0x5343524e

typedef struct NNSG2dBinaryFileHeader {
    /* 00 */ u32 mSignature;
    /* 04 */ u16 mByteOrder;
    /* 06 */ u16 mVersion;
    /* 08 */ u8 mFileSize[4];
    /* 0c */ u16 mHeaderSize;
    /* 0e */ u16 mDataBlocks;
} NNSG2dBinaryFileHeader;

// The header of each part of a binary file: its kind, which FindPartByTag compares, and its size.
typedef struct NNSG2dBinaryBlockHeader {
    /* 00 */ u32 mKind;
    /* 04 */ u32 mSize;
} NNSG2dBinaryBlockHeader;

struct ScreenMapData {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u32 mDataSize;
    /* c */ u16 mData[1];
};

NNSG2dBinaryBlockHeader *FindPartByTag(NNSG2dBinaryFileHeader *file, u32 tag);
u32 NNS_G2dGetUnpackedScreenData(NNSG2dBinaryFileHeader *pNscrFile, void *ppScrData);
