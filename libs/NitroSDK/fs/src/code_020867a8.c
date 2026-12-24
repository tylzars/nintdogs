#include "code_020867a8.h"
#include "code_020652a4.h"
#include "code_02087000.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02086f9c.h"

u8 data_0213ce50[] = ":/";

s32 func_02086d84(FSFile *a0) {
    struct Unk02086b68 *v1;
    s32 v2;
    s32 v3;
    u8 b0;
    u16 b2;
    SyncReadParam b4;

    v1 = (struct Unk02086b68 *) a0->mArg.e.mEntry;
    b4.mArc = a0->mArc;
    b4.mPos = a0->mProp.h.mPos;
    func_02087034(&b4, &b0, 1);
    v2 = b0;
    v1->mUnk_10 = v2 & FS_NAME_MAX;
    v1->mUnk_0c = (v2 >> 7) & 1;
    v3 = v1->mUnk_10;
    if (v3 == 0) {
        return ARCHIVE_RESULT_FAILED;
    }
    if (a0->mArg.e.mSkipString != 0) {
        b4.mPos = b4.mPos + v3;
    } else {
        func_02087034(&b4, v1->mUnk_14, v3);
        v1->mUnk_14[v1->mUnk_10] = 0;
    }
    if (v1->mUnk_0c != 0) {
        func_02087034(&b4, &b2, 2);
        v1->mUnk_00.h.mArc = a0->mArc;
        v1->mUnk_00.h.mOwnId = b2 & 0xfff;
        v1->mUnk_00.h.mIndex = 0;
        v1->mUnk_00.h.mPos = 0;
    } else {
        v1->mUnk_00.d.mId.mArc = a0->mArc;
        v1->mUnk_00.d.mId.mFileId = a0->mProp.h.mIndex;
        a0->mProp.h.mIndex = a0->mProp.h.mIndex + 1;
    }
    a0->mProp.h.mPos = b4.mPos;
    return ARCHIVE_RESULT_SUCCESS;
}

static inline int func_02086b68_inline(u32 a0) {
    int v1;

    v1 = 0;
    if (a0 != 0 && a0 != '/' && a0 != '\\') {
        v1 = 1;
    }
    return v1;
}

s32 func_02086b68(FSFile *v1) {
    u32 v2;
    struct Unk02086b68 v3;
    const u8 *v4;
    u32 v5;
    s32 v6;
    u32 v7;
    FileCommandData *v8;

    v2 = v1->mFindDirectory;
    v4 = v1->mPath;
    func_020870e4(v1, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
    v7 = *v4;
    if (v7 != 0) {
        do {
            for (v6 = 0; v5 = v4[v6], func_02086b68_inline(v5); v6++) {
            }
            if (v5 != 0 || v2 != 0) {
                v5 = 1;
            }
            if (v6 == 0) {
                return ARCHIVE_RESULT_FAILED;
            }
            if (v7 == '.') {
                if (v6 == 1) {
                    v4 += 1;
                    goto next;
                }
                if ((v6 == 2) & (v4[1] == '.')) {
                    if (v1->mProp.h.mOwnId != 0) {
                        SetFileDirectoryByNumber(v1, v1->mParentId);
                    }
                    v4 += 2;
                    goto next;
                }
            }
            if (v6 > FS_NAME_MAX) {
                return ARCHIVE_RESULT_FAILED;
            }
            v1->mArg.e.mEntry = (struct FSDirEntry *) &v3;
            v1->mArg.e.mSkipString = 0;
            do {
                if (func_020870e4(v1, ARCHIVE_COMMAND_LIST_DIR_ENTRY) != ARCHIVE_RESULT_SUCCESS) {
                    return ARCHIVE_RESULT_FAILED;
                }
            } while (v5 != v3.mUnk_0c || v6 != v3.mUnk_10 || func_02086f9c((u8 *) v4, v3.mUnk_14, v6) != 0);
            if (v5 != 0) {
                v1->mArg = v3.mUnk_00;
                v4 += v6;
                func_020870e4(v1, ARCHIVE_COMMAND_MOVE_DIR_CURSOR);
            } else {
                if (v2 != 0) {
                    return ARCHIVE_RESULT_FAILED;
                }
                v8 = v1->mResult;
                v8->d.mId = v3.mUnk_00.d.mId;
                return ARCHIVE_RESULT_SUCCESS;
            }
        next:
            v4 += (*v4 != 0) ? 1 : 0;
            v7 = *v4;
        } while (v7 != 0);
    }
    if (v2 == 0) {
        return ARCHIVE_RESULT_FAILED;
    }
    *v1->mResult = v1->mProp;
    return ARCHIVE_RESULT_SUCCESS;
}

enum func_020867a8_enum { func_020867a8_enum_0 };

static inline s32 func_020867a8_inline(FSFile *a0) {
    return (a0->mStat & FILE_STAT_IS_DIRECTORY) ? 1 : 0;
}

static inline s32 func_020867a8_inline2(u32 a0) {
    if (a0 <= 0xff) {
        return 1;
    }
    if (a0 <= 0xff00) {
        return 2;
    }
    return 3;
}

s32 func_020867a8(FSFile *a0) {
    FSArchive *v2;
    FileCommandData *v1;
    u32 v5;
    u32 v4;
    u32 v6;
    u32 v7;
    u32 v9;
    s32 v8;
    u8 *v16;
    u32 v17;
    struct Unk02086b68 b4;
    FSFile b152;

    v1 = &a0->mArg;
    v2 = a0->mArc;
    InitFile(&b152);
    b152.mArc = a0->mArc;
    if (func_020867a8_inline(a0)) {
        v5 = a0->mProp.h.mOwnId;
        v4 = FS_NO_DIR;
    } else {
        v4 = a0->mProp.w.mUnk_00;
        if (v1->b.mTotalLen != 0) {
            v5 = v1->b.mDirId;
        } else {
            v6 = 0;
            v7 = 0;
            v5 = FS_NO_DIR;
            do {
                SetFileDirectoryByNumber(&b152, v6);
                if (v6 == 0) {
                    v7 = b152.mParentId;
                }
                b152.mArg.e.mEntry = (struct FSDirEntry *) &b4;
                b152.mArg.e.mSkipString = 1;
                while (func_020870e4(&b152, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == 0) {
                    if (b4.mUnk_0c == 0 && b4.mUnk_00.d.mId.mFileId == v4) {
                        v5 = b152.mProp.h.mOwnId;
                        break;
                    }
                }
            } while (v5 == FS_NO_DIR && ++v6 < v7);
        }
    }
    if (v5 == FS_NO_DIR) {
        v1->b.mTotalLen = 0;
        return ARCHIVE_RESULT_FAILED;
    }
    if (v1->b.mTotalLen == 0) {
        v8 = 0;
        if (v2->mName <= 0xff) {
            v8 += 1;
        } else if (v2->mName <= 0xff00) {
            v8 += 2;
        } else {
            v8 += 3;
        }
        v8 += 2;
        if (v4 != FS_NO_DIR) {
            v8 += b4.mUnk_10;
        }
        v9 = v5;
        if (v5 != 0) {
            SetFileDirectoryByNumber(&b152, v5);
            do {
                SetFileDirectoryByNumber(&b152, b152.mParentId);
                b152.mArg.e.mEntry = (struct FSDirEntry *) &b4;
                b152.mArg.e.mSkipString = 1;
                while (func_020870e4(&b152, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == 0) {
                    if (b4.mUnk_0c != 0 && b4.mUnk_00.h.mOwnId == v9) {
                        v8 += b4.mUnk_10 + 1;
                        break;
                    }
                }
                v9 = b152.mProp.h.mOwnId;
            } while (v9 != 0);
        }
        v1->b.mTotalLen = v8 + 1;
        v1->b.mDirId = v5;
    }
    v16 = v1->b.mBuf;
    if (v16 == 0) {
        return ARCHIVE_RESULT_SUCCESS;
    }
    v17 = v1->b.mTotalLen;
    if (v1->b.mBufLen < v17) {
        return ARCHIVE_RESULT_FAILED;
    }
    {
        enum func_020867a8_enum v10 = func_020867a8_enum_0;
        s32 v11 = func_020867a8_inline2(v2->mName);

        MI_CpuCopy8(v2, v16, v11);
        MI_CpuCopy8(data_0213ce50, v16 + (v10 + v11), 2);
    }
    SetFileDirectoryByNumber(&b152, v5);
    if (v4 != FS_NO_DIR) {
        b152.mArg.e.mEntry = (struct FSDirEntry *) &b4;
        b152.mArg.e.mSkipString = 0;
        while (func_020870e4(&b152, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == 0) {
            if (b4.mUnk_0c == 0 && b4.mUnk_00.d.mId.mFileId == v4) {
                break;
            }
        }
        {
            u32 v12 = b4.mUnk_10 + 1;

            MI_CpuCopy8(b4.mUnk_14, v16 + v17 - v12, v12);
            v17 -= v12;
        }
    } else {
        (v16 + v17)[-1] = 0;
        v17--;
    }
    if (v5 != 0) {
        do {
            SetFileDirectoryByNumber(&b152, b152.mParentId);
            b152.mArg.e.mEntry = (struct FSDirEntry *) &b4;
            b152.mArg.e.mSkipString = 0;
            (v16 + v17)[-1] = '/';
            v17--;
            while (func_020870e4(&b152, ARCHIVE_COMMAND_LIST_DIR_ENTRY) == 0) {
                if (b4.mUnk_0c != 0 && b4.mUnk_00.h.mOwnId == v5) {
                    u32 v13 = b4.mUnk_10;

                    MI_CpuCopy8(b4.mUnk_14, v16 + v17 - v13, v13);
                    v17 -= v13;
                    break;
                }
            }
            v5 = b152.mProp.h.mOwnId;
        } while (v5 != 0);
    }
    return ARCHIVE_RESULT_SUCCESS;
}
