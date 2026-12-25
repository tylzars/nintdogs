#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
struct WirelessTurnPattern;

struct WirelessTurnPattern {
    /* 0 */ u8 mIsParentTurn[4];
};

extern const struct WirelessTurnPattern gWirelessTurnPatterns[];

void ReceiveWirelessPowerOnReply(WirelessMessage *result);
void ReceiveWirelessEndReply(WirelessMessage *result);
void ReceiveStopPowerOnReply(WirelessMessage *result);
void ReceiveWirelessEnableReply(WirelessMessage *result);
void SetWirelessScanCallback(void (*callback)());
void SetWirelessEventCallback(void (*callback)());
void SetWirelessReceiveCallback(void (*callback)());
void SendWirelessChildData(void *data, u16 size);
void SendWirelessParentData(void *data, u16 size);
s32 IsWirelessListedParent(void);
s32 GetWirelessLinkError(void);
s32 HasWirelessLinkError(void);
s32 IsWirelessLinkConnected(void);
s32 GetWirelessLinkAid(void);
s32 GetWirelessLinkState(void);
void DisconnectWirelessLink(void);
s32 StartWirelessAutoConnect(void);
s32 StopWirelessLink(void);
s32 StartWirelessLink(void);
void UpdateWirelessLink(void);
void DisconnectOrStopWirelessLink(s32 unused);
