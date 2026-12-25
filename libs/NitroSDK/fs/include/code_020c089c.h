#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206dc00.h"
#include "code_0206f6c4.h"
s32 PrintBlockP2pStatus(u8 line);
void InitPictoChatScan(void);
BOOL IsPictoChatFound(void);
void ReceivePictoChatScanEnableReply(WirelessMessage *reply);
void ReceivePictoChatScanDisableReply(WirelessMessage *reply);
void ReceivePictoChatScanPowerOnReply(WirelessMessage *reply);
void ReceivePictoChatScanPowerOffReply(WirelessMessage *reply);
void ReceivePictoChatScanReply(WirelessMessage *reply);
void ReceivePictoChatScanEndReply(WirelessMessage *reply);
void StartPictoChatScan(void);
void StopPictoChatScan(void);
BOOL IsPictoChatScanStopped(void);
void UpdatePictoChatScan();
