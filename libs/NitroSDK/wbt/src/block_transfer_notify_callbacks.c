#include "block_transfer_notify_callbacks.h"
#include "card_common_init.h"

void WBTi_NotifySystemCallback(BlockTransfer *transfer, s32 event, s32 entryIndex, u16 result) {
    BlockTransferEntry *entry;
    WBTCommand *callbackRecord;
    u32 byteCount;
    void (*callback)(WBTCommand *command);

    entry = &transfer->mEntries[entryIndex];
    callbackRecord = &transfer->mCallbackRecord;
    if (event != 0xd && entry->mRequestId == entry->mLastCallbackId) {
        return;
    }
    callbackRecord->mCommand = 0xc;
    callbackRecord->mPeerBmp = 1 << entryIndex;
    entry->mLastCallbackId = entry->mRequestId;
    callbackRecord->mPeerCmdCounter = entry->mRequestId;
    callbackRecord->mResult = result;
    switch (event) {
        case 8:
            callbackRecord->mData.mPrepareSendData.mBlockId = entry->mBlockId;
            break;
        case 2:
            callbackRecord->mData.mSync.mNumOfList = entry->mBlockCount;
            callbackRecord->mData.mSync.mPeerPacketSize = entry->mPacketSendChunkSize;
            callbackRecord->mData.mSync.mMyPacketSize = entry->mPacketReceiveChunkSize;
            break;
        case 0xa:
            byteCount = entry->mByteCount;
            if (byteCount > 9) {
                callbackRecord->mData.mUserData.mSize = 0;
            } else {
                callbackRecord->mData.mUserData.mSize = byteCount;
                MI_CpuCopy8(entry->mPayload, callbackRecord->mData.mUserData.mData,
                            callbackRecord->mData.mUserData.mSize);
            }
            break;
        case 12:
        case 14:
            break;
    }
    callbackRecord->mEvent = event;
    callback = callbackRecord->mCallback.mHandler;
    if (callback == NULL) {
        return;
    }
    callback(callbackRecord);
}

void WBTi_NotifyCompletionCallback(BlockTransfer *transfer, s32 event, s32 entryIndex) {
    u16 entryBit;
    BlockTransferEntry *entry;
    s32 requestId;
    s32 targetBits;
    void (*callback)(WBTCommand *command);

    entry = &transfer->mEntries[entryIndex];
    entryBit = 1 << entryIndex;
    transfer->mCurrentRequest.mPeerBmp = entryBit;
    requestId = entry->mRequestId;
    if (transfer->mCurrentRequest.mMyCmdCounter != requestId) {
        return;
    }
    transfer->mCurrentRequest.mPeerCmdCounter = requestId;
    targetBits = transfer->mCurrentRequest.mTargetBmp;
    if ((targetBits & entryBit) != 0) {
        transfer->mCurrentRequest.mTargetBmp = targetBits & ~entryBit;
        switch (event) {
            case 3:
                transfer->mCurrentRequest.mData.mSync.mNumOfList = entry->mBlockCount;
                transfer->mCurrentRequest.mData.mSync.mPeerPacketSize = entry->mPacketSendChunkSize;
                transfer->mCurrentRequest.mData.mSync.mMyPacketSize = entry->mPacketReceiveChunkSize;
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
        callback = transfer->mCurrentRequest.mCallback.mHandler;
        if (callback != NULL) {
            callback(&transfer->mCurrentRequest);
        }
    }
    if (transfer->mCurrentRequest.mTargetBmp == 0) {
        transfer->mCurrentRequest.mCommand = 0;
    }
}
