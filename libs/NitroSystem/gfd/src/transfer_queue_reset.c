#include "transfer_queue_reset.h"

void ResetTaskQueue_(NNSGfdVramTransferTaskQueue *queue) {
    queue->mIdxFront = queue->mIdxRear = 0;
    queue->mNumTasks = 0;
    queue->mTotalSize = 0;
}
