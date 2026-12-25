#pragma once

#include "types.h"

typedef struct WBTPacketBitmap {
    /* 00 */ s32 mLength;
    /* 04 */ s32 mTotal;
    /* 08 */ s32 mPickedChunkIndex;
    /* 0c */ s32 mCurrent;
    /* 10 */ s32 mCount;
    /* 14 */ u32 *mBitmap;
    /* 18 */ u8 *mBuffer;
} WBTPacketBitmap;

typedef struct BlockReceiveBitmap {
    /* 00 */ WBTPacketBitmap mPacketBitmap;
    /* 1c */ u32 mBitmapWords[10];
} BlockReceiveBitmap;

typedef struct BlockTransferEntry {
    /* 00 */ u8 mState;
    /* 01 */ u8 mPacketKind;
    /* 02 */ u8 mRequestId;
    /* 03 */ u8 mLastCallbackId;
    /* 04 */ s16 mPacketReceiveChunkSize;
    /* 06 */ s16 mPacketSendChunkSize;
    /* 08 */ u16 mIndexMask;
    /* 0a */ s16 mBlockCount;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mByteCount;
    /* 0e */ u8 mUnk_0e[2];
    /* 10 */ u32 mBlockId;
    /* 14 */ u32 mChunkIndex;
    /* 18 */ u8 mUnk_18[8];
    /* 20 */ void *mPayload;
    /* 24 */ BlockReceiveBitmap mReceive;
} BlockTransferEntry;

typedef struct WBTCommand {
    /* 00 */ s32 mCommand;
    /* 04 */ s32 mEvent;
    /* 08 */ u16 mTargetBmp;
    /* 0a */ u16 mPeerBmp;
    /* 0c */ u8 mMyCmdCounter;
    /* 0d */ u8 mPeerCmdCounter;
    /* 0e */ u16 mResult;
    /* 10 */ union {
        void (*mHandler)(struct WBTCommand *a);
        u32 mHandlerAddress;
    } mCallback;
    /* 14 */ union {
        struct {
            u32 mBlockId;
            u32 mBlockSeqNo;
            void *mDataPtr;
            s16 mOwnPacketSize;
        } mPrepareSendData;
        struct {
            s16 mNumOfList;
            s16 mPeerPacketSize;
            s16 mMyPacketSize;
        } mSync;
        struct {
            u8 mData[9];
            u8 mSize;
        } mUserData;
        struct {
            u32 mBlockId;
            u32 mRecvDataSize;
            u8 *mRecvBuf[16];
            void *mPacketBitmap[16];
        } mGet;
    } mData;
} WBTCommand;

typedef struct BlockTransfer {
    /* 000 */ WBTCommand mCurrentRequest;
    /* 09c */ WBTCommand mNextRequest;
    /* 138 */ WBTCommand mCallbackRecord;
    /* 1d4 */ BlockTransferEntry mEntries[16];
} BlockTransfer;

typedef struct WBTBlockInfoList {
    /* 00 */ u32 mId;
    /* 04 */ s32 mBlockSize;
    /* 08 */ u8 mUserId[32];
    /* 28 */ struct WBTBlockInfoList *mNext;
    /* 2c */ u8 *mDataPtr;
    /* 30 */ u16 mPermissionBmp;
    /* 32 */ u16 mBlockType;
} WBTBlockInfoList;

s32 WBT_CallPacketRecvHook(BlockTransfer *transfer, s32 entryIndex, u8 *cursor, s32 packetSize);
s32 ReplyToBlockCountRequest(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize);
s32 ReplyToNoMissingChunk(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize);
s32 ReplyToBytesPacket(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize);
s32 ReplyToBlockDataRequest(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize);
s32 ReplyToBlockNodeRequest(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize);
s32 ReplyToBlockNodeRequestAlways(BlockTransfer *transfer, s32 entryIndex, u8 *buffer, s32 bufferSize);
s32 WBTi_CheckRequest(BlockTransfer *transfer, u8 *buffer, s32 bufferSize);
s32 WBTi_SwitchNextCommand(BlockTransfer *transfer, void *buffer, s32 bufferSize);
