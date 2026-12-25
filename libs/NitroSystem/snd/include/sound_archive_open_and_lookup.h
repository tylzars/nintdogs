#pragma once

#include "file_command_handlers.h"

// Pointer to the T that starts offset bytes after base.
#define PTR_AT(T, base, offset) ((T *) ((offset) + (u8 *) (base)))

// Playback settings of a sequence: bank, volume, priorities and player number.
typedef struct NNSSndSeqParam {
    /* 0 */ u16 mBankNo;
    /* 2 */ u8 mVolume;
    /* 3 */ u8 mChannelPrio;
    /* 4 */ u8 mPlayerPrio;
    /* 5 */ u8 mPlayerNo;
    /* 6 */ u16 mReserved;
} NNSSndSeqParam;

// Sequence entry of the info block: the file holding the sequence data and its playback settings.
typedef struct NNSSndArcSeqInfo {
    /* 00 */ u32 mFileId;
    /* 04 */ NNSSndSeqParam mParam;
} NNSSndArcSeqInfo;

// Entry of the info block for a sequence archive: the file that holds it.
typedef struct NNSSndArcSeqArcInfo {
    /* 0 */ u32 mFileId;
} NNSSndArcSeqArcInfo;

// A bank entry of the info block: the file and the wave archives the bank uses.
typedef struct NNSSndArcBankInfo {
    /* 00 */ u32 mFileId;
    /* 04 */ u16 mWaveArcNo[4];
} NNSSndArcBankInfo;

// Wave archive entry of the info block: the file in the low 24 bits and the flags (bit 0 loads single waves).
typedef struct NNSSndArcWaveArcInfo {
    /* 00 */ u32 mFileId : 24;
    /* 03 */ u32 mFlags : 8;
} NNSSndArcWaveArcInfo;

// Item of a group: type (NNSSndArcGroupItemType), load flags and number.
typedef struct NNSSndArcGroupItem {
    /* 00 */ u8 mType;
    /* 01 */ u8 mLoadFlag;
    /* 04 */ u32 mIndex;
} NNSSndArcGroupItem;

// Group entry of the info block: mCount items.
typedef struct NNSSndArcGroupInfo {
    /* 00 */ u32 mCount;
    /* 04 */ NNSSndArcGroupItem mItem[1];
} NNSSndArcGroupInfo;

// Player entry of the info block: playable sequences, allocatable channels and heap size.
typedef struct NNSSndArcPlayerInfo {
    /* 00 */ u8 mSeqMax;
    /* 02 */ u16 mAllocChBitFlag;
    /* 04 */ u32 mHeapSize;
} NNSSndArcPlayerInfo;

// File table entry: offset and size in the archive file, and the address it is loaded at.
typedef struct NNSSndArcFileInfo {
    /* 00 */ u32 mOffset;
    /* 04 */ u32 mSize;
    /* 08 */ void *mMem;
    /* 0c */ u32 mReserved;
} NNSSndArcFileInfo;

// The file table of a sound archive: mCount entries of file info (mFiles).
typedef struct NNSSndArcFat {
    /* 00 */ u8 mBlockHeader[8];
    /* 08 */ u32 mCount;
    /* 0c */ NNSSndArcFileInfo mFiles[1];
} NNSSndArcFat;

// Info block: offsets of the sequence, sequence archive, bank, wave archive, player and group tables.
typedef struct NNSSndArcInfo {
    /* 00 */ u8 mBlockHeader[8];
    /* 08 */ u32 mSeqOffset;
    /* 0c */ u32 mSeqArcOffset;
    /* 10 */ u32 mBankOffset;
    /* 14 */ u32 mWaveArcOffset;
    /* 18 */ u32 mPlayerInfoOffset;
    /* 1c */ u32 mGroupInfoOffset;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
} NNSSndArcInfo;

// Symbol block of a sound archive; only a pointer to it is kept.
typedef struct NNSSndArcSymbol NNSSndArcSymbol;

// The header of a sound archive file: where the symbol, info, FAT and file image blocks are.
typedef struct NNSSndArcHeader {
    /* 00 */ u8 mFileHeader[0x10];
    /* 10 */ u32 mSymbolDataOffset;
    /* 14 */ u32 mSymbolDataSize;
    /* 18 */ u32 mInfoOffset;
    /* 1c */ u32 mInfoSize;
    /* 20 */ u32 mFatOffset;
    /* 24 */ u32 mFatSize;
    /* 28 */ u32 mFileImageOffset;
    /* 2c */ u32 mFileImageSize;
} NNSSndArcHeader;

// Sound archive.
typedef struct NNSSndArc {
    /* 00 */ NNSSndArcHeader mHeader;
    /* 30 */ u32 mFileOpen;
    /* 34 */ FSFile mFile;
    /* 78 */ FSFileID mFileId;
    /* 80 */ NNSSndArcFat *mFat;
    /* 84 */ NNSSndArcSymbol *mSymbol;
    /* 88 */ NNSSndArcInfo *mInfo;
} NNSSndArc;

typedef struct ArcOffsetTable {
    /* 00 */ u32 mCount;
    /* 04 */ u32 mOffset[1];
} ArcOffsetTable;

extern NNSSndArc *sCurrent;

NNSSndArcSeqInfo *ArcGetSeqInfo(s32 seqNo);
NNSSndArcSeqArcInfo *ArcGetSeqArcInfo(s32 seqArcNo);
NNSSndArcBankInfo *ArcGetBankInfo(s32 bankNo);
NNSSndArcWaveArcInfo *ArcGetWaveArcInfo(s32 waveArcNo);
NNSSndArcPlayerInfo *ArcGetPlayerInfo(s32 playerNo);
NNSSndArcGroupInfo *ArcGetGroupInfo(s32 groupNo);
u32 ArcGetFileSize(u32 fileId);
s32 ArcReadFile(u32 fileId, void *buffer, u32 size, u32 offset);
void *ArcGetFileAddress(u32 fileId);
void ArcSetFileAddress(u32 fileId, void *address);
void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void FatDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SymbolDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
