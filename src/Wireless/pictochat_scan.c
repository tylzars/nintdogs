#include "Wireless/pictochat_scan.h"
#include "DogCamera/agility_view_setup.h"
#include "Wireless/wireless_event_receivers.h"
#include "Wireless/block_p2p_transfer.h"
#include "Wireless/scan_game_info_match.h"

#define PICTOCHAT_SCAN_OFF 0
#define PICTOCHAT_SCAN_WAIT 1
#define PICTOCHAT_SCAN_ON 2
#define PICTOCHAT_RADIO_OFF 0
#define PICTOCHAT_RADIO_ENABLED 1
#define PICTOCHAT_RADIO_POWERED 2
#define PICTOCHAT_SCAN_FRAMES 0x3c
#define PICTOCHAT_SCAN_WAIT_FRAMES 0x258
#define PICTOCHAT_FOUND_FRAMES 2
s16 gPictoChatScanTimer;
u16 gPictoChatScanChannel;
u16 gPictoChatFoundTimer;
BOOL gPictoChatScanEnabled;
BOOL gPictoChatDeinitPending;
s32 gPictoChatScanState;
BOOL gPictoChatScanEndPending;
s32 gPictoChatWirelessState;

// Returns the next free text line after the block link status lines.
s32 PrintBlockP2pStatus(u8 line) {
    u8 nextLine;

    nextLine = PrintWirelessLinkStatus(line) + 5;
    switch (GetWirelessLinkState()) {
        case WIRELESS_LINK_PARENT:
            nextLine = PrintBlockP2pParentData(nextLine);
            break;
        case WIRELESS_LINK_CHILD:
            nextLine = PrintBlockP2pChildData(nextLine);
            break;
    }
    return nextLine;
}

void InitPictoChatScan(void) {
    ResetWirelessState();
    gPictoChatScanEndPending = FALSE;
    gPictoChatDeinitPending = FALSE;
    gPictoChatScanChannel = 0;
    gPictoChatFoundTimer = 0;
}

BOOL IsPictoChatFound(void) {
    return gPictoChatFoundTimer != 0;
}

void ReceivePictoChatScanEnableReply(WirelessMessage *reply) {
    if (FinishWirelessEnable(reply)) {
        gPictoChatWirelessState = PICTOCHAT_RADIO_ENABLED;
    }
}

void ReceivePictoChatScanDisableReply(WirelessMessage *reply) {
    if (FinishWirelessDisable(reply)) {
        gPictoChatDeinitPending = TRUE;
    }
}

// Picks the next channel once the radio is on and starts a scan.
void ReceivePictoChatScanPowerOnReply(WirelessMessage *reply) {
    ScanParam *params;
    BOOL isStarted;
    u16 scanBuf[1];
    u8 powerOffBuf[6];

    if (!FinishWirelessPowerOn(reply)) {
        return;
    }
    SetWirelessScanParam(gPictoChatScanChannel);
    gPictoChatScanChannel = GetWirelessNextChannel(gPictoChatScanChannel);
    GetWirelessScanParam()->mChannel = gPictoChatScanChannel;
    params = GetWirelessScanParam();
    params->mMaxChannelTime = PickWirelessLongScanPeriod();
    isStarted = StartWirelessScan(ReceivePictoChatScanReply, scanBuf) != 0;
    if (isStarted) {
        return;
    }
    PowerOffWireless(ReceivePictoChatScanPowerOffReply, powerOffBuf);
}

void ReceivePictoChatScanPowerOffReply(WirelessMessage *reply) {
    if (FinishWirelessPowerOff(reply)) {
        gPictoChatWirelessState = PICTOCHAT_RADIO_ENABLED;
    }
}

// Notes a PictoChat beacon, then scans the next channel unless the scan is to end.
void ReceivePictoChatScanReply(WirelessMessage *reply) {
    u8 endScanBuf[2];
    u16 scanBuf[1];
    u16 rescanBuf[2];

    if (!FinishWirelessStartScan(reply)) {
        return;
    }
    if (gPictoChatScanEndPending) {
        StopWirelessScan(ReceivePictoChatScanEndReply, endScanBuf);
        return;
    }
    switch (reply->mReplyState) {
        case 5:
            if (IsScanGameInfoMatch(GetWirelessScanResult())) {
                gPictoChatFoundTimer = PICTOCHAT_FOUND_FRAMES;
            }
            DC_InvalidateRange(GetWirelessScanResult(), 0xc0);
            gPictoChatScanChannel = GetWirelessNextChannel(gPictoChatScanChannel);
            GetWirelessScanParam()->mChannel = gPictoChatScanChannel;
            GetWirelessScanParam()->mMaxChannelTime = PickWirelessLongScanPeriod();
            if (StartWirelessScan(ReceivePictoChatScanReply, scanBuf)) {
                return;
            }
            break;
        case 4:
            gPictoChatScanChannel = GetWirelessNextChannel(gPictoChatScanChannel);
            GetWirelessScanParam()->mChannel = gPictoChatScanChannel;
            GetWirelessScanParam()->mMaxChannelTime = PickWirelessLongScanPeriod();
            StartWirelessScan(ReceivePictoChatScanReply, rescanBuf);
            break;
    }
}

void ReceivePictoChatScanEndReply(WirelessMessage *reply) {
    u8 buf[4];

    if (!FinishWirelessStopScan(reply)) {
        return;
    }
    PowerOffWireless(ReceivePictoChatScanPowerOffReply, buf);
}

void StartPictoChatScan(void) {
    ResetWirelessState();
    gPictoChatScanEndPending = FALSE;
    gPictoChatDeinitPending = FALSE;
    gPictoChatScanChannel = 0;
    gPictoChatFoundTimer = 0;
    gPictoChatScanEnabled = TRUE;
    gPictoChatScanState = PICTOCHAT_SCAN_OFF;
    gPictoChatScanTimer = 0;
}

void StopPictoChatScan(void) {
    gPictoChatScanEnabled = FALSE;
}

BOOL IsPictoChatScanStopped(void) {
    if (!gPictoChatScanEnabled && gPictoChatWirelessState == PICTOCHAT_RADIO_OFF) {
        return TRUE;
    }
    return FALSE;
}

// Turns the radio on and scans at intervals while a scan is asked for.
void UpdatePictoChatScan(void) {
    u16 finishBuf[1];
    u16 enableBuf[1];
    u8 disableBuf[2];
    u8 powerOnBuf[2];

    switch (gPictoChatScanState) {
        case PICTOCHAT_SCAN_OFF:
            if (gPictoChatWirelessState == PICTOCHAT_RADIO_OFF && gPictoChatScanEnabled == TRUE) {
                if (gPictoChatWirelessState == PICTOCHAT_RADIO_OFF && InitWireless(2, enableBuf)) {
                    EnableWireless(ReceivePictoChatScanEnableReply, enableBuf);
                }
                gPictoChatScanState = PICTOCHAT_SCAN_WAIT;
            }
            break;
        case PICTOCHAT_SCAN_WAIT:
            if (gPictoChatWirelessState == PICTOCHAT_RADIO_ENABLED) {
                if (!gPictoChatScanEnabled) {
                    if (gPictoChatWirelessState == PICTOCHAT_RADIO_ENABLED) {
                        DisableWireless(ReceivePictoChatScanDisableReply, disableBuf);
                    }
                    gPictoChatScanState = PICTOCHAT_SCAN_OFF;
                } else {
                    gPictoChatScanTimer--;
                    if (gPictoChatScanTimer <= 0) {
                        gPictoChatScanTimer = PICTOCHAT_SCAN_FRAMES;
                        if (gPictoChatWirelessState == PICTOCHAT_RADIO_ENABLED) {
                            gPictoChatScanEndPending = FALSE;
                            if (PowerOnWireless(ReceivePictoChatScanPowerOnReply, powerOnBuf)) {
                                gPictoChatWirelessState = PICTOCHAT_RADIO_POWERED;
                            }
                        }
                        gPictoChatScanState = PICTOCHAT_SCAN_ON;
                    }
                }
            }
            break;
        case PICTOCHAT_SCAN_ON:
            if (gPictoChatWirelessState == PICTOCHAT_RADIO_POWERED) {
                if (!gPictoChatScanEnabled) {
                    gPictoChatScanState = PICTOCHAT_SCAN_WAIT;
                    gPictoChatScanEndPending = TRUE;
                } else {
                    gPictoChatScanTimer--;
                    if (gPictoChatScanTimer <= 0 || gPictoChatFoundTimer != 0) {
                        gPictoChatScanTimer = PICTOCHAT_SCAN_WAIT_FRAMES;
                        gPictoChatScanEndPending = TRUE;
                        gPictoChatScanState = PICTOCHAT_SCAN_WAIT;
                    }
                }
            }
            break;
    }
    if (gPictoChatDeinitPending == TRUE) {
        DeinitWireless(finishBuf);
        gPictoChatDeinitPending = FALSE;
        gPictoChatWirelessState = PICTOCHAT_RADIO_OFF;
    }
    if (gPictoChatFoundTimer != 0) {
        gPictoChatFoundTimer--;
    }
}
