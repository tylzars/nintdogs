#pragma once

#include "Wireless/wireless_session_driver.h"
#include "Tool/joy_test_wireless_control.h"
#include "block_transfer_replies.h"

struct NetData;

// states of the wireless connection, also used for the state to reach
#define JOY_TEST_WIRELESS_STOPPED 0
#define JOY_TEST_WIRELESS_IDLE 1
#define JOY_TEST_WIRELESS_PARENT 2
#define JOY_TEST_WIRELESS_BUSY 3
// MeasureNextJoyTestChannel has passed the last channel
#define JOY_TEST_NO_MORE_CHANNELS 0x16

struct JoyTestTransfer {
    /* 000 */ s32 mRequestState;
    /* 004 */ WBTBlockInfoList mSendBlockInfo;
    /* 038 */ u8 *mSendPacket;
    /* 03c */ void *mRecvBuffers[16];
    /* 07c */ struct JoyTestBlockInfo *mBlockInfos[16];
    /* 0bc */ void *mPacketBitmaps[16];
    /* 0fc */ u8 pad_fc[0xa];
    /* 106 */ u16 mTargetBitmap;
    /* 108 */ BOOL mSendDone;
    /* 10c */ BOOL mRecvDone;
    /* 110 */ s32 mRecvSize;
    /* 114 */ struct NetData *mSendData;
    /* 118 */ s32 mSendSize;
    /* 11c */ void *mRecvData;
};

extern const ParentParameter gJoyTestParentParam;
extern UserGameInfo gJoyTestGameInfo;

BOOL TryStartJoyTestParent(void);
void ResetJoyTestWireless(void);
s32 GetJoyTestWirelessState(void);
s32 GetJoyTestAid(void);
BOOL IsJoyTestChildConnected(void);
BOOL HasJoyTestError(void);
s32 GetJoyTestErrorCode(void);
void SendJoyTestData(void *data, u16 size);
void *SetJoyTestReceiveCallback(void (*callback)());
void SetJoyTestEventCallback(void (*callback)());
void ReceiveJoyTestInitializeReply(WirelessMessage *reply);
void ReceiveJoyTestEndReply(WirelessMessage *reply);
void NopJoyTestIndCallback(void);
void ReceiveJoyTestResetReply(WirelessMessage *reply);
void ReceiveJoyTestMeasureReply(WirelessMessage *reply);
void ReceiveJoyTestParamReply(WirelessMessage *reply);
void ReceiveJoyTestParentReply(WirelessMessage *reply);
void ReceiveJoyTestStartMpReply(WirelessMessage *reply);
void ReceiveJoyTestSendReply(s32 reply);
void ReceiveJoyTestPortData(WirelessMessage *event);
void NopJoyTestTransferCallback(void);
void InitJoyTestTransfer(s32 *heap, void *recvData, s32 recvSize);
void *ReleaseJoyTestTransfer(void);
void SetJoyTestSendData(struct NetData *data, s32 size);
BOOL StartJoyTestTransfer(void);
void ResetJoyTestTransfer(void);
void UpdateJoyTestTransfer(void);

static inline void SetJoyTestError(u16 error, u16 api) {
    if (gJoyTestWireless->mHasError == TRUE) {
        return;
    }
    gJoyTestWireless->mHasError = TRUE;
    gJoyTestWireless->mErrorCode = error;
    gJoyTestWireless->mErrorApi = api;
}

static inline void SetJoyTestResetPending(void) {
    if (!gJoyTestWireless->mResetPending) {
        gJoyTestWireless->mResetPending = TRUE;
    }
}

static inline void RequestJoyTestWirelessReset(void) {
    ReadWirelessStatusWrapper();
    switch (GetWirelessState()) {
        case WIRELESS_STATE_PARENT:
        case WIRELESS_STATE_MP_PARENT:
        case WIRELESS_STATE_MP_PARENT_KS:
        case WIRELESS_STATE_SCAN:
        case WIRELESS_STATE_CHILD:
        case WIRELESS_STATE_MP_CHILD:
        case WIRELESS_STATE_MP_CHILD_KS:
        case WIRELESS_STATE_DCF_CHILD:
            gJoyTestWireless->mState = JOY_TEST_WIRELESS_BUSY;
            gJoyTestWireless->mTargetState = JOY_TEST_WIRELESS_IDLE;
            SetJoyTestResetPending();
            break;
    }
}

// measure the next allowed channel from this one on
static inline u16 MeasureNextJoyTestChannel(u16 channel) {
    s32 allowedMask;
    u16 status;

    allowedMask = GetWirelessAllowedChannels();
    if (allowedMask == 0x8000) {
        return 3;
    }
    if (allowedMask == 0) {
        return 0x15;
    }
    while (((1 << (channel - 1)) & allowedMask) == 0) {
        channel++;
        if (channel > 0x10) {
            return JOY_TEST_NO_MORE_CHANNELS;
        }
    }
    StartWirelessMeasureChannel((void (*)()) ReceiveJoyTestMeasureReply, channel, &status);
    return status;
}

static inline void StartJoyTestChannelMeasure_inline(void) {
    u16 result;

    gJoyTestWireless->mBestChannel = 0;
    gJoyTestWireless->mBestBusyRatio = 0x65;
    result = MeasureNextJoyTestChannel(1);
    if (result == JOY_TEST_NO_MORE_CHANNELS) {
        SetJoyTestError(result, 0x1e);
        return;
    }
    if (result == 2) {
        return;
    }
    SetJoyTestError(result, 0x1e);
}
