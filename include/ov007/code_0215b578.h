#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206dc00.h"
#include "code_0206f6c4.h"

struct Unk020c1388Z;
struct Unk020c0278;
struct Unk020c046c;
struct Unk020c056c;
struct RelayBlockInfo;
struct P2pParentPattern;
struct P2pWork;
#define BT_STATE_READY 0
#define BT_STATE_ERROR 2
#define RELAY_P2P_STATUS_HW_OFF 0
#define RELAY_P2P_STATUS_HW_ON 1
#define RELAY_P2P_STATUS_CONNECT 2
#define RELAY_P2P_STATUS_BUSY 3
#define RELAY_P2P_STATUS_BUSY_BT 4
#define RELAY_P2P_STATUS_ERROR 5
#define RELAY_GGID 0x400058
struct RelayP2pWork;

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
    /* 100 */ u8 mUnk_100;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mTargetBitmap;
    /* 10c */ s32 mSendDone;
    /* 110 */ s32 mRecvDone;
    /* 114 */ s32 mBlockDataSize;
    /* 118 */ void *mSendData;
    /* 11c */ s32 mSendDataSize;
    /* 120 */ void *mRecvData;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mPictTimer;
    /* 12e */ u8 mSkipBssid[6];
};

extern const struct P2pParentPattern gP2pParentPatterns[];
extern char *gBtStateNames[3];
extern char *gRelayP2pStatusNames[6];
extern struct RelayP2pWork *gRelayP2pWork;
extern UserGameInfo gRelayUserGameInfo;

void ReceiveP2pPowerOnReply(struct Unk020c046c *reply);
void ReceiveP2pEndReply(struct Unk020c0278 *reply);
void ReceiveP2pShutdownPowerOnReply(struct Unk020c046c *reply);
void ReceiveP2pEnableReply(struct Unk020c056c *reply);
void SetP2pGameFoundCallback(s32 (*callback)());
void SetP2pParentFilterCallback(s32 (*callback)());
void SetP2pEventCallback(s32 (*callback)());
void SetP2pReceiveCallback(s32 (*callback)());
void SendP2pChildData(void *data, u16 size);
void SendP2pParentData(void *data, u16 size);
s32 GetP2pErrorCode(void);
BOOL HasP2pError(void);
BOOL IsP2pConnected(void);
s32 GetP2pAid(void);
s32 GetP2pState(void);
void DisconnectP2p(struct RelayP2pWork *a0, struct RelayP2pWork *a1, s32 a2);
BOOL StartP2pAsChild(void);
BOOL StopP2pHardware(void);
BOOL StartP2pHardware(void);
void UpdateP2p(void);
void InitP2p(s32 *heap, ParentParameter *parentParam);
s32 PrintRelayP2pStatus(u8 line);

struct Unkov007_0215c54c;

struct Unkov007_0215c54c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ u32 mUnk_14;
};

extern u8 gRelayBlockUserId[32];
extern s64 gRelayBlockRequestTick;
extern s32 gRelayAidReceiving[];

u8 PrintRelayChildData(u8 line);
u8 PrintRelayParentData(u8 line);
void ReceiveRelayBlockMessage(struct Unkov007_0215c54c *message);
void StartRelayPictTimer(void);
BOOL ShouldAcceptRelayParent(void);
void ReceiveRelayEvent(struct Unk020c1388Z *event);
void ReceiveRelayData(s32 aid, u8 *data, s32 size);
BOOL IsRelayTransferDone(void);
BOOL StartRelayBlockTransfer(void);
BOOL IsRelayP2pChild(void);
BOOL IsRelayPictActive(void);
s32 GetRelayP2pStatus(void);
BOOL IsRelayP2pHardwareOff(void);
BOOL IsRelayP2pHardwareOn(void);
void UpdateRelayP2p(void);
void StopRelayP2p(void);
