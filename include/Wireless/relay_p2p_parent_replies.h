#pragma once

#include "Wireless/relay_p2p_link_replies.h"
#include "Wireless/wireless_session_driver.h"

// MeasureNextP2pChannel found no further allowed channel.
#define P2P_NO_MORE_CHANNELS 0x16

void ReceiveP2pPowerOffReply(WirelessMessage *reply);
void NopP2pIndication(void);
void ReceiveP2pResetReply(WirelessMessage *reply);
void ReceiveP2pMeasureReply(WirelessMessage *reply);
void ReceiveP2pParentParamReply(WirelessMessage *reply);
void ReceiveP2pStartParentReply(WirelessMessage *reply);
void ReceiveP2pScanReply(WirelessMessage *reply);

static inline u16 MeasureNextP2pChannel(u16 first) {
    u16 channel;
    s32 allowed;
    u16 result;

    channel = first;
    allowed = GetWirelessAllowedChannels();
    if (allowed == 0x8000) {
        return 3;
    }
    if (allowed == 0) {
        return 0x15;
    }
    if (((1 << channel - 1) & allowed) == 0) {
        while (TRUE) {
            channel++;
            if (channel > 16) {
                return P2P_NO_MORE_CHANNELS;
            }
            if ((1 << channel - 1) & allowed) {
                break;
            }
        }
    }
    StartWirelessMeasureChannel(ReceiveP2pMeasureReply, channel, &result);
    return result;
}

static inline void SetP2pError(u16 error, u16 api) {
    if (gP2pWork->mHasError == TRUE) {
        return;
    }
    gP2pWork->mHasError = TRUE;
    gP2pWork->mErrorCode = error;
    gP2pWork->mErrorApi = api;
}

static inline void RequestP2pReset_inline(void) {
    if (!gP2pWork->mResetPending) {
        gP2pWork->mResetPending = TRUE;
    }
}
