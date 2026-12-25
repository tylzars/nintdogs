#include "code_020c089c.h"
#include "file_archive_access.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020c0ec0.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_link_level_and_channels.h"

#define PICTOCHAT_SCAN_OFF 0
#define PICTOCHAT_SCAN_WAIT 1
#define PICTOCHAT_SCAN_ON 2
#define PICTOCHAT_RADIO_OFF 0
#define PICTOCHAT_RADIO_ENABLED 1
#define PICTOCHAT_RADIO_POWERED 2
#define PICTOCHAT_SCAN_FRAMES 0x3c
#define PICTOCHAT_SCAN_WAIT_FRAMES 0x258
#define PICTOCHAT_FOUND_FRAMES 2
s16 data_02156ea8;
u16 data_02156ea4;
u16 data_02156ea0;
s32 data_02156ebc;
s32 data_02156eb0;
s32 data_02156eac;
s32 data_02156eb4;
s32 data_02156eb8;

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
    data_02156eb4 = FALSE;
    data_02156eb0 = FALSE;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
}

BOOL IsPictoChatFound(void) {
    return data_02156ea0 != 0;
}

void ReceivePictoChatScanEnableReply(WirelessMessage *reply) {
    if (FinishWirelessEnable(reply) != 0) {
        data_02156eb8 = PICTOCHAT_RADIO_ENABLED;
    }
}

void ReceivePictoChatScanDisableReply(WirelessMessage *reply) {
    if (FinishWirelessDisable(reply) != 0) {
        data_02156eb0 = TRUE;
    }
}

// Picks the next channel once the radio is on and starts a scan.
void ReceivePictoChatScanPowerOnReply(WirelessMessage *reply) {
    ScanParam *params;
    s32 isStarted;
    u16 scanBuf[1];
    u8 powerOffBuf[6];

    if (FinishWirelessPowerOn(reply) == 0) {
        return;
    }
    SetWirelessScanParam(data_02156ea4);
    data_02156ea4 = GetWirelessNextChannel(data_02156ea4);
    GetWirelessScanParam()->mChannel = data_02156ea4;
    params = GetWirelessScanParam();
    params->mMaxChannelTime = PickWirelessLongScanPeriod();
    isStarted = StartWirelessScan(ReceivePictoChatScanReply, scanBuf) != 0;
    if (isStarted != 0) {
        return;
    }
    PowerOffWireless(ReceivePictoChatScanPowerOffReply, powerOffBuf);
}

void ReceivePictoChatScanPowerOffReply(WirelessMessage *reply) {
    if (FinishWirelessPowerOff(reply) != 0) {
        data_02156eb8 = PICTOCHAT_RADIO_ENABLED;
    }
}

// Notes a PictoChat beacon, then scans the next channel unless the scan is to end.
void ReceivePictoChatScanReply(WirelessMessage *reply) {
    u8 endScanBuf[2];
    u16 scanBuf[1];
    u16 rescanBuf[2];

    if (FinishWirelessStartScan(reply) == 0) {
        return;
    }
    if (data_02156eb4 != 0) {
        StopWirelessScan(ReceivePictoChatScanEndReply, endScanBuf);
        return;
    }
    switch (reply->mReplyState) {
        case 5:
            if (IsScanGameInfoMatch(GetWirelessScanResult()) != 0) {
                data_02156ea0 = PICTOCHAT_FOUND_FRAMES;
            }
            DC_InvalidateRange(GetWirelessScanResult(), 0xc0);
            data_02156ea4 = GetWirelessNextChannel(data_02156ea4);
            GetWirelessScanParam()->mChannel = data_02156ea4;
            GetWirelessScanParam()->mMaxChannelTime = PickWirelessLongScanPeriod();
            if (StartWirelessScan(ReceivePictoChatScanReply, scanBuf) != 0) {
                return;
            }
            break;
        case 4:
            data_02156ea4 = GetWirelessNextChannel(data_02156ea4);
            GetWirelessScanParam()->mChannel = data_02156ea4;
            GetWirelessScanParam()->mMaxChannelTime = PickWirelessLongScanPeriod();
            StartWirelessScan(ReceivePictoChatScanReply, rescanBuf);
            break;
    }
}

void ReceivePictoChatScanEndReply(WirelessMessage *reply) {
    u8 buf[4];

    if (FinishWirelessStopScan(reply) == 0) {
        return;
    }
    PowerOffWireless(ReceivePictoChatScanPowerOffReply, buf);
}

void StartPictoChatScan(void) {
    ResetWirelessState();
    data_02156eb4 = FALSE;
    data_02156eb0 = FALSE;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
    data_02156ebc = TRUE;
    data_02156eac = PICTOCHAT_SCAN_OFF;
    data_02156ea8 = 0;
}

void StopPictoChatScan(void) {
    data_02156ebc = FALSE;
}

BOOL IsPictoChatScanStopped(void) {
    if (data_02156ebc == FALSE && data_02156eb8 == PICTOCHAT_RADIO_OFF) {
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

    switch (data_02156eac) {
        case PICTOCHAT_SCAN_OFF:
            if (data_02156eb8 == PICTOCHAT_RADIO_OFF && data_02156ebc == TRUE) {
                if (data_02156eb8 == PICTOCHAT_RADIO_OFF && InitWireless(2, enableBuf) != 0) {
                    EnableWireless(ReceivePictoChatScanEnableReply, enableBuf);
                }
                data_02156eac = PICTOCHAT_SCAN_WAIT;
            }
            break;
        case PICTOCHAT_SCAN_WAIT:
            if (data_02156eb8 == PICTOCHAT_RADIO_ENABLED) {
                if (data_02156ebc == FALSE) {
                    if (data_02156eb8 == PICTOCHAT_RADIO_ENABLED) {
                        DisableWireless(ReceivePictoChatScanDisableReply, disableBuf);
                    }
                    data_02156eac = PICTOCHAT_SCAN_OFF;
                } else {
                    data_02156ea8--;
                    if (data_02156ea8 <= 0) {
                        data_02156ea8 = PICTOCHAT_SCAN_FRAMES;
                        if (data_02156eb8 == PICTOCHAT_RADIO_ENABLED) {
                            data_02156eb4 = FALSE;
                            if (PowerOnWireless(ReceivePictoChatScanPowerOnReply, powerOnBuf) != 0) {
                                data_02156eb8 = PICTOCHAT_RADIO_POWERED;
                            }
                        }
                        data_02156eac = PICTOCHAT_SCAN_ON;
                    }
                }
            }
            break;
        case PICTOCHAT_SCAN_ON:
            if (data_02156eb8 == PICTOCHAT_RADIO_POWERED) {
                if (data_02156ebc == FALSE) {
                    data_02156eac = PICTOCHAT_SCAN_WAIT;
                    data_02156eb4 = TRUE;
                } else {
                    data_02156ea8--;
                    if (data_02156ea8 <= 0 || data_02156ea0 != 0) {
                        data_02156ea8 = PICTOCHAT_SCAN_WAIT_FRAMES;
                        data_02156eb4 = TRUE;
                        data_02156eac = PICTOCHAT_SCAN_WAIT;
                    }
                }
            }
            break;
    }
    if (data_02156eb0 == TRUE) {
        DeinitWireless(finishBuf);
        data_02156eb0 = FALSE;
        data_02156eb8 = PICTOCHAT_RADIO_OFF;
    }
    if (data_02156ea0 != 0) {
        data_02156ea0--;
    }
}
