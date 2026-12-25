#pragma once

#include "wireless_library_init_and_messaging.h"

void ReceiveWirelessPowerOffReply(WirelessMessage *result);
void NopWirelessIndication(void);
void ReceiveWirelessResetReply(WirelessMessage *result);
void ReceiveWirelessMeasureReply(WirelessMessage *result);
void ReceiveWirelessParamReply(WirelessMessage *result);
void ReceiveWirelessParentEvent(WirelessMessage *event);
void ReceiveWirelessScanReply(WirelessMessage *event);
