#include "code_020867a8.h"
#include "code_020652a4.h"
#include "code_02087000.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02086f9c.h"

u8 gArchivePathDelimiter[] = ":/";

s32 ReadNextDirectoryItem(FSFile *file) {
    struct FSDirEntry *entry;
    s32 nameLength;
    u8 lengthBuf;
    u16 dirId;
    SyncReadParam readParam;

    entry = file->mArg.e.mEntry;
    readParam.mArc = file->mArc;
    readParam.mPos = file->mProp.h.mPos;
    CopyArchiveTableBytes(&readParam, &lengthBuf, 1);
    entry->mNameLength = lengthBuf & FS_NAME_MAX;
    entry->mIsDirectory = (lengthBuf >> 7) & 1;
    nameLength = entry->mNameLength;
    if (nameLength == 0) {
        return ARCHIVE_RESULT_FAILED;
    }
    if (file->mArg.e.mSkipString != 0) {
        readParam.mPos += nameLength;
    } else {
        CopyArchiveTableBytes(&readParam, entry->mName, nameLength);
        entry->mName[entry->mNameLength] = 0;
    }
    if (entry->mIsDirectory != 0) {
        CopyArchiveTableBytes(&readParam, &dirId, 2);
        entry->mUnk_00.h.mArc = file->mArc;
        entry->mUnk_00.h.mOwnId = dirId & 0xfff;
        entry->mUnk_00.h.mIndex = 0;
        entry->mUnk_00.h.mPos = 0;
    } else {
        entry->mUnk_00.d.mId.mArc = file->mArc;
        entry->mUnk_00.d.mId.mFileId = file->mProp.h.mIndex;
        file->mProp.h.mIndex++;
    }
    file->mProp.h.mPos = readParam.mPos;
    return ARCHIVE_RESULT_SUCCESS;
}

static inline int IsPathNameChar_inline(u32 nameChar) {
    int result;

    result = 0;
    if (nameChar != 0 && nameChar != '/' && nameChar != '\\') {
        result = 1;
    }
    return result;
}

s32 FindEntryByPath(FSFile *file) {
    u32 findDirectory;
    struct FSDirEntry entry;
    const u8 *path;
    u32 value;
    s32 nameLength;
    u32 firstChar;
    FileCommandData *result;

    findDirectory = file->mFindDirectory;
    path = file->mPath;
    TranslateCommand(file, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
    for (firstChar = *path; firstChar != 0; path += (*path != 0) ? 1 : 0, firstChar = *path) {
        for (nameLength = 0; value = path[nameLength], IsPathNameChar_inline(value); nameLength++) {
        }
        if (value != 0 || findDirectory != 0) {
            value = 1;
        }
        if (nameLength == 0) {
            return ARCHIVE_RESULT_FAILED;
        }
        if (firstChar == '.') {
            if (nameLength == 1) {
                path += 1;
                continue;
            }
            if ((nameLength == 2) & (path[1] == '.')) {
                if (file->mProp.h.mOwnId != 0) {
                    SetFileDirectoryByNumber(file, file->mParentId);
                }
                path += 2;
                continue;
            }
        }
        if (nameLength > FS_NAME_MAX) {
            return ARCHIVE_RESULT_FAILED;
        }
        file->mArg.e.mEntry = &entry;
        file->mArg.e.mSkipString = 0;
        do {
            if (TranslateCommand(file, ARCHIVE_COMMAND_LIST_DIR_ENTRY) != ARCHIVE_RESULT_SUCCESS) {
                return ARCHIVE_RESULT_FAILED;
            }
        } while (value != entry.mIsDirectory || nameLength != entry.mNameLength ||
                 FSi_StrNICmp(path, entry.mName, nameLength) != 0);
        if (value != 0) {
            file->mArg = entry.mUnk_00;
            path += nameLength;
            TranslateCommand(file, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
        } else {
            if (findDirectory != 0) {
                return ARCHIVE_RESULT_FAILED;
            }
            result = file->mResult;
            result->d.mId = entry.mUnk_00.d.mId;
            return ARCHIVE_RESULT_SUCCESS;
        }
    }
    if (findDirectory == 0) {
        return ARCHIVE_RESULT_FAILED;
    }
    *file->mResult = file->mProp;
    return ARCHIVE_RESULT_SUCCESS;
}

enum PathOffset { PATH_OFFSET_START };

static inline s32 IsFileDirectory_inline(FSFile *file) {
    return (file->mStat & FILE_STAT_IS_DIRECTORY) ? 1 : 0;
}

static inline s32 GetArchiveNameLength_inline(u32 name) {
    if (name <= 0xff) {
        return 1;
    }
    if (name <= 0xff00) {
        return 2;
    }
    return 3;
}

s32 BuildFullPath(FSFile *file) {
    FSArchive *arc;
    FileCommandData *arg;
    u32 dirId;
    u32 fileId;
    u32 i;
    u32 dirCount;
    u32 childId;
    s32 pathLength;
    u8 *buf;
    u32 pos;
    struct FSDirEntry entry;
    FSFile dirFile;

    arg = &file->mArg;
    arc = file->mArc;
    InitFile(&dirFile);
    dirFile.mArc = file->mArc;
    if (IsFileDirectory_inline(file)) {
        dirId = file->mProp.h.mOwnId;
        fileId = FS_NO_DIR;
    } else {
        fileId = file->mProp.w.mUnk_00;
        if (arg->b.mTotalLen != 0) {
            dirId = arg->b.mDirId;
        } else {
            i = 0;
            dirCount = 0;
            dirId = FS_NO_DIR;
            do {
                SetFileDirectoryByNumber(&dirFile, i);
                if (i == 0) {
                    dirCount = dirFile.mParentId;
                }
                dirFile.mArg.e.mEntry = &entry;
                dirFile.mArg.e.mSkipString = 1;
                while (TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
                    if (entry.mIsDirectory == 0 && entry.mUnk_00.d.mId.mFileId == fileId) {
                        dirId = dirFile.mProp.h.mOwnId;
                        break;
                    }
                }
            } while (dirId == FS_NO_DIR && ++i < dirCount);
        }
    }
    if (dirId == FS_NO_DIR) {
        arg->b.mTotalLen = 0;
        return ARCHIVE_RESULT_FAILED;
    }
    if (arg->b.mTotalLen == 0) {
        pathLength = 0;
        if (arc->mName <= 0xff) {
            pathLength += 1;
        } else if (arc->mName <= 0xff00) {
            pathLength += 2;
        } else {
            pathLength += 3;
        }
        pathLength += 2;
        if (fileId != FS_NO_DIR) {
            pathLength += entry.mNameLength;
        }
        childId = dirId;
        if (dirId != 0) {
            SetFileDirectoryByNumber(&dirFile, dirId);
            do {
                SetFileDirectoryByNumber(&dirFile, dirFile.mParentId);
                dirFile.mArg.e.mEntry = &entry;
                dirFile.mArg.e.mSkipString = 1;
                while (TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
                    if (entry.mIsDirectory != 0 && entry.mUnk_00.h.mOwnId == childId) {
                        pathLength += entry.mNameLength + 1;
                        break;
                    }
                }
                childId = dirFile.mProp.h.mOwnId;
            } while (childId != 0);
        }
        arg->b.mTotalLen = pathLength + 1;
        arg->b.mDirId = dirId;
    }
    buf = arg->b.mBuf;
    if (buf == NULL) {
        return ARCHIVE_RESULT_SUCCESS;
    }
    pos = arg->b.mTotalLen;
    if (arg->b.mBufLen < pos) {
        return ARCHIVE_RESULT_FAILED;
    }
    {
        enum PathOffset offset = PATH_OFFSET_START;
        s32 nameSize = GetArchiveNameLength_inline(arc->mName);

        MI_CpuCopy8(arc, buf, nameSize);
        MI_CpuCopy8(gArchivePathDelimiter, buf + (offset + nameSize), 2);
    }
    SetFileDirectoryByNumber(&dirFile, dirId);
    if (fileId != FS_NO_DIR) {
        dirFile.mArg.e.mEntry = &entry;
        dirFile.mArg.e.mSkipString = 0;
        while (TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
            if (entry.mIsDirectory == 0 && entry.mUnk_00.d.mId.mFileId == fileId) {
                break;
            }
        }
        {
            u32 entryLength = entry.mNameLength + 1;

            MI_CpuCopy8(entry.mName, buf + pos - entryLength, entryLength);
            pos -= entryLength;
        }
    } else {
        (buf + pos)[-1] = 0;
        pos--;
    }
    while (dirId != 0) {
        SetFileDirectoryByNumber(&dirFile, dirFile.mParentId);
        dirFile.mArg.e.mEntry = &entry;
        dirFile.mArg.e.mSkipString = 0;
        (buf + pos)[-1] = '/';
        pos--;
        while (TranslateCommand(&dirFile, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == ARCHIVE_RESULT_SUCCESS) {
            if (entry.mIsDirectory != 0 && entry.mUnk_00.h.mOwnId == dirId) {
                u32 dirNameLength = entry.mNameLength;

                MI_CpuCopy8(entry.mName, buf + pos - dirNameLength, dirNameLength);
                pos -= dirNameLength;
                break;
            }
        }
        dirId = dirFile.mProp.h.mOwnId;
    }
    return ARCHIVE_RESULT_SUCCESS;
}
