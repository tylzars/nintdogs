#include "code_02087cd8.h"
#include "touch_panel_calibration_and_sampling.h"
#include "code_02065194.h"
#include "code_020652a4.h"
#include "code_020867a8.h"
#include "code_02087670.h"
#include "code_020879f4.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

u32 SeekFile(FSFile *file, s32 offset, s32 mode) {
    switch (mode) {
        case 0:
            offset += file->mProp.p.mUnk_04;
            break;
        case 1:
            offset += file->mPosition;
            break;
        case 2:
            offset += file->mProp.p.mUnk_08;
            break;
        default:
            return 0;
    }
    if (offset < file->mProp.p.mUnk_04) {
        offset = file->mProp.p.mUnk_04;
    }
    if (offset > file->mProp.p.mUnk_08) {
        offset = file->mProp.p.mUnk_08;
    }
    file->mPosition = offset;
    return 1;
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
            diff = name[charIndex] - 0x41;
            packed |= ((diff <= 0x19) ? diff + 0x61 : diff + 0x41) << (charIndex * 8);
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
    while (arc != 0 && arc->mName != packedName) {
        arc = arc->mNext;
    }
    OS_RestoreInterrupts(enabled);
    return arc;
}
