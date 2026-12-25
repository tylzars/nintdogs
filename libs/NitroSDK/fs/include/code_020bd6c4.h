#pragma once

#include "wireless_library_init_and_messaging.h"

void ReceiveWirelessEndScanReply(WirelessMessage *result);
void ReceiveWirelessConnectEvent(WirelessMessage *result);
void ReceiveWirelessMpReply(WirelessMessage *result);
void ReceiveWirelessSendReply(s32 record);
void ReceiveWirelessPortEvent(WirelessMessage *event);
u8 PrintWirelessLinkStatus(u8 line);
