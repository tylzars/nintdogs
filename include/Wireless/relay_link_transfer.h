#pragma once

#include "block_transfer_replies.h"
#include "wireless_library_init_and_messaging.h"

struct WirelessLinkEvent;

extern char *gBtStateNames[3];
extern char *gRelayP2pStatusNames[6];
extern struct RelayP2pWork *gRelayP2pWork;
extern UserGameInfo gRelayUserGameInfo;

extern u8 gRelayBlockUserId[32];
extern s64 gRelayBlockRequestTick;
extern BOOL gRelayAidReceiving[];

void StopRelayP2p(void);
void UpdateRelayP2p(void);
BOOL IsRelayP2pHardwareOn(void);
BOOL IsRelayP2pHardwareOff(void);
s32 GetRelayP2pStatus(void);
BOOL IsRelayPictActive(void);
BOOL IsRelayP2pChild(void);
BOOL StartRelayBlockTransfer(void);
BOOL IsRelayTransferDone(void);
void ReceiveRelayData(s32 aid, u8 *data, s32 size);
void ReceiveRelayEvent(struct WirelessLinkEvent *event);
BOOL ShouldAcceptRelayParent(void);
void StartRelayPictTimer(void);
void ReceiveRelayBlockMessage(WBTCommand *message);
u8 PrintRelayParentData(u8 line);
u8 PrintRelayChildData(u8 line);
s32 PrintRelayP2pStatus(u8 line);
