#include "code_0207cbe8.h"

NNSGfdVramTransferTask *NNSi_GfdGetFrontVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mPTaskArray + queue->mIdxFront;
}

NNSGfdVramTransferTask *NNSi_GfdGetEndVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mPTaskArray + queue->mIdxRear;
}
