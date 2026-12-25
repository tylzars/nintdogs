#pragma once

#include "types.h"

#define ARCHIVE_FLAG_TABLES_IN_MEMORY 4

// Size in bytes of an open FSFile
#define FILE_SIZE(opened) ((opened).mProp.file.mEnd - (opened).mProp.file.mStart)

typedef struct FSArchive FSArchive;

typedef struct SyncReadParam {
    /* 00 */ FSArchive *mArc;
    /* 04 */ u32 mPos;
} SyncReadParam;

typedef struct FSFileID {
    /* 00 */ FSArchive *mArc;
    /* 04 */ u32 mFileId;
} FSFileID;

// A 12-byte area that FSFile.mProp, FSFile.mArg and the lookups through FSFile.mResult read in a different layout for
// each command: h directory position, d file id, e directory entry, b path buffer, w three words, file an open file,
// range an open by range, transfer a read or write, p pointer and two sizes or positions.
typedef union FileCommandData {
    struct {
        /* 00 */ u32 mUnk_00;
        /* 04 */ u32 mUnk_04;
        /* 08 */ u32 mUnk_08;
    } w;
    struct {
        /* 00 */ u32 mFileId;
        /* 04 */ u32 mStart;
        /* 08 */ u32 mEnd;
    } file;
    struct {
        /* 00 */ u32 mStart;
        /* 04 */ u32 mEnd;
        /* 08 */ u32 mFileId;
    } range;
    struct {
        /* 00 */ void *mBuffer;
        /* 04 */ u32 mRequestedLength;
        /* 08 */ u32 mLength;
    } transfer;
    struct {
        /* 00 */ FSFileID mId;
        /* 08 */ u32 mUnk_08;
    } d;
    struct {
        /* 00 */ FSArchive *mArc;
        /* 04 */ u16 mOwnId;
        /* 06 */ u16 mIndex;
        /* 08 */ u32 mPos;
    } h;
    struct {
        /* 00 */ struct FSDirEntry *mEntry;
        /* 04 */ BOOL mSkipString;
        /* 08 */ u32 mUnk_08;
    } e;
    struct {
        /* 00 */ u8 *mBuf;
        /* 04 */ u32 mBufLen;
        /* 08 */ u16 mTotalLen;
        /* 0a */ u16 mDirId;
    } b;
    struct {
        /* 00 */ void *mBuffer;
        /* 04 */ s32 mStartPos;
        /* 08 */ s32 mEndPos;
    } p;
} FileCommandData;

struct FSDirEntry {
    /* 00 */ FileCommandData mId;
    /* 0c */ u32 mIsDirectory;
    /* 10 */ u32 mNameLength;
    /* 14 */ u8 mName[0x80];
};

typedef struct FSFile FSFile;

typedef int FSResult;

typedef int FSCommandType;

typedef FSResult (*FS_ARCHIVE_READ_FUNC)(FSArchive *archive, void *dst, u32 src, u32 len);

typedef FSResult (*FS_ARCHIVE_WRITE_FUNC)(FSArchive *archive, const void *src, u32 dst, u32 len);

typedef FSResult (*FS_ARCHIVE_PROC_FUNC)(FSFile *file, FSCommandType command);

typedef struct FSFileLink {
    /* 00 */ FSFile *mPrev;
    /* 04 */ FSFile *mNext;
} FSFileLink;

// A file system file or directory: its link, archive, status, command, error, thread queue, the locations mProp and
// mArg, the position or parent id, the path, a directory flag and the result pointer.
struct FSFile {
    /* 00 */ FSFileLink mLink;
    /* 08 */ FSArchive *mArc;
    /* 0c */ volatile u32 mStat;
    /* 10 */ u32 mCommand;
    /* 14 */ FSResult mError;
    /* 18 */ u16 mQueue;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ FileCommandData mProp;
    union {
        /* 28 */ u32 mPosition;
        /* 28 */ u32 mParentId;
    };
    /* 2c */ FileCommandData mArg;
    /* 38 */ const u8 *mPath;
    /* 3c */ BOOL mFindDirectory;
    /* 40 */ FileCommandData *mResult;
};

// A file system archive: its name, links to other archives, two thread queues, flags, file list, base address, FAT and
// FNT offsets and sizes with their backups, load memory, access functions and mProcFlag.
struct FSArchive {
    /* 00 */ u32 mName;
    /* 04 */ FSArchive *mNext;
    /* 08 */ FSArchive *mPrev;
    /* 0c */ u16 mSyncQ;
    /* 0e */ u16 mStatQ;
    /* 10 */ volatile u32 mFlag;
    /* 14 */ FSFileLink mList;
    /* 1c */ u8 *mBase;
    /* 20 */ u32 mFat;
    /* 24 */ u32 mFatSize;
    /* 28 */ u32 mFnt;
    /* 2c */ u32 mFntSize;
    /* 30 */ u32 mFatBak;
    /* 34 */ u32 mFntBak;
    /* 38 */ u32 mLoadMem;
    /* 3c */ FS_ARCHIVE_READ_FUNC mRead;
    /* 40 */ FS_ARCHIVE_WRITE_FUNC mWrite;
    /* 44 */ FS_ARCHIVE_READ_FUNC mTable;
    /* 48 */ FS_ARCHIVE_PROC_FUNC mProc;
    /* 4c */ u32 mProcFlag;
};

s32 OpenFileFastCommand(FSFile *file);
s32 OpenFileDirectCommand(FSFile *file);
