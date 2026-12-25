#include "file_cancel.h"
#include "card_enable_and_result.h"
#include "file_open_read_and_seek.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

void CancelFile(FSFile *file) {
    u32 enabled;
    BOOL isBusy;

    enabled = OS_DisableInterrupts();
    isBusy = (file->mStat & FILE_STAT_BUSY) != 0;
    if (isBusy) {
        file->mStat |= FS_FILE_CANCEL_REQUESTED;
        file->mArc->mFlag |= ARCHIVE_FLAG_CANCEL_PENDING;
    }
    OS_RestoreInterrupts(enabled);
}
