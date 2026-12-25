#pragma once

#include "wireless_library_init_and_messaging.h"

struct WirelessTurnPattern {
    /* 0 */ u8 mIsParentTurn[4];
};

extern const struct WirelessTurnPattern gWirelessTurnPatterns[];

void DisconnectOrStopWirelessLink(s32 unused);
void UpdateWirelessLink(void);
BOOL StartWirelessLink(void);
BOOL StopWirelessLink(void);
BOOL StartWirelessAutoConnect(void);
void DisconnectWirelessLink(void);
s32 GetWirelessLinkState(void);
s32 GetWirelessLinkAid(void);
BOOL IsWirelessLinkConnected(void);
BOOL HasWirelessLinkError(void);
s32 GetWirelessLinkError(void);
BOOL IsWirelessListedParent(void);
void SendWirelessParentData(void *data, u16 size);
void SendWirelessChildData(void *data, u16 size);
void SetWirelessReceiveCallback(void (*callback)());
void SetWirelessEventCallback(void (*callback)());
void SetWirelessScanCallback(void (*callback)());
void ReceiveWirelessEnableReply(WirelessMessage *result);
void ReceiveStopPowerOnReply(WirelessMessage *result);
void ReceiveWirelessEndReply(WirelessMessage *result);
void ReceiveWirelessPowerOnReply(WirelessMessage *result);
