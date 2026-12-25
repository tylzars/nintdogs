#include "code_020652a4.h"
#include "code_0206b374.h"
#include "code_0206e994.h"
#include "code_0206ed14.h"
#include "code_0206ee38.h"
#include "code_0206ef44.h"
#include "code_0206f4a8.h"
#include "code_0206fd48.h"
#include "code_0206fff8.h"
#include "code_02070018.h"
#include "code_02070054.h"
#include "code_02070178.h"
#include "code_020701a0.h"
#include "multiboot_parent_state_machine.h"

void SetSendChunkSize(s32 a);
s32 StoreReceivedChunk(WBTPacketBitmap *a, s32 b, void *c);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void WBTi_NotifyCompletionCallback(BlockTransfer *transfer, s32 event, s32 entryIndex);
u32 WBT_GetOwnAid(void);
void MarkChunkReceived(WBTPacketBitmap *a, s32 b);
void WBTi_NotifySystemCallback(BlockTransfer *a, s32 b, s32 c, u16 d);
s32 IsChunkReceived(WBTPacketBitmap *a, s32 b);
void SetReceiveChunkSize(s32 a);
s16 WBT_GetPeerPacketLength(void);
s32 WriteBlockCountReplyPacket(u8 *a, s32 b, u8 c, s16 d, s16 e, s16 f);
s16 WBT_GetOwnPacketLength(void);
s32 WBT_NumOfRegisteredBlock(void);
s32 WriteNoMissingChunkReplyPacket(u8 *a, s32 b, u8 c, u32 d);
s32 WriteBytesReplyPacket(u8 *a, s32 b, u8 c);
u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex);
s32 WriteBlockDataPacket(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g);
WBTBlockInfoList *FindBlockById(u32 a);
s32 PickSendChunkIndex(u32 a, s32 b);
s32 WriteBlockNodePacket(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g);
s32 WriteBytesPacket(u8 *a, s32 b, u8 c, const void *d, u8 e);
s32 WriteBlockCountRequestPacket(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 WriteBlockNodeRequestPacket(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 WriteBlockDataRequestPacket(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 WriteNoMissingChunkPacket(u8 *a, s32 b, u8 c, u32 d);
s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap);
void AdvanceRequestId(void);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
u32 GetRequestId(void);
void WBTi_InitBitmap(WBTPacketBitmap *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer);

s32 WBT_CallPacketRecvHook(BlockTransfer *transfer, s32 entryIndex, u8 *cursor, s32 packetSize) {
    s32 n;
    s32 p;
    BlockTransferEntry *s;
    WBTPacketBitmap *q;
    s32 t;
    u16 w;
    u8 i;

    s = &transfer->mEntries[entryIndex];
    q = &transfer->mEntries[entryIndex].mReceive.mPacketBitmap;
    s->mState = 1;
    n = 0;
    p = 1;
    if (packetSize == 0) {
        return 0;
    }
    while (n < packetSize) {
        switch (p) {
            case 1:
                MI_CpuCopy8(cursor, &s->mPacketKind, 1);
                cursor += 1;
                n += 1;
                p = 2;
                break;
            case 2:
                MI_CpuCopy8(cursor, &s->mIndexMask, 2);
                cursor += 2;
                n += 2;
                w = s->mIndexMask;
                if (WBT_GetOwnAid() == -1) {
                    t = 0;
                } else if (w & (1 << WBT_GetOwnAid())) {
                    t = 1;
                } else {
                    t = 0;
                }
                if (t == 0) {
                    return n;
                }
                p = 3;
                break;
            case 3:
                MI_CpuCopy8(cursor, &s->mRequestId, 1);
                cursor += 1;
                n += 1;
                i = s->mPacketKind;
                switch (i) {
                    case 1:
                        return n;
                    case 2:
                        p = 5;
                        break;
                    case 3:
                        p = 4;
                        break;
                    case 11:
                        if (transfer->mCurrentRequest.mCommand == 10) {
                            WBTi_NotifyCompletionCallback(transfer, i, entryIndex);
                        }
                        return n;
                    case 10:
                        p = 10;
                        break;
                    default:
                        p = 7;
                        break;
                }
                break;
            case 10:
                MI_CpuCopy8(cursor, &s->mByteCount, 1);
                cursor += 1;
                n += 1;
                p = 9;
                break;
            case 9:
                s->mPayload = cursor;
                WBTi_NotifySystemCallback(transfer, s->mPacketKind, entryIndex, 0);
                s->mState = 2;
                return n + 9;
            case 4:
                MI_CpuCopy8(cursor, &s->mBlockCount, 2);
                cursor += 2;
                n += 2;
                if (s->mPacketKind == 3) {
                    p = 5;
                }
                break;
            case 5:
                MI_CpuCopy8(cursor, &s->mPacketSendChunkSize, 2);
                MI_CpuCopy8(cursor + 2, &s->mPacketReceiveChunkSize, 2);
                if (WBT_GetOwnAid() != 0) {
                    SetSendChunkSize(s->mPacketReceiveChunkSize);
                    SetReceiveChunkSize(s->mPacketSendChunkSize);
                }
                i = s->mPacketKind;
                switch (i) {
                    case 2:
                        WBTi_NotifySystemCallback(transfer, i, entryIndex, 0);
                        s->mState = 2;
                        return n + 4;
                    case 3:
                        if (transfer->mCurrentRequest.mCommand == 2) {
                            WBTi_NotifyCompletionCallback(transfer, i, entryIndex);
                        }
                        return n + 4;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        return n + 4;
                }
            case 7:
                MI_CpuCopy8(cursor, &s->mBlockId, 4);
                cursor += 4;
                n += 4;
                i = s->mPacketKind;
                switch (i) {
                    case 8:
                        WBTi_NotifySystemCallback(transfer, i, entryIndex, 0);
                        s->mState = 2;
                        return n;
                    case 9:
                        if (transfer->mCurrentRequest.mCommand == 4) {
                            if (transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId == s->mBlockId) {
                                WBTi_NotifyCompletionCallback(transfer, 5, entryIndex);
                            }
                        } else if (transfer->mCurrentRequest.mCommand == 6) {
                            if (transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId == s->mBlockId) {
                                WBTi_NotifyCompletionCallback(transfer, 7, entryIndex);
                            }
                        }
                        return n;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                        p = 8;
                        break;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        break;
                }
                break;
            case 8:
                MI_CpuCopy8(cursor, &s->mChunkIndex, 4);
                cursor += 4;
                n += 4;
                switch (s->mPacketKind) {
                    case 4:
                    case 6:
                        s->mState = 2;
                        return n;
                    case 5:
                    case 7:
                        s->mPayload = cursor;
                        if (transfer->mCurrentRequest.mCommand == 4 || transfer->mCurrentRequest.mCommand == 6) {
                            if (s->mBlockId == transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId) {
                                if (transfer->mCurrentRequest.mTargetBmp & (u16) (1 << entryIndex)) {
                                    if (IsChunkReceived(q, s->mChunkIndex) == 0) {
                                        if (StoreReceivedChunk(q, s->mChunkIndex, s->mPayload) == 1) {
                                            MarkChunkReceived(q, s->mChunkIndex);
                                        } else {
                                            WBTi_NotifySystemCallback(transfer, 15, entryIndex, 6);
                                        }
                                    }
                                }
                            }
                        }
                        return n;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        break;
                }
                break;
            default:
                WBTi_NotifySystemCallback(transfer, 15, entryIndex, 4);
                break;
        }
    }
    WBTi_NotifySystemCallback(transfer, 15, entryIndex, 5);
    return n;
}

s32 ReplyToBlockCountRequest(BlockTransfer *a, s32 b, u8 *c, s32 d) {
    u16 m;
    s32 r;
    u8 e;
    u8 f;
    r = 0;
    f = a->mEntries[b].mState;
    r = r;
    m = 1 << b;
    e = f;
    if (e == 2) {
        BlockTransferEntry *s = &a->mEntries[b];
        if (s->mPacketKind == 2) {
            r = WriteBlockCountReplyPacket(c, m, s->mRequestId, WBT_NumOfRegisteredBlock(), WBT_GetOwnPacketLength(),
                                           WBT_GetPeerPacketLength());
            s->mState = 1;
        }
    }
    return r;
}

s32 ReplyToNoMissingChunk(BlockTransfer *a, s32 b, u8 *c, s32 d) {
    BlockTransferEntry *s;
    u16 m;
    s32 r;

    s = &a->mEntries[b];
    m = 1 << b;
    r = 0;
    if (s->mState == 2) {
        if (s->mPacketKind == 8) {
            r = WriteNoMissingChunkReplyPacket(c, m, s->mRequestId, s->mBlockId);
            s->mState = 1;
        }
    }
    return r;
}

s32 ReplyToBytesPacket(BlockTransfer *a, s32 b, u8 *c, s32 d) {
    BlockTransferEntry *s;
    u16 m;
    s32 r;

    s = &a->mEntries[b];
    m = 1 << b;
    r = 0;
    if (s->mState == 2) {
        if (s->mPacketKind == 10) {
            r = WriteBytesReplyPacket(c, m, s->mRequestId);
            s->mState = 1;
        }
    }
    return r;
}

s32 ReplyToBlockDataRequest(BlockTransfer *a, s32 b, u8 *c, s32 d) {
    s32 r;
    WBTCommand *e;
    BlockTransferEntry *s;
    WBTBlockInfoList *n;
    u8 *p;
    s32 i;
    s32 m;

    e = &a->mCallbackRecord;
    s = &a->mEntries[b];
    r = 0;
    if (s->mState == 2) {
        if (WBT_GetOwnAid() == 0) {
            m = 0xfffe;
        } else {
            m = 1;
        }
        if (s->mPacketKind == 4) {
            n = FindBlockById(s->mBlockId);
            if (n != 0) {
                i = PickSendChunkIndex(s->mBlockId, s->mChunkIndex);
                if (i != -1) {
                    if (n->mBlockType == 0) {
                        p = WBTi_GetPacketBuffer(s->mBlockId, i);
                        r = WriteBlockDataPacket(c, m, s->mRequestId, s->mBlockId, i, p, WBT_GetOwnPacketLength());
                    } else if (n->mBlockType == 1) {
                        e->mData.mPrepareSendData.mBlockId = s->mBlockId;
                        e->mData.mPrepareSendData.mBlockSeqNo = i;
                        e->mData.mPrepareSendData.mOwnPacketSize = WBT_GetOwnPacketLength();
                        e->mData.mPrepareSendData.mDataPtr = 0;
                        WBTi_NotifySystemCallback(a, 13, b, 0);
                        if (e->mData.mPrepareSendData.mDataPtr != 0) {
                            r = WriteBlockDataPacket(c, m, s->mRequestId, e->mData.mPrepareSendData.mBlockId,
                                                     e->mData.mPrepareSendData.mBlockSeqNo,
                                                     e->mData.mPrepareSendData.mDataPtr,
                                                     e->mData.mPrepareSendData.mOwnPacketSize);
                        }
                    }
                }
            }
            s->mState = 1;
        }
    }
    return r;
}

s32 ReplyToBlockNodeRequest(BlockTransfer *a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 m;
    u8 *p;
    BlockTransferEntry *s;

    s = &a->mEntries[b];
    r = 0;
    if (s->mState == 2) {
        if (WBT_GetOwnAid() == 0) {
            m = 0xffff;
        } else {
            m = 1;
        }
        if (s->mPacketKind == 6) {
            p = WBTi_GetPacketBuffer(s->mBlockId, s->mChunkIndex);
            if (p != 0) {
                r = WriteBlockNodePacket(c, m, s->mRequestId, s->mBlockId, s->mChunkIndex, p, WBT_GetOwnPacketLength());
                s->mState = 1;
            }
        }
    }
    return r;
}

s32 ReplyToBlockNodeRequestAlways(BlockTransfer *a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 m;
    u8 *p;
    BlockTransferEntry *s;

    s = &a->mEntries[b];
    r = 0;
    if (s->mState == 2) {
        if (WBT_GetOwnAid() == 0) {
            m = 0xffff;
        } else {
            m = 1;
        }
        if (s->mPacketKind == 6) {
            p = WBTi_GetPacketBuffer(s->mBlockId, s->mChunkIndex);
            r = WriteBlockNodePacket(c, m, s->mRequestId, s->mBlockId, s->mChunkIndex, p, WBT_GetOwnPacketLength());
            s->mState = 1;
        }
    }
    return r;
}

s32 WBTi_CheckRequest(BlockTransfer *transfer, u8 *buffer, s32 bufferSize) {
    s32 i;
    WBTPacketBitmap *q;
    s32 t;
    s32 r;
    u16 d;
    r = 0;
    switch (transfer->mCurrentRequest.mCommand) {
        case 2:
            return WriteBlockCountRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                transfer->mCurrentRequest.mMyCmdCounter, WBT_GetOwnPacketLength(),
                                                WBT_GetPeerPacketLength());

        case 4:

        case 6:
            for (i = r; i < 16; i++) {
                q = &transfer->mEntries[i].mReceive.mPacketBitmap;
                if (transfer->mCurrentRequest.mTargetBmp & (u16) (1 << i)) {
                    t = WBTi_FindBitmapIndex(q);
                    d = transfer->mCurrentRequest.mTargetBmp;
                    if (t == -1) {
                        r = WriteNoMissingChunkPacket(buffer, (u16) (1 << i), transfer->mCurrentRequest.mMyCmdCounter,
                                                      transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId);
                    } else {
                        d = transfer->mCurrentRequest.mTargetBmp;
                        if (transfer->mCurrentRequest.mCommand == 4) {
                            r = WriteBlockDataRequestPacket(buffer, d, transfer->mCurrentRequest.mMyCmdCounter,
                                                            transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId,
                                                            t);
                        } else {
                            r = WriteBlockNodeRequestPacket(buffer, d, transfer->mCurrentRequest.mMyCmdCounter,
                                                            transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId,
                                                            t);
                        }
                    }
                    if (r != 0) {
                        return r;
                    }
                }
            }

            break;

        case 10:
            return WriteBytesPacket(
                buffer, transfer->mCurrentRequest.mTargetBmp, transfer->mCurrentRequest.mMyCmdCounter,
                transfer->mCurrentRequest.mData.mUserData.mData, transfer->mCurrentRequest.mData.mUserData.mSize);
    }

    return r;
}

s32 WBTi_SwitchNextCommand(BlockTransfer *transfer, void *buffer, s32 unused) {
    s32 r;
    s32 i;
    u32 t;
    BlockReceiveBitmap *p;
    s32 *q;

    r = 0;
    q = &transfer->mNextRequest.mCommand;
    if (transfer->mCurrentRequest.mCommand != 0) {
        return r;
    }
    if (*q == 0) {
        return r;
    }
    AdvanceRequestId();
    t = GetRequestId();
    switch (*q) {
        case 2:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = t;
            r = WBT_GetOwnPacketLength();
            r = WriteBlockCountRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                             transfer->mCurrentRequest.mMyCmdCounter, r, WBT_GetPeerPacketLength());
            break;
        case 6:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = t;
            for (i = 0, p = &transfer->mEntries[0].mReceive; i < 16; i++, p = &transfer->mEntries[i].mReceive) {
                if ((transfer->mCurrentRequest.mTargetBmp >> i & 1) != 0) {
                    WBTi_InitBitmap(&p->mPacketBitmap, transfer->mCurrentRequest.mData.mPrepareSendData.mBlockSeqNo,
                                    p->mBitmapWords, transfer->mCurrentRequest.mData.mGet.mRecvBuf[i]);
                }
            }
            if (*q == 4) {
                r = WriteBlockDataRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                transfer->mCurrentRequest.mMyCmdCounter,
                                                transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            } else {
                r = WriteBlockNodeRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                transfer->mCurrentRequest.mMyCmdCounter,
                                                transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            }
            break;
        case 4:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = t;
            for (i = 0, p = &transfer->mEntries[0].mReceive; i < 16; i++, p = &transfer->mEntries[i].mReceive) {
                if ((transfer->mCurrentRequest.mTargetBmp >> i & 1) != 0) {
                    WBTi_InitBitmap(&p->mPacketBitmap, transfer->mCurrentRequest.mData.mPrepareSendData.mBlockSeqNo,
                                    transfer->mCurrentRequest.mData.mGet.mPacketBitmap[i],
                                    transfer->mCurrentRequest.mData.mGet.mRecvBuf[i]);
                }
            }
            if (*q == 4) {
                r = WriteBlockDataRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                transfer->mCurrentRequest.mMyCmdCounter,
                                                transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            } else {
                r = WriteBlockNodeRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                transfer->mCurrentRequest.mMyCmdCounter,
                                                transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            }
            break;
        case 10:
            MIi_CpuCopy32(q, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = t;
            r = WriteBytesPacket(buffer, transfer->mCurrentRequest.mTargetBmp, transfer->mCurrentRequest.mMyCmdCounter,
                                 transfer->mCurrentRequest.mData.mUserData.mData,
                                 transfer->mCurrentRequest.mData.mUserData.mSize);
            break;
    }
    *q = 0;
    return r;
}
