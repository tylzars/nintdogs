#include "archive_find_memory_read.h"
#include "touch_panel_calibration_and_sampling.h"
#include "card_enable_and_result.h"
#include "card_common_init.h"
#include "archive_name_release.h"
#include "sync_command_execution.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

BOOL SeekFile(FSFile *file, s32 offset, s32 mode) {
    switch (mode) {
        case 0:
            offset += file->mProp.p.mStartPos;
            break;
        case 1:
            offset += file->mPosition;
            break;
        case 2:
            offset += file->mProp.p.mEndPos;
            break;
        default:
            return FALSE;
    }
    if (offset < file->mProp.p.mStartPos) {
        offset = file->mProp.p.mStartPos;
    }
    if (offset > file->mProp.p.mEndPos) {
        offset = file->mProp.p.mEndPos;
    }
    file->mPosition = offset;
    return TRUE;
}

// Packs a name of at most three characters into a word, one byte each, upper case folded to lower; a longer name gives
// 0.
u32 FSi_GetPackedName(const u8 *name, s32 nameLen) {
    u32 packed;
    u32 diff;
    int charIndex;

    packed = 0;
    if (nameLen <= 3) {
        for (charIndex = 0; charIndex < nameLen; charIndex++) {
            if (name[charIndex] == 0) {
                break;
            }
            diff = name[charIndex] - 'A';
            packed |= ((diff <= 'Z' - 'A') ? diff + 'a' : diff + 'A') << (charIndex * 8);
        }
    }
    return packed;
}

s32 ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size) {
    MI_CpuCopy8(archive->mBase + pos, dst, size);
    return ARCHIVE_COMMAND_RESULT_SUCCESS;
}

s32 WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size) {
    MI_CpuCopy8(src, archive->mBase + pos, size);
    return ARCHIVE_COMMAND_RESULT_SUCCESS;
}

s32 FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size) {
    MI_CpuCopy8((const void *) pos, dst, size);
    return ARCHIVE_COMMAND_RESULT_SUCCESS;
}

FSArchive *FS_FindArchive(const char *name, s32 nameLen) {
    OSIntrMode enabled;
    u32 packedName;
    FSArchive *arc;

    packedName = FSi_GetPackedName((const u8 *) name, nameLen);
    enabled = OS_DisableInterrupts();
    arc = arc_list;
    while (arc != NULL && arc->mName != packedName) {
        arc = arc->mNext;
    }
    OS_RestoreInterrupts(enabled);
    return arc;
}
