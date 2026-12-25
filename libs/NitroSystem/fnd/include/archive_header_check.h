#pragma once

#include "types.h"

// Values of NNSiFndArchiveHeader.mSignature, mByteOrder and mVersion that ArchiveHeaderMatches accepts, and the kind
// words of the three blocks (the ASCII tags "NARC", "BTAF", "BTNF" and "GMIF" as words).
#define ARCHIVE_HEADER_SIGNATURE 0x4352414e

#define ARCHIVE_HEADER_BYTE_ORDER 0xfffe

#define ARCHIVE_HEADER_VERSION 0x100

#define ARCHIVE_BLOCK_FAT 0x46415442
#define ARCHIVE_BLOCK_FNT 0x464e5442
#define ARCHIVE_BLOCK_IMAGE 0x46494d47
// Size of the kind and size words in front of each block's data.
#define ARCHIVE_BLOCK_HEADER_SIZE 8

typedef struct NNSiFndArchiveHeader {
    /* 00 */ u32 mSignature;
    /* 04 */ u16 mByteOrder;
    /* 06 */ u16 mVersion;
    /* 08 */ u32 mFileSize;
    /* 0c */ u16 mHeaderSize;
    /* 0e */ u16 mDataBlocks;
} NNSiFndArchiveHeader;

u32 ArchiveHeaderMatches(NNSiFndArchiveHeader *header);
