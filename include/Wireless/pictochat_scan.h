#pragma once

#include "wireless_library_init_and_messaging.h"

extern u16 gPictoChatFoundTimer;
extern u16 gPictoChatScanChannel;
extern s16 gPictoChatScanTimer;
extern s32 gPictoChatScanState;
extern BOOL gPictoChatDeinitPending;
extern BOOL gPictoChatScanEndPending;
extern s32 gPictoChatWirelessState;
extern BOOL gPictoChatScanEnabled;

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
