#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020647a0.h" struct WirelessScanResult;

void ReceiveWirelessScanReply(WirelessMessage *event);
void ReceiveWirelessParentEvent(WirelessMessage *event);
void ReceiveWirelessParamReply(WirelessMessage *result);
void ReceiveWirelessMeasureReply(WirelessMessage *result);
void ReceiveWirelessResetReply(WirelessMessage *result);
void NopWirelessIndication(void);
void ReceiveWirelessPowerOffReply(WirelessMessage *result);
