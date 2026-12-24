#include "code_0206fd48.h"

WBTBlockInfoList *GetBlockListHead(void);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void SetBlockListHead(WBTBlockInfoList *a);
s32 TrySetNextRequest(Unk0206dc00E *a);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

s32 WBT_NumOfRegisteredBlock(void) {
    WBTBlockInfoList *n;
    s32 i;

    i = 0;
    n = GetBlockListHead();
    while (n != 0) {
        n = n->mUnk_28;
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
        while (t->mUnk_28 != 0) {
            t = t->mUnk_28;
        }
        t->mUnk_28 = node;
    }
    if (data == 0) {
        node->mUnk_32 = 1;
    } else {
        node->mUnk_2c = data;
        node->mUnk_32 = 0;
    }
    node->mUnk_28 = 0;
    node->mUnk_00 = blockId;
    node->mUnk_04 = size;
    node->mUnk_30 = permissionBmp;
    if (userId != 0) {
        MI_CpuCopy8(userId, node->mUnk_08, 32);
    } else {
        MI_CpuFill8(node->mUnk_08, 0, 32);
    }
    OS_RestoreInterrupts(s);
    return 1;
}

s32 TryRequestBlockCount(s32 targetBitmap, u32 messageHandler) {
    Unk0206dc00E request;

    request.mUnk_08 = targetBitmap;
    request.mUnk_00 = 2;
    request.mUnk_10.mUnk_w = messageHandler;
    return TrySetNextRequest(&request);
}

s32 TryRequestBlockNode(s32 targetBitmap, s32 blockId, void *bufferTable, u32 messageHandler) {
    Unk0206dc00E request;

    request.mUnk_14.d.mUnk_14 = blockId;
    request.mUnk_08 = targetBitmap;
    request.mUnk_00 = 6;
    request.mUnk_10.mUnk_w = messageHandler;
    request.mUnk_14.d.mUnk_18 = 40;
    MIi_CpuCopy32(bufferTable, request.mUnk_14.d.mUnk_1c, 64);
    return TrySetNextRequest(&request);
}

s32 TryRequestBlockData(s32 targetBitmap, s32 blockId, void *bufferTable, s32 blockSize, void *bitmapTable,
                        u32 messageHandler) {
    Unk0206dc00E request;

    request.mUnk_14.d.mUnk_14 = blockId;
    request.mUnk_08 = targetBitmap;
    request.mUnk_00 = 4;
    request.mUnk_10.mUnk_w = messageHandler;
    request.mUnk_14.d.mUnk_18 = blockSize;
    MIi_CpuCopy32(bufferTable, request.mUnk_14.d.mUnk_1c, 64);
    MIi_CpuCopy32(bitmapTable, request.mUnk_14.d.mUnk_5c, 64);
    return TrySetNextRequest(&request);
}
