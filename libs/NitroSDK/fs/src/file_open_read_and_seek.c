#include "file_open_read_and_seek.h"
#include "code_02065194.h"

u32 OS_DisableInterrupts(void);
u32 OS_RestoreInterrupts(u32 a);

void CancelFile(FSFile *file) {
    u32 enabled;
    BOOL isBusy;

    enabled = OS_DisableInterrupts();
    isBusy = (file->mStat & 1) != 0;
    if (isBusy) {
        file->mStat |= 2;
        file->mArc->mFlag |= 0x20;
    }
    OS_RestoreInterrupts(enabled);
}
