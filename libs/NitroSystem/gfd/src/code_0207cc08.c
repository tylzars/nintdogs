#include "code_0207cc08.h"

BOOL NNSi_GfdPushVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    if (IsVramTransferTaskQueueFull_(queue)) {
        return FALSE;
    }
    queue->mIdxRear = GetNextIndex_(queue, queue->mIdxRear);
    queue->mNumTasks++;
    return TRUE;
}
