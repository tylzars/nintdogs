#include "vram_transfer_queue.h"
#include "code_0207cbe8.h"
#include "code_0207cc08.h"
#include "code_0207cc4c.h"
#include "code_0207cc68.h"

s32 IsVramTransferTaskQueueEmpty_(NNSGfdVramTransferTaskQueue *queue);
u16 GetNextIndex_(NNSGfdVramTransferTaskQueue *queue, u32 index);
extern NNSGfdVramTransferTaskQueue s_VramTransferManager;
void ResetTaskQueue_(NNSGfdVramTransferTaskQueue *queue);
NNSGfdVramTransferTask *NNSi_GfdGetFrontVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);
void DoTransfer_(NNSGfdVramTransferTask *task);
NNSGfdVramTransferTask *NNSi_GfdGetEndVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);
s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue);
s32 NNSi_GfdPushVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);

NNSGfdVramTransferTaskQueue s_VramTransferManager;

s32 NNSi_GfdPopVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    if (IsVramTransferTaskQueueEmpty_(queue) != 0) {
        return 0;
    }
    queue->mIdxFront = GetNextIndex_(queue, queue->mIdxFront);
    queue->mNumTasks -= 1;
    return 1;
}

void NNS_GfdInitVramTransferManager(NNSGfdVramTransferTask *pTaskArray, u32 lengthOfArray) {
    s_VramTransferManager.mPTaskArray = pTaskArray;
    s_VramTransferManager.mLengthOfArray = lengthOfArray;
    ResetTaskQueue_(&s_VramTransferManager);
}

void NNS_GfdDoVramTransfer(void) {
    NNSGfdVramTransferTaskQueue *queue;
    NNSGfdVramTransferTask *task;

    queue = &s_VramTransferManager;
    task = NNSi_GfdGetFrontVramTransferTaskQueue(queue);
    while (NNSi_GfdPopVramTransferTaskQueue(queue) != 0) {
        DoTransfer_(task);
        queue->mTotalSize -= task->mSzByte;
        task = NNSi_GfdGetFrontVramTransferTaskQueue(queue);
    }
}

s32 NNS_GfdRegisterNewVramTransferTask(u32 type, u32 dstAddr, void *pSrc, u32 szByte) {
    NNSGfdVramTransferTaskQueue *queue;
    NNSGfdVramTransferTask *task;

    queue = &s_VramTransferManager;
    if (IsVramTransferTaskQueueFull_(queue) != 0) {
        return 0;
    }
    task = NNSi_GfdGetEndVramTransferTaskQueue(queue);
    task->mType = type;
    task->mPSrc = pSrc;
    task->mDstAddr = dstAddr;
    task->mSzByte = szByte;
    NNSi_GfdPushVramTransferTaskQueue(queue);
    queue->mTotalSize += task->mSzByte;
    return 1;
}
