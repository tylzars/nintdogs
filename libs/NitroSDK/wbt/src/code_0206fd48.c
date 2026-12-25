#include "code_0206fd48.h"
#include "code_02065194.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_0206b374.h"
#include "code_02070054.h"

WBTBlockInfoList *GetBlockListHead(void);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void SetBlockListHead(WBTBlockInfoList *a);
s32 TrySetNextRequest(WBTCommand *a);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

s32 WBT_NumOfRegisteredBlock(void) {
    WBTBlockInfoList *n;
    s32 i;

    i = 0;
    n = GetBlockListHead();
    while (n != 0) {
        n = n->mNext;
        i++;
    }
    return i;
}

s32 WBT_RegisterBlock(WBTBlockInfoList *node, u32 blockId, void *userId, void *data, u32 size, u16 permissionBmp) {
    u32 s;
    WBTBlockInfoList *t;

    s = OS_DisableInterrupts();
    if (GetBlockListHead() == 0) {
        SetBlockListHead(node);
    } else {
        t = GetBlockListHead();
        while (t->mNext != 0) {
            t = t->mNext;
        }
        t->mNext = node;
    }
    if (data == 0) {
        node->mBlockType = 1;
    } else {
        node->mDataPtr = data;
        node->mBlockType = 0;
    }
    node->mNext = 0;
    node->mId = blockId;
    node->mBlockSize = size;
    node->mPermissionBmp = permissionBmp;
    if (userId != 0) {
        MI_CpuCopy8(userId, node->mUserId, 32);
    } else {
        MI_CpuFill8(node->mUserId, 0, 32);
    }
    OS_RestoreInterrupts(s);
    return 1;
}

s32 TryRequestBlockCount(s32 targetBitmap, u32 messageHandler) {
    WBTCommand request;

    request.mTargetBmp = targetBitmap;
    request.mCommand = 2;
    request.mCallback.mUnk_w = messageHandler;
    return TrySetNextRequest(&request);
}

s32 TryRequestBlockNode(s32 targetBitmap, s32 blockId, void *bufferTable, u32 messageHandler) {
    WBTCommand request;

    request.mUnk_14.d.mUnk_14 = blockId;
    request.mTargetBmp = targetBitmap;
    request.mCommand = 6;
    request.mCallback.mUnk_w = messageHandler;
    request.mUnk_14.d.mUnk_18 = 40;
    MIi_CpuCopy32(bufferTable, request.mUnk_14.d.mUnk_1c, 64);
    return TrySetNextRequest(&request);
}

s32 TryRequestBlockData(s32 targetBitmap, s32 blockId, void *bufferTable, s32 blockSize, void *bitmapTable,
                        u32 messageHandler) {
    WBTCommand request;

    request.mUnk_14.d.mUnk_14 = blockId;
    request.mTargetBmp = targetBitmap;
    request.mCommand = 4;
    request.mCallback.mUnk_w = messageHandler;
    request.mUnk_14.d.mUnk_18 = blockSize;
    MIi_CpuCopy32(bufferTable, request.mUnk_14.d.mUnk_1c, 64);
    MIi_CpuCopy32(bitmapTable, request.mUnk_14.d.mPacketBitmap, 64);
    return TrySetNextRequest(&request);
}
