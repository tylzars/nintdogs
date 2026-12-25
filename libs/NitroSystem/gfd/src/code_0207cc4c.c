#include "code_0207cc4c.h"

void ResetTaskQueue_(NNSGfdVramTransferTaskQueue *queue) {
    queue->mIdxFront = queue->mIdxRear = 0;
    queue->mNumTasks = 0;
    queue->mTotalSize = 0;
}
