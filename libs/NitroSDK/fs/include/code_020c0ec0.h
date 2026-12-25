#pragma once

#include "types.h"
#include "code_0206dc00.h"
#define BLOCK_PACKET_SIZE 0x200
struct WirelessLinkEvent;
struct BlockP2pWork;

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

#define BLOCK_STATUS_HW_OFF 0
#define BLOCK_STATUS_HW_ON 1
#define BLOCK_STATUS_CONNECT 2
#define BLOCK_STATUS_BUSY 3
#define BLOCK_STATUS_BUSY_BT 4
#define BLOCK_STATUS_ERROR 5
u8 PrintBlockP2pChildData(u8 line);
u8 PrintBlockP2pParentData(u8 line);
void ReceiveBlockP2pMessage(Unk0206dc00E *message);
void StartPictoChatTimer(void);
void ReceiveBlockP2pEvent(struct WirelessLinkEvent *event);
void ReceiveBlockP2pData(s32 aid, u8 *data, s32 size);
BOOL IsBlockP2pTransferDone(void);
BOOL IsBlockP2pSendDone(void);
BOOL IsBlockP2pReceiveDone(void);
BOOL StartBlockP2pTransfer(void);
BOOL IsBlockP2pChild(void);
BOOL IsBlockP2pParent(void);
BOOL IsPictoChatTimerActive(void);
s32 GetBlockP2pStatus(void);
BOOL IsBlockP2pHardwareOff(void);
BOOL IsBlockP2pHardwareOn(void);
void UpdateBlockP2p(void);
void StopBlockP2p(void);
BOOL StartBlockP2p(void);
void SetBlockP2pSendData(s32 *data, s32 size);
void func_020c1b28(struct BlockP2pWork *a0);
void ReleaseBlockP2p(void);

#include "code_020be950.h"

static inline s32 IsBlockP2pLinkError20_inline(void) {
    if (GetBlockP2pStatus() == 5) {
        switch (GetWirelessLinkError()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}
