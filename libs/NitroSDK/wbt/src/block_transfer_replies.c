#include "card_common_init.h"
#include "block_transfer_notify_callbacks.h"
#include "block_transfer_packet_buffer.h"
#include "block_transfer_chunk_pick.h"
#include "block_transfer_packet_writers.h"
#include "block_transfer_count_request.h"
#include "block_transfer_block_registry.h"
#include "block_transfer_own_id.h"
#include "block_transfer_block_lookup.h"
#include "block_transfer_state_accessors.h"
#include "transfer_request_id_advance.h"
#include "transfer_request_id_read.h"
#include "block_transfer_chunk_bitmap.h"
#include "cpu_halfword_copy_clear.h"

void SetSendChunkSize(s32 chunkSize);
BOOL StoreReceivedChunk(WBTPacketBitmap *bitmap, s32 chunkIndex, void *chunkData);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void WBTi_NotifyCompletionCallback(BlockTransfer *transfer, s32 event, s32 entryIndex);
u32 WBT_GetOwnAid(void);
void MarkChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex);
void WBTi_NotifySystemCallback(BlockTransfer *transfer, s32 event, s32 entryIndex, u16 result);
BOOL IsChunkReceived(WBTPacketBitmap *bitmap, s32 chunkIndex);
void SetReceiveChunkSize(s32 chunkSize);
s16 WBT_GetPeerPacketLength(void);
s32 WriteBlockCountReplyPacket(u8 *buffer, s32 indexMask, u8 requestId, s16 blockCount, s16 sendChunkSize,
                               s16 receiveChunkSize);
s16 WBT_GetOwnPacketLength(void);
s32 WBT_NumOfRegisteredBlock(void);
s32 WriteNoMissingChunkReplyPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId);
s32 WriteBytesReplyPacket(u8 *buffer, s32 indexMask, u8 requestId);
u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex);
s32 WriteBlockDataPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex, const void *data,
                         u32 dataSize);
WBTBlockInfoList *FindBlockById(u32 blockId);
s32 PickSendChunkIndex(u32 blockId, s32 chunkIndex);
s32 WriteBlockNodePacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex, const void *data,
                         u32 dataSize);
s32 WriteBytesPacket(u8 *buffer, s32 indexMask, u8 requestId, const void *bytes, u8 byteCount);
s32 WriteBlockCountRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 sendChunkSize, u32 receiveChunkSize);
s32 WriteBlockNodeRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex);
s32 WriteBlockDataRequestPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId, u32 chunkIndex);
s32 WriteNoMissingChunkPacket(u8 *buffer, s32 indexMask, u8 requestId, u32 blockId);
s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap);
void AdvanceRequestId(void);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
u32 GetRequestId(void);
void WBTi_InitBitmap(WBTPacketBitmap *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer);

s32 WBT_CallPacketRecvHook(BlockTransfer *transfer, s32 entryIndex, u8 *cursor, s32 packetSize) {
    s32 consumedBytes;
    s32 parseState;
    BlockTransferEntry *entry;
    WBTPacketBitmap *receiveBitmap;
    BOOL isAddressedToOwnAid;
    u16 indexMask;
    u8 packetKind;

    entry = &transfer->mEntries[entryIndex];
    receiveBitmap = &transfer->mEntries[entryIndex].mReceive.mPacketBitmap;
    entry->mState = 1;
    consumedBytes = 0;
    parseState = 1;
    if (packetSize == 0) {
        return 0;
    }
    while (consumedBytes < packetSize) {
        switch (parseState) {
            case 1:
                MI_CpuCopy8(cursor, &entry->mPacketKind, 1);
                cursor += 1;
                consumedBytes += 1;
                parseState = 2;
                break;
            case 2:
                MI_CpuCopy8(cursor, &entry->mIndexMask, 2);
                cursor += 2;
                consumedBytes += 2;
                indexMask = entry->mIndexMask;
                if (WBT_GetOwnAid() == -1) {
                    isAddressedToOwnAid = FALSE;
                } else if (indexMask & (1 << WBT_GetOwnAid())) {
                    isAddressedToOwnAid = TRUE;
                } else {
                    isAddressedToOwnAid = FALSE;
                }
                if (!isAddressedToOwnAid) {
                    return consumedBytes;
                }
                parseState = 3;
                break;
            case 3:
                MI_CpuCopy8(cursor, &entry->mRequestId, 1);
                cursor += 1;
                consumedBytes += 1;
                packetKind = entry->mPacketKind;
                switch (packetKind) {
                    case 1:
                        return consumedBytes;
                    case 2:
                        parseState = 5;
                        break;
                    case 3:
                        parseState = 4;
                        break;
                    case 11:
                        if (transfer->mCurrentRequest.mCommand == 10) {
                            WBTi_NotifyCompletionCallback(transfer, packetKind, entryIndex);
                        }
                        return consumedBytes;
                    case 10:
                        parseState = 10;
                        break;
                    default:
                        parseState = 7;
                        break;
                }
                break;
            case 10:
                MI_CpuCopy8(cursor, &entry->mByteCount, 1);
                cursor += 1;
                consumedBytes += 1;
                parseState = 9;
                break;
            case 9:
                entry->mPayload = cursor;
                WBTi_NotifySystemCallback(transfer, entry->mPacketKind, entryIndex, 0);
                entry->mState = 2;
                return consumedBytes + 9;
            case 4:
                MI_CpuCopy8(cursor, &entry->mBlockCount, 2);
                cursor += 2;
                consumedBytes += 2;
                if (entry->mPacketKind == 3) {
                    parseState = 5;
                }
                break;
            case 5:
                MI_CpuCopy8(cursor, &entry->mPacketSendChunkSize, 2);
                MI_CpuCopy8(cursor + 2, &entry->mPacketReceiveChunkSize, 2);
                if (WBT_GetOwnAid() != 0) {
                    SetSendChunkSize(entry->mPacketReceiveChunkSize);
                    SetReceiveChunkSize(entry->mPacketSendChunkSize);
                }
                packetKind = entry->mPacketKind;
                switch (packetKind) {
                    case 2:
                        WBTi_NotifySystemCallback(transfer, packetKind, entryIndex, 0);
                        entry->mState = 2;
                        return consumedBytes + 4;
                    case 3:
                        if (transfer->mCurrentRequest.mCommand == 2) {
                            WBTi_NotifyCompletionCallback(transfer, packetKind, entryIndex);
                        }
                        return consumedBytes + 4;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        return consumedBytes + 4;
                }
            case 7:
                MI_CpuCopy8(cursor, &entry->mBlockId, 4);
                cursor += 4;
                consumedBytes += 4;
                packetKind = entry->mPacketKind;
                switch (packetKind) {
                    case 8:
                        WBTi_NotifySystemCallback(transfer, packetKind, entryIndex, 0);
                        entry->mState = 2;
                        return consumedBytes;
                    case 9:
                        if (transfer->mCurrentRequest.mCommand == 4) {
                            if (transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId == entry->mBlockId) {
                                WBTi_NotifyCompletionCallback(transfer, 5, entryIndex);
                            }
                        } else if (transfer->mCurrentRequest.mCommand == 6) {
                            if (transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId == entry->mBlockId) {
                                WBTi_NotifyCompletionCallback(transfer, 7, entryIndex);
                            }
                        }
                        return consumedBytes;
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                        parseState = 8;
                        break;
                    default:
                        WBTi_NotifySystemCallback(transfer, 15, entryIndex, 3);
                        break;
                }
                break;
            case 8:
                MI_CpuCopy8(cursor, &entry->mChunkIndex, 4);
                cursor += 4;
                consumedBytes += 4;
                switch (entry->mPacketKind) {
                    case 4:
                    case 6:
                        entry->mState = 2;
                        return consumedBytes;
                    case 5:
                    case 7:
                        entry->mPayload = cursor;
                        if (transfer->mCurrentRequest.mCommand == 4 || transfer->mCurrentRequest.mCommand == 6) {
                            if (entry->mBlockId == transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId) {
                                if (transfer->mCurrentRequest.mTargetBmp & (u16) (1 << entryIndex)) {
                                    if (!IsChunkReceived(receiveBitmap, entry->mChunkIndex)) {
                                        if (StoreReceivedChunk(receiveBitmap, entry->mChunkIndex, entry->mPayload) ==
                                            TRUE) {
                                            MarkChunkReceived(receiveBitmap, entry->mChunkIndex);
                                        } else {
                                            WBTi_NotifySystemCallback(transfer, 15, entryIndex, 6);
                                        }
                                    }
                                }
                            }
                        }
                        return consumedBytes;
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
    return consumedBytes;
}

s32 ReplyToBlockCountRequest(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize) {
    u16 indexMask;
    s32 packetSize;
    u8 state;
    u8 entryState;
    packetSize = 0;
    entryState = transfer->mEntries[entryIndex].mState;
    packetSize = packetSize;
    indexMask = 1 << entryIndex;
    state = entryState;
    if (state == 2) {
        BlockTransferEntry *entry = &transfer->mEntries[entryIndex];
        if (entry->mPacketKind == 2) {
            packetSize = WriteBlockCountReplyPacket(buffer, indexMask, entry->mRequestId, WBT_NumOfRegisteredBlock(),
                                                    WBT_GetOwnPacketLength(), WBT_GetPeerPacketLength());
            entry->mState = 1;
        }
    }
    return packetSize;
}

s32 ReplyToNoMissingChunk(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize) {
    BlockTransferEntry *entry;
    u16 indexMask;
    s32 packetSize;

    entry = &transfer->mEntries[entryIndex];
    indexMask = 1 << entryIndex;
    packetSize = 0;
    if (entry->mState == 2) {
        if (entry->mPacketKind == 8) {
            packetSize = WriteNoMissingChunkReplyPacket(buffer, indexMask, entry->mRequestId, entry->mBlockId);
            entry->mState = 1;
        }
    }
    return packetSize;
}

s32 ReplyToBytesPacket(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize) {
    BlockTransferEntry *entry;
    u16 indexMask;
    s32 packetSize;

    entry = &transfer->mEntries[entryIndex];
    indexMask = 1 << entryIndex;
    packetSize = 0;
    if (entry->mState == 2) {
        if (entry->mPacketKind == 10) {
            packetSize = WriteBytesReplyPacket(buffer, indexMask, entry->mRequestId);
            entry->mState = 1;
        }
    }
    return packetSize;
}

s32 ReplyToBlockDataRequest(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize) {
    s32 packetSize;
    WBTCommand *callbackRecord;
    BlockTransferEntry *entry;
    WBTBlockInfoList *block;
    u8 *chunkAddress;
    s32 chunkIndex;
    s32 indexMask;

    callbackRecord = &transfer->mCallbackRecord;
    entry = &transfer->mEntries[entryIndex];
    packetSize = 0;
    if (entry->mState == 2) {
        if (WBT_GetOwnAid() == 0) {
            indexMask = 0xfffe;
        } else {
            indexMask = 1;
        }
        if (entry->mPacketKind == 4) {
            block = FindBlockById(entry->mBlockId);
            if (block != NULL) {
                chunkIndex = PickSendChunkIndex(entry->mBlockId, entry->mChunkIndex);
                if (chunkIndex != -1) {
                    if (block->mBlockType == 0) {
                        chunkAddress = WBTi_GetPacketBuffer(entry->mBlockId, chunkIndex);
                        packetSize = WriteBlockDataPacket(buffer, indexMask, entry->mRequestId, entry->mBlockId,
                                                          chunkIndex, chunkAddress, WBT_GetOwnPacketLength());
                    } else if (block->mBlockType == 1) {
                        callbackRecord->mData.mPrepareSendData.mBlockId = entry->mBlockId;
                        callbackRecord->mData.mPrepareSendData.mBlockSeqNo = chunkIndex;
                        callbackRecord->mData.mPrepareSendData.mOwnPacketSize = WBT_GetOwnPacketLength();
                        callbackRecord->mData.mPrepareSendData.mDataPtr = NULL;
                        WBTi_NotifySystemCallback(transfer, 13, entryIndex, 0);
                        if (callbackRecord->mData.mPrepareSendData.mDataPtr != NULL) {
                            packetSize = WriteBlockDataPacket(buffer, indexMask, entry->mRequestId,
                                                              callbackRecord->mData.mPrepareSendData.mBlockId,
                                                              callbackRecord->mData.mPrepareSendData.mBlockSeqNo,
                                                              callbackRecord->mData.mPrepareSendData.mDataPtr,
                                                              callbackRecord->mData.mPrepareSendData.mOwnPacketSize);
                        }
                    }
                }
            }
            entry->mState = 1;
        }
    }
    return packetSize;
}

s32 ReplyToBlockNodeRequest(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize) {
    s32 packetSize;
    s32 indexMask;
    u8 *chunkAddress;
    BlockTransferEntry *entry;

    entry = &transfer->mEntries[entryIndex];
    packetSize = 0;
    if (entry->mState == 2) {
        if (WBT_GetOwnAid() == 0) {
            indexMask = 0xffff;
        } else {
            indexMask = 1;
        }
        if (entry->mPacketKind == 6) {
            chunkAddress = WBTi_GetPacketBuffer(entry->mBlockId, entry->mChunkIndex);
            if (chunkAddress != NULL) {
                packetSize = WriteBlockNodePacket(buffer, indexMask, entry->mRequestId, entry->mBlockId,
                                                  entry->mChunkIndex, chunkAddress, WBT_GetOwnPacketLength());
                entry->mState = 1;
            }
        }
    }
    return packetSize;
}

s32 ReplyToBlockNodeRequestAlways(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize) {
    s32 packetSize;
    s32 indexMask;
    u8 *chunkAddress;
    BlockTransferEntry *entry;

    entry = &transfer->mEntries[entryIndex];
    packetSize = 0;
    if (entry->mState == 2) {
        if (WBT_GetOwnAid() == 0) {
            indexMask = 0xffff;
        } else {
            indexMask = 1;
        }
        if (entry->mPacketKind == 6) {
            chunkAddress = WBTi_GetPacketBuffer(entry->mBlockId, entry->mChunkIndex);
            packetSize = WriteBlockNodePacket(buffer, indexMask, entry->mRequestId, entry->mBlockId, entry->mChunkIndex,
                                              chunkAddress, WBT_GetOwnPacketLength());
            entry->mState = 1;
        }
    }
    return packetSize;
}

s32 WBTi_CheckRequest(BlockTransfer *transfer, u8 *buffer, s32 bufferSize) {
    s32 entryIndex;
    WBTPacketBitmap *receiveBitmap;
    s32 missingChunkIndex;
    s32 packetSize;
    u16 targetBitmap;
    packetSize = 0;
    switch (transfer->mCurrentRequest.mCommand) {
        case 2:
            return WriteBlockCountRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                transfer->mCurrentRequest.mMyCmdCounter, WBT_GetOwnPacketLength(),
                                                WBT_GetPeerPacketLength());

        case 4:

        case 6:
            for (entryIndex = 0; entryIndex < 16; entryIndex++) {
                receiveBitmap = &transfer->mEntries[entryIndex].mReceive.mPacketBitmap;
                if (transfer->mCurrentRequest.mTargetBmp & (u16) (1 << entryIndex)) {
                    missingChunkIndex = WBTi_FindBitmapIndex(receiveBitmap);
                    if (missingChunkIndex == -1) {
                        packetSize = WriteNoMissingChunkPacket(
                            buffer, (u16) (1 << entryIndex), transfer->mCurrentRequest.mMyCmdCounter,
                            transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId);
                    } else {
                        targetBitmap = transfer->mCurrentRequest.mTargetBmp;
                        if (transfer->mCurrentRequest.mCommand == 4) {
                            packetSize = WriteBlockDataRequestPacket(
                                buffer, targetBitmap, transfer->mCurrentRequest.mMyCmdCounter,
                                transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, missingChunkIndex);
                        } else {
                            packetSize = WriteBlockNodeRequestPacket(
                                buffer, targetBitmap, transfer->mCurrentRequest.mMyCmdCounter,
                                transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, missingChunkIndex);
                        }
                    }
                    if (packetSize != 0) {
                        return packetSize;
                    }
                }
            }

            break;

        case 10:
            return WriteBytesPacket(
                buffer, transfer->mCurrentRequest.mTargetBmp, transfer->mCurrentRequest.mMyCmdCounter,
                transfer->mCurrentRequest.mData.mUserData.mData, transfer->mCurrentRequest.mData.mUserData.mSize);
    }

    return packetSize;
}

s32 WBTi_SwitchNextCommand(BlockTransfer *transfer, void *buffer, s32 bufferSize) {
    s32 packetSize;
    s32 entryIndex;
    u32 requestId;
    BlockReceiveBitmap *receive;
    s32 *nextCommand;

    packetSize = 0;
    nextCommand = &transfer->mNextRequest.mCommand;
    if (transfer->mCurrentRequest.mCommand != 0) {
        return packetSize;
    }
    if (*nextCommand == 0) {
        return packetSize;
    }
    AdvanceRequestId();
    requestId = GetRequestId();
    switch (*nextCommand) {
        case 2:
            MIi_CpuCopy32(nextCommand, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = requestId;
            packetSize = WBT_GetOwnPacketLength();
            packetSize = WriteBlockCountRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                      transfer->mCurrentRequest.mMyCmdCounter, packetSize,
                                                      WBT_GetPeerPacketLength());
            break;
        case 6:
            MIi_CpuCopy32(nextCommand, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = requestId;
            for (entryIndex = 0, receive = &transfer->mEntries[0].mReceive; entryIndex < 16;
                 entryIndex++, receive = &transfer->mEntries[entryIndex].mReceive) {
                if ((transfer->mCurrentRequest.mTargetBmp >> entryIndex & 1) != 0) {
                    WBTi_InitBitmap(&receive->mPacketBitmap,
                                    transfer->mCurrentRequest.mData.mPrepareSendData.mBlockSeqNo, receive->mBitmapWords,
                                    transfer->mCurrentRequest.mData.mGet.mRecvBuf[entryIndex]);
                }
            }
            if (*nextCommand == 4) {
                packetSize = WriteBlockDataRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                         transfer->mCurrentRequest.mMyCmdCounter,
                                                         transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            } else {
                packetSize = WriteBlockNodeRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                         transfer->mCurrentRequest.mMyCmdCounter,
                                                         transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            }
            break;
        case 4:
            MIi_CpuCopy32(nextCommand, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = requestId;
            for (entryIndex = 0, receive = &transfer->mEntries[0].mReceive; entryIndex < 16;
                 entryIndex++, receive = &transfer->mEntries[entryIndex].mReceive) {
                if ((transfer->mCurrentRequest.mTargetBmp >> entryIndex & 1) != 0) {
                    WBTi_InitBitmap(&receive->mPacketBitmap,
                                    transfer->mCurrentRequest.mData.mPrepareSendData.mBlockSeqNo,
                                    transfer->mCurrentRequest.mData.mGet.mPacketBitmap[entryIndex],
                                    transfer->mCurrentRequest.mData.mGet.mRecvBuf[entryIndex]);
                }
            }
            if (*nextCommand == 4) {
                packetSize = WriteBlockDataRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                         transfer->mCurrentRequest.mMyCmdCounter,
                                                         transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            } else {
                packetSize = WriteBlockNodeRequestPacket(buffer, transfer->mCurrentRequest.mTargetBmp,
                                                         transfer->mCurrentRequest.mMyCmdCounter,
                                                         transfer->mCurrentRequest.mData.mPrepareSendData.mBlockId, 0);
            }
            break;
        case 10:
            MIi_CpuCopy32(nextCommand, transfer, 0x9c);
            transfer->mCurrentRequest.mMyCmdCounter = requestId;
            packetSize = WriteBytesPacket(
                buffer, transfer->mCurrentRequest.mTargetBmp, transfer->mCurrentRequest.mMyCmdCounter,
                transfer->mCurrentRequest.mData.mUserData.mData, transfer->mCurrentRequest.mData.mUserData.mSize);
            break;
    }
    *nextCommand = 0;
    return packetSize;
}
