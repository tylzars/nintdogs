#include "code_0207cc08.h"

s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue);
u16 GetNextIndex_(NNSGfdVramTransferTaskQueue *queue, u32 index);

s32 NNSi_GfdPushVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    if (IsVramTransferTaskQueueFull_(queue) != 0) {
        return 0;
    }
    queue->mIdxRear = GetNextIndex_(queue, queue->mIdxRear);
    queue->mNumTasks += 1;
    return 1;
}
