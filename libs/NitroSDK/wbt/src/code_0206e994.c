#include "code_0206e994.h"
#include "code_020652a4.h"

void WBTi_NotifySystemCallback(BlockTransfer *transfer, s32 event, s32 entryIndex, u16 result) {
    BlockTransferEntry *v1;
    WBTCommand *v2;
    u32 v3;
    void (*v4)(WBTCommand *a);

    v1 = &transfer->mEntries[entryIndex];
    v2 = &transfer->mCallbackRecord;
    if (event != 0xd && v1->mRequestId == v1->mLastCallbackId) {
        return;
    }
    v2->mCommand = 0xc;
    v2->mPeerBmp = 1 << entryIndex;
    v1->mLastCallbackId = v1->mRequestId;
    v2->mPeerCmdCounter = v1->mRequestId;
    v2->mResult = result;
    switch (event) {
        case 8:
            v2->mData.mPrepareSendData.mBlockId = v1->mBlockId;
            break;
        case 2:
            v2->mData.mSync.mNumOfList = v1->mBlockCount;
            v2->mData.mSync.mPeerPacketSize = v1->mPacketSendChunkSize;
            v2->mData.mSync.mMyPacketSize = v1->mPacketReceiveChunkSize;
            break;
        case 0xa:
            v3 = v1->mByteCount;
            if (v3 > 9) {
                v2->mData.mUserData.mSize = 0;
            } else {
                v2->mData.mUserData.mSize = v3;
                MI_CpuCopy8(v1->mPayload, v2->mData.mUserData.mData, v2->mData.mUserData.mSize);
            }
            break;
        case 12:
        case 14:
            break;
    }
    v2->mEvent = event;
    v4 = v2->mCallback.mUnk_cb;
    if (v4 == 0) {
        return;
    }
    v4(v2);
}

void WBTi_NotifyCompletionCallback(BlockTransfer *transfer, s32 event, s32 entryIndex) {
    u16 v1;
    BlockTransferEntry *v2;
    s32 v3;
    s32 v4;
    void (*v5)(WBTCommand *a);

    v2 = &transfer->mEntries[entryIndex];
    v1 = 1 << entryIndex;
    transfer->mCurrentRequest.mPeerBmp = v1;
    v3 = v2->mRequestId;
    if (transfer->mCurrentRequest.mMyCmdCounter != v3) {
        return;
    }
    transfer->mCurrentRequest.mPeerCmdCounter = v3;
    v4 = transfer->mCurrentRequest.mTargetBmp;
    if ((v4 & v1) != 0) {
        transfer->mCurrentRequest.mTargetBmp = v4 & ~v1;
        switch (event) {
            case 3:
                transfer->mCurrentRequest.mData.mSync.mNumOfList = v2->mBlockCount;
                transfer->mCurrentRequest.mData.mSync.mPeerPacketSize = v2->mPacketSendChunkSize;
                transfer->mCurrentRequest.mData.mSync.mMyPacketSize = v2->mPacketReceiveChunkSize;
                break;
            case 0:
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                break;
        }
        transfer->mCurrentRequest.mEvent = event;
        v5 = transfer->mCurrentRequest.mCallback.mUnk_cb;
        if (v5 != 0) {
            v5(&transfer->mCurrentRequest);
        }
    }
    if (transfer->mCurrentRequest.mTargetBmp == 0) {
        transfer->mCurrentRequest.mCommand = 0;
    }
}
