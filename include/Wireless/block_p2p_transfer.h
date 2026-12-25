#pragma once

#include "block_transfer_replies.h"
#include "Wireless/wireless_link_control.h"

#define BLOCK_PACKET_SIZE 0x200

#define BLOCK_STATUS_HW_OFF 0
#define BLOCK_STATUS_HW_ON 1
#define BLOCK_STATUS_CONNECT 2
#define BLOCK_STATUS_BUSY 3
#define BLOCK_STATUS_BUSY_BT 4
#define BLOCK_STATUS_ERROR 5

#define BLOCK_EVENT_BLOCK_COUNT 3
#define BLOCK_EVENT_BLOCK_DATA 5
#define BLOCK_EVENT_BLOCK_NODE 7
#define BLOCK_EVENT_SEND_DONE 8
#define BLOCK_EVENT_USER_BYTE 0xa
#define BLOCK_EVENT_BYTE_SENT 0xb
#define BLOCK_EVENT_RESET 0x10

#define BLOCK_BT_READY 0
#define BLOCK_BT_ERROR 2

struct WirelessLinkEvent {
    /* 0 */ u16 mApiId;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mMpState;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u16 mParentState;
};

struct BlockP2pWork {
    /* 000 */ struct BlockP2pWork *mUnk_00[1];
    /* 004 */ s32 mRequestState;
    /* 008 */ WBTBlockInfoList mBlockInfo;
    /* 03c */ u8 *mSendBuffer;
    /* 040 */ void *mDataBuffers[16];
    /* 080 */ WBTBlockInfoList *mNodeBuffers[16];
    /* 0c0 */ void *mPacketBitmaps[16];
    /* 100 */ u8 mOutgoingUserByte;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mTargetMask;
    /* 10c */ BOOL mSendDone;
    /* 110 */ BOOL mReceiveDone;
    /* 114 */ s32 mRecvSize;
    /* 118 */ s32 *mSendData;
    /* 11c */ s32 mSendSize;
    /* 120 */ void *mRecvData;
    /* 124 */ s32 mReceivedUserByte;
    /* 128 */ s32 mSentUserByte;
    /* 12c */ s16 mPictoChatTimer;
    /* 12e */ s16 mBlockCount;
    /* 130 */ s16 mBlockIndex;
};

extern u8 gBlockUserId[];
extern struct BlockP2pWork *gBlockP2p;
extern s64 gBlockRequestTick;
extern BOOL gBlockP2pPeerActive[];

void ReleaseBlockP2p(void);
void func_020c1b28(struct BlockP2pWork *work);
void SetBlockP2pSendData(s32 *data, s32 size);
BOOL StartBlockP2p(void);
void StopBlockP2p(void);
void UpdateBlockP2p(void);
BOOL IsBlockP2pHardwareOn(void);
BOOL IsBlockP2pHardwareOff(void);
s32 GetBlockP2pStatus(void);
BOOL IsPictoChatTimerActive(void);
BOOL IsBlockP2pParent(void);
BOOL IsBlockP2pChild(void);
BOOL StartBlockP2pTransfer(void);
BOOL IsBlockP2pReceiveDone(void);
BOOL IsBlockP2pSendDone(void);
BOOL IsBlockP2pTransferDone(void);
void ReceiveBlockP2pData(s32 aid, u8 *data, s32 size);
void ReceiveBlockP2pEvent(struct WirelessLinkEvent *event);
void StartPictoChatTimer(void);
void ReceiveBlockP2pMessage(WBTCommand *message);
u8 PrintBlockP2pParentData(u8 line);
u8 PrintBlockP2pChildData(u8 line);

static inline BOOL IsBlockP2pLinkError20_inline(void) {
    if (GetBlockP2pStatus() == 5) {
        switch (GetWirelessLinkError()) {
            case 0x14:
                return TRUE;
        }
    }
    return FALSE;
}
