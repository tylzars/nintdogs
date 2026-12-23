#include "code_0207cf7c.h"

u16 GetNextIndex_(NNSGfdVramTransferTaskQueue *queue, u32 index) {
    return (index + 1) % queue->mLengthOfArray;
}

s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mNumTasks == queue->mLengthOfArray;
}

s32 IsVramTransferTaskQueueEmpty_(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mNumTasks == 0;
}
