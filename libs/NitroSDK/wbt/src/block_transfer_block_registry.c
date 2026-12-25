#include "block_transfer_block_registry.h"
#include "card_enable_and_result.h"
#include "card_rom_backup_access.h"
#include "block_transfer_state_accessors.h"
#include "cpu_halfword_copy_clear.h"

WBTBlockInfoList *GetBlockListHead(void);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void SetBlockListHead(WBTBlockInfoList *head);
BOOL TrySetNextRequest(WBTCommand *request);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

s32 WBT_NumOfRegisteredBlock(void) {
    WBTBlockInfoList *block;
    s32 count;

    count = 0;
    block = GetBlockListHead();
    while (block != NULL) {
        block = block->mNext;
        count++;
    }
    return count;
}

BOOL WBT_RegisterBlock(WBTBlockInfoList *node, u32 blockId, void *userId, void *data, u32 size, u16 permissionBmp) {
    u32 enabled;
    WBTBlockInfoList *last;

    enabled = OS_DisableInterrupts();
    if (GetBlockListHead() == NULL) {
        SetBlockListHead(node);
    } else {
        last = GetBlockListHead();
        while (last->mNext != NULL) {
            last = last->mNext;
        }
        last->mNext = node;
    }
    if (data == NULL) {
        node->mBlockType = 1;
    } else {
        node->mDataPtr = data;
        node->mBlockType = 0;
    }
    node->mNext = NULL;
    node->mId = blockId;
    node->mBlockSize = size;
    node->mPermissionBmp = permissionBmp;
    if (userId != NULL) {
        MI_CpuCopy8(userId, node->mUserId, 32);
    } else {
        MI_CpuFill8(node->mUserId, 0, 32);
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

BOOL TryRequestBlockCount(s32 targetBitmap, u32 messageHandler) {
    WBTCommand request;

    request.mTargetBmp = targetBitmap;
    request.mCommand = 2;
    request.mCallback.mHandlerAddress = messageHandler;
    return TrySetNextRequest(&request);
}

BOOL TryRequestBlockNode(s32 targetBitmap, s32 blockId, void *bufferTable, u32 messageHandler) {
    WBTCommand request;

    request.mData.mGet.mBlockId = blockId;
    request.mTargetBmp = targetBitmap;
    request.mCommand = 6;
    request.mCallback.mHandlerAddress = messageHandler;
    request.mData.mGet.mRecvDataSize = 40;
    MIi_CpuCopy32(bufferTable, request.mData.mGet.mRecvBuf, 64);
    return TrySetNextRequest(&request);
}

BOOL TryRequestBlockData(s32 targetBitmap, s32 blockId, void *bufferTable, s32 blockSize, void *bitmapTable,
                         u32 messageHandler) {
    WBTCommand request;

    request.mData.mGet.mBlockId = blockId;
    request.mTargetBmp = targetBitmap;
    request.mCommand = 4;
    request.mCallback.mHandlerAddress = messageHandler;
    request.mData.mGet.mRecvDataSize = blockSize;
    MIi_CpuCopy32(bufferTable, request.mData.mGet.mRecvBuf, 64);
    MIi_CpuCopy32(bitmapTable, request.mData.mGet.mPacketBitmap, 64);
    return TrySetNextRequest(&request);
}
