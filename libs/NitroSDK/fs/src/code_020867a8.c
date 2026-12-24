#include "code_020867a8.h"
#include "code_020652a4.h"
#include "code_02087000.h"
#include "code_02087034.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_02086f9c.h"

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
    v1->mUnk_10 = v2 & 0x7f;
    v1->mUnk_0c = (v2 >> 7) & 1;
    v3 = v1->mUnk_10;
    if (v3 == 0) {
        return 1;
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
    return 0;
}

static inline int func_02086b68_inline(u32 a) {
    int b;

    b = 0;
    if (a != 0 && a != 0x2f && a != 0x5c) {
        b = 1;
    }
    return b;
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
            if (v7 == 0x2e) {
                if (v6 == 1) {
                    v4 += 1;
                    goto next;
                }
                if ((v6 == 2) & (v4[1] == 0x2e)) {
                    if (v1->mProp.h.mOwnId != 0) {
                        SetFileDirectoryByNumber(v1, v1->mParentId);
                    }
                    v4 += 2;
                    goto next;
                }
            }
            if (v6 > 0x7f) {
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

// non-matching: size: 84 bytes smaller (0x36c vs 0x3c0); 143 words differ (first +0x8)
s32 func_020867a8(FSFile *a0) {
    FileCommandData *v1;
    FSArchive *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    FSFile *v8;
    struct Unk02086b68 *v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    FSFile *v15;
    u8 *v16;
    u32 v17;
    u32 v18;
    s32 v19;
    FSFile *v20;
    s32 v21;
    s32 v22;
    FSFile *v23;
    struct Unk02086b68 *v24;
    s32 v25;
    struct Unk02086b68 b4;
    FSFile b152;

    v1 = &a0->mArg;
    v2 = a0->mArc;
    InitFile(&b152);
    b152.mArc = a0->mArc;
    v3 = (a0->mStat & 0x20) != 0;
    if (v3 != 0) {
        v4 = a0->mProp.h.mOwnId;
        v5 = 0x10000;
        if (v4 == 0x10000) {
            v1->b.mTotalLen = 0;
            return 1;
        }
    } else {
        v5 = a0->mProp.w.mUnk_00;
        if (v1->b.mTotalLen != 0) {
            v4 = v1->b.mDirId;
            if (v4 == 0x10000) {
                v1->b.mTotalLen = 0;
                return 1;
            }
        } else {
            v6 = 0;
            v7 = 0;
            v4 = 0x10000;
            v8 = &b152;
            while (TRUE) {
                SetFileDirectoryByNumber(v8, v6);
                v9 = &b4;
                if (v6 < v7) {
                    continue;
                }
                if (v4 == 0x10000) {
                    v1->b.mTotalLen = 0;
                    return 1;
                }
                break;
                b152.mArg.e.mEntry = (struct FSDirEntry *) v9;
                b152.mArg.e.mSkipString = 1;
                while (func_020870e4(v8, 3) == 0) {
                    if (b4.mUnk_0c == 0 && b4.mUnk_00.d.mId.mFileId == v5) {
                        v4 = b152.mProp.h.mOwnId;
                        break;
                    }
                }
                if (v4 != 0x10000) {
                    break;
                }
                v6++;
                if (v6 < v7) {
                    continue;
                }
                if (v4 == 0x10000) {
                    v1->b.mTotalLen = 0;
                    return 1;
                }
                break;
            }
        }
    }
    if (v1->b.mTotalLen == 0) {
        v10 = v2->mName;
        v11 = v10 <= 0xff ? 1 : v10 <= 0xff00 ? 2 : 3;
        if (v5 != 0x10000) {
            v12 = b4.mUnk_10;
        }
        v13 = v11 + 2;
        if (v5 != 0x10000) {
            v13 += v12;
        }
        v14 = v4;
        if (v4 != 0) {
            SetFileDirectoryByNumber(&b152, v4);
            v15 = &b152;
            do {
                SetFileDirectoryByNumber(v15, b152.mParentId);
                b152.mArg.e.mEntry = (struct FSDirEntry *) &b4;
                b152.mArg.e.mSkipString = 1;
                while (func_020870e4(v15, 3) == 0) {
                    if (b4.mUnk_0c != 0 && b4.mUnk_00.h.mOwnId == v14) {
                        v13 += b4.mUnk_10 + 1;
                        break;
                    }
                }
                v14 = b152.mProp.h.mOwnId;
            } while (v14 != 0);
        }
        v1->b.mTotalLen = v13 + 1;
        v1->b.mDirId = v4;
    }
    v16 = v1->b.mBuf;
    if (v16 == 0) {
        return 0;
    }
    v17 = v1->b.mTotalLen;
    if (v1->b.mBufLen < v17) {
        return 1;
    }
    v18 = v2->mName;
    v19 = v18 <= 0xff ? 1 : v18 <= 0xff00 ? 2 : 3;
    MI_CpuCopy8(v2, v16, v19);
    MI_CpuCopy8(data_0213ce50, v16 + (v19 + 0), 2);
    SetFileDirectoryByNumber(&b152, v4);
    if (v5 != 0x10000) {
        b152.mArg.e.mEntry = (struct FSDirEntry *) &b4;
        b152.mArg.e.mSkipString = 0;
        if (func_020870e4(&b152, 3) == 0) {
            v20 = &b152;
            while ((b4.mUnk_0c != 0 || b4.mUnk_00.d.mId.mFileId != v5) && func_020870e4(v20, 3) == 0) {
            }
        }
        v21 = b4.mUnk_10 + 1;
        MI_CpuCopy8(b4.mUnk_14, v16 + v17 - v21, v21);
        v22 = v17 - v21;
    } else {
        v16[v17 - 1] = 0;
        v22 = v17 - 1;
    }
    if (v4 != 0) {
        v23 = &b152;
        v24 = &b4;
        do {
            SetFileDirectoryByNumber(v23, b152.mParentId);
            b152.mArg.e.mEntry = (struct FSDirEntry *) v24;
            b152.mArg.e.mSkipString = 0;
            v16[v22 - 1] = 0x2f;
            v22--;
            while (func_020870e4(v23, 3) == 0) {
                if (b4.mUnk_0c != 0 && b4.mUnk_00.h.mOwnId == v4) {
                    v25 = b4.mUnk_10;
                    MI_CpuCopy8(b4.mUnk_14, v16 + v22 - v25, v25);
                    v22 -= v25;
                    break;
                }
            }
            v4 = b152.mProp.h.mOwnId;
        } while (v4 != 0);
    }
    return 0;
}
