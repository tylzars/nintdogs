#pragma once

#include "code_0206dc00.h"
#include "code_020be950.h"

struct BlockP2pWork;

#define BLOCK_PACKET_SIZE 0x200

#define BLOCK_STATUS_HW_OFF 0
#define BLOCK_STATUS_HW_ON 1
#define BLOCK_STATUS_CONNECT 2
#define BLOCK_STATUS_BUSY 3
#define BLOCK_STATUS_BUSY_BT 4
#define BLOCK_STATUS_ERROR 5

struct WirelessLinkEvent {
    /* 0 */ u16 mApiId;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mMpState;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u16 mParentState;
};

extern u8 gBlockUserId[];
extern struct BlockP2pWork *gBlockP2p;
extern s64 gBlockRequestTick;
extern s32 gBlockP2pPeerActive[];

void ReleaseBlockP2p(void);
void func_020c1b28(struct BlockP2pWork *a0);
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

static inline s32 IsBlockP2pLinkError20_inline(void) {
    if (GetBlockP2pStatus() == 5) {
        switch (GetWirelessLinkError()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}
