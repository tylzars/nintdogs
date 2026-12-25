#pragma once

#include "wireless_state_connection_and_data_requests.h"
#include "block_transfer_replies.h"

#define BT_STATE_READY 0
#define BT_STATE_RUN 1
#define BT_STATE_ERROR 2
#define RELAY_P2P_STATUS_HW_OFF 0
#define RELAY_P2P_STATUS_HW_ON 1
#define RELAY_P2P_STATUS_CONNECT 2
#define RELAY_P2P_STATUS_BUSY 3
#define RELAY_P2P_STATUS_BUSY_BT 4
#define RELAY_P2P_STATUS_ERROR 5
#define RELAY_GGID 0x400058
// The id of the block the two relay players exchange.
#define RELAY_BLOCK_ID 0x438

struct RelayBlockInfo {
    /* 0 */ s32 mBlockId;
    /* 4 */ s32 mBlockSize;
};

struct P2pParentPattern {
    /* 0 */ u8 mKeepParent[4];
};

struct RelayP2pWork {
    /* 000 */ struct RelayP2pWork *mUnk_00[1];
    /* 004 */ s32 mBtState;
    /* 008 */ WBTBlockInfoList mBlockInfoList;
    /* 03c */ u8 *mMpSendBuffer;
    /* 040 */ u8 *mRecvBuffers[16];
    /* 080 */ struct RelayBlockInfo *mBlockInfos[16];
    /* 0c0 */ void *mRecvBitmaps[16];
    /* 100 */ u8 mOutgoingUserByte;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mTargetBitmap;
    /* 10c */ BOOL mSendDone;
    /* 110 */ BOOL mRecvDone;
    /* 114 */ s32 mBlockDataSize;
    /* 118 */ void *mSendData;
    /* 11c */ s32 mSendDataSize;
    /* 120 */ void *mRecvData;
    /* 124 */ s32 mRecvUserByte;
    /* 128 */ s32 mSentUserByte;
    /* 12c */ s16 mPictTimer;
    /* 12e */ u8 mSkipBssid[6];
};

extern const struct P2pParentPattern gP2pParentPatterns[];

void InitP2p(s32 *heap, ParentParameter *parentParam);
void UpdateP2p(void);
BOOL StartP2pHardware(void);
BOOL StopP2pHardware(void);
BOOL StartP2pAsChild(void);
void DisconnectP2p(void);
s32 GetP2pState(void);
s32 GetP2pAid(void);
BOOL IsP2pConnected(void);
BOOL HasP2pError(void);
s32 GetP2pErrorCode(void);
void SendP2pParentData(void *data, u16 size);
void SendP2pChildData(void *data, u16 size);
void SetP2pReceiveCallback(s32 (*callback)());
void SetP2pEventCallback(s32 (*callback)());
void SetP2pParentFilterCallback(s32 (*callback)());
void SetP2pGameFoundCallback(s32 (*callback)());
void ReceiveP2pEnableReply(WirelessMessage *reply);
void ReceiveP2pShutdownPowerOnReply(WirelessMessage *reply);
void ReceiveP2pEndReply(WirelessMessage *reply);
void ReceiveP2pPowerOnReply(WirelessMessage *reply);
