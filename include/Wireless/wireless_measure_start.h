#pragma once

#include "DogCamera/agility_view_setup.h"
#include "Wireless/wireless_event_receivers.h"
#include "Wireless/wireless_request_replies.h"

static inline u16 StartNextWirelessMeasure_inline(u16 channel) {
    s32 allowed;
    u16 error;

    allowed = GetWirelessAllowedChannels();
    if (allowed == 0x8000) {
        return 3;
    }
    if (allowed == 0) {
        return 0x15;
    }
    while (((1 << channel - 1) & allowed) == 0) {
        channel++;
        if (channel > 16) {
            return 0x16;
        }
    }
    StartWirelessMeasureChannel(ReceiveWirelessMeasureReply, channel, &error);
    return error;
}

static inline void StartWirelessChannelMeasure_inline(void) {
    u16 result;

    gWirelessLink->mChannel = 0;
    gWirelessLink->mBestChannelLoad = 0x65;
    result = StartNextWirelessMeasure_inline(1);
    if (result == 0x16) {
        SetWirelessError_inline(result, WIRELESS_API_MEASURE_CHANNEL);
        return;
    }
    if (result == 2) {
        return;
    }
    SetWirelessError_inline(result, WIRELESS_API_MEASURE_CHANNEL);
}

static inline void StartWirelessNextChannelScan_inline(void) {
    ScanParam *scanParam;
    u16 result;

    gWirelessLink->mChannel = GetWirelessNextChannel(gWirelessLink->mChannel);
    SetWirelessScanParam(gWirelessLink->mChannel);
    if (gWirelessLink->mAutoConnect == TRUE) {
        scanParam = GetWirelessScanParam();
        scanParam->mMaxChannelTime = PickWirelessShortScanPeriod();
    }
    if (StartWirelessScan(ReceiveWirelessScanReply, &result) != 0) {
        return;
    }
    SetWirelessError_inline(result, WIRELESS_API_START_SCAN);
}

static inline void StopWirelessScanForReply_inline(void) {
    u8 errorBuf[2];

    StopWirelessScan(ReceiveWirelessEndScanReply, errorBuf);
}

static inline s32 TrySwitchToWirelessParent_inline(void) {
    u8 unused[4];

    if (gWirelessLink->mAutoConnect != FALSE && gWirelessLink->mPlainPeerBlockTimer <= 0) {
        gWirelessLink->mScanMissCount++;
        if (gWirelessLink->mScanMissCount > gWirelessLink->mScanMissLimit) {
            gWirelessLink->mScanMissCount = 0;
            gWirelessLink->mNextState = WIRELESS_LINK_PARENT;
            gWirelessLink->mIsListedParent = FALSE;
            StopWirelessScanForReply_inline();
            return 1;
        }
    }
    return 0;
}
