#include "ov028/code_0215ad58.h"
#include "System/game_heap_helpers.h"
#include "System/debug_monitor.h"
#include "indication_and_port_callbacks.h"
#include "block_transfer_session.h"
#include "block_transfer_request_cancel.h"
#include "House/bath_field_states.h"
#include "ov028/code_0215a0a0_ov028.h"

UserGameInfo gJoyTestGameInfo;

const ParentParameter gJoyTestParentParam = {
    &gJoyTestGameInfo, 0x70, {0}, 0x3fff1d, 0, 1, 8, 0, 0, 0, 200, {0}, 0, 0x80, 0x20};

BOOL TryStartJoyTestParent(void) {
    if (gJoyTestWireless->mState != JOY_TEST_WIRELESS_IDLE) {
        return FALSE;
    }
    StartJoyTestParent();
    return TRUE;
}

void ResetJoyTestWireless(void) {
    if (gJoyTestWireless->mHasError) {
        gJoyTestWireless->mHasError = FALSE;
        gJoyTestWireless->mErrorCode = 0;
        gJoyTestWireless->mErrorApi = 0;
    }
    switch (gJoyTestWireless->mState) {
        case JOY_TEST_WIRELESS_STOPPED:
        case JOY_TEST_WIRELESS_IDLE:
            break;
        case JOY_TEST_WIRELESS_BUSY:
            RequestJoyTestWirelessReset();
            break;
        case JOY_TEST_WIRELESS_PARENT:
            RequestJoyTestWirelessReset();
            break;
    }
}

s32 GetJoyTestWirelessState(void) {
    return gJoyTestWireless->mState;
}

s32 GetJoyTestAid(void) {
    return GetWirelessAid();
}

BOOL IsJoyTestChildConnected(void) {
    if (gJoyTestWireless->mState == JOY_TEST_WIRELESS_PARENT && GetWirelessChildMask() != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL HasJoyTestError(void) {
    return gJoyTestWireless->mHasError;
}

s32 GetJoyTestErrorCode(void) {
    return gJoyTestWireless->mErrorCode;
}

void SendJoyTestData(void *data, u16 size) {
    struct JoyTestWireless *wireless;

    if (size > GetWirelessParentParam()->mParentMaxSize) {
        return;
    }
    wireless = gJoyTestWireless;
    if (!wireless->mSendReady) {
        return;
    }
    wireless->mSendReady = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveJoyTestSendReply, NULL, data, size, 0xffff, 5, 2) != 2) {
        gJoyTestWireless->mSendReady = TRUE;
    }
}

void *SetJoyTestReceiveCallback(void (*callback)()) {
    gJoyTestWireless->mReceiveCallback = callback;
    return callback;
}

void SetJoyTestEventCallback(void (*callback)()) {
    gJoyTestWireless->mEventCallback = callback;
}

void ReceiveJoyTestInitializeReply(WirelessMessage *reply) {
    if (FinishWirelessInitAndPowerOn(reply)) {
        gJoyTestWireless->mState = JOY_TEST_WIRELESS_IDLE;
    }
}

void ReceiveJoyTestEndReply(WirelessMessage *reply) {
    if (FinishWirelessRelease(reply)) {
        gJoyTestWireless->mState = JOY_TEST_WIRELESS_STOPPED;
    }
}

void NopJoyTestIndCallback(void) {}

void ReceiveJoyTestResetReply(WirelessMessage *reply) {
    if (!FinishWirelessReset(reply)) {
        return;
    }
    if (gJoyTestWireless->mEventCallback != NULL) {
        gJoyTestWireless->mEventCallback(reply);
    }
    switch (gJoyTestWireless->mTargetState) {
        case JOY_TEST_WIRELESS_IDLE:
            gJoyTestWireless->mState = JOY_TEST_WIRELESS_IDLE;
            return;
        case JOY_TEST_WIRELESS_PARENT:
            StartJoyTestChannelMeasure_inline();
            return;
    }
}

// keep the channel with the lowest busy ratio, then become parent on it once all are measured
void ReceiveJoyTestMeasureReply(WirelessMessage *reply) {
    u16 result;
    u16 ratio;
    u16 channel;
    u16 status[3];

    if (reply->mResultCode != 0) {
        SetJoyTestError(reply->mResultCode, reply->mCommand);
        return;
    }
    ratio = reply->mBusyRatio;
    channel = reply->mReplyState;
    if (gJoyTestWireless->mBestBusyRatio > ratio) {
        gJoyTestWireless->mBestBusyRatio = ratio;
        gJoyTestWireless->mBestChannel = channel;
    }
    result = MeasureNextJoyTestChannel(channel + 1);
    if (result == JOY_TEST_NO_MORE_CHANNELS) {
        InitWirelessParentParam(gJoyTestWireless->mBestChannel, gJoyTestWireless->mParentParam);
        SetWirelessParentParam(ReceiveJoyTestParamReply, status);
        return;
    }
    if (result == 2) {
        return;
    }
    SetJoyTestError(result, 0x1e);
}

void ReceiveJoyTestParamReply(WirelessMessage *reply) {
    u8 status[4];

    if (!FinishWirelessSetParentParam(reply)) {
        return;
    }
    StartWirelessParent(ReceiveJoyTestParentReply, status);
}

void ReceiveJoyTestParentReply(WirelessMessage *reply) {
    u16 result;

    if (!FinishWirelessStartParent(reply)) {
        return;
    }
    switch (reply->mReplyState) {
        case 0:
            switch (gJoyTestWireless->mTargetState) {
                case JOY_TEST_WIRELESS_IDLE:
                    SetJoyTestResetPending();
                    return;
                case JOY_TEST_WIRELESS_PARENT:
                    result = SetPortCallback(5, (WirelessMessageCallback) ReceiveJoyTestPortData, NULL);
                    if (result != 0) {
                        return;
                    }
                    StartWirelessMp(ReceiveJoyTestStartMpReply, gJoyTestWireless->mRecvBuffer,
                                    (u16) gJoyTestWireless->mRecvBufferSize, gJoyTestWireless->mSendBuffer,
                                    gJoyTestWireless->mSendBufferSize, 0, &result);
                    return;
            }
            return;
        case 2:
            return;
        case 7:
            if (gJoyTestWireless->mEventCallback != NULL) {
                gJoyTestWireless->mEventCallback(reply);
            }
            AddWirelessChild(reply->mChildAid);
            return;
        case 9:
            return;
    }
}

void ReceiveJoyTestStartMpReply(WirelessMessage *reply) {
    s32 state;
    struct JoyTestWireless *wireless;
    s32 target;
    void (*callback)();

    if (!FinishWirelessStartMp(reply)) {
        return;
    }
    state = reply->mState;
    switch (state) {
        case 0xb:
            return;
        case 0xc:
            return;
        default:
            return;
        case 0xa:
            break;
    }
    wireless = gJoyTestWireless;
    target = wireless->mTargetState;
    switch (target) {
        default:
            return;
        case JOY_TEST_WIRELESS_IDLE:
            if (!wireless->mResetPending) {
                wireless->mResetPending = TRUE;
            }
            return;
        case JOY_TEST_WIRELESS_PARENT:
            wireless->mSendReady = TRUE;
            gJoyTestWireless->mState = gJoyTestWireless->mTargetState;
            callback = gJoyTestWireless->mEventCallback;
            if (callback == NULL) {
                return;
            }
            callback(reply);
            return;
    }
}

void ReceiveJoyTestSendReply(s32 reply) {
    void (*callback)();

    gJoyTestWireless->mSendReady = TRUE;
    callback = gJoyTestWireless->mEventCallback;
    if (callback == NULL) {
        return;
    }
    callback(reply);
}

void ReceiveJoyTestPortData(WirelessMessage *event) {
    s32 state;
    struct JoyTestWireless *wireless;
    void (*callback)();
    struct JoyTestWireless *lostWireless;
    void (*lostCallback)();

    if (event->mResultCode != 0) {
        return;
    }
    state = event->mState;
    if (state == 7) {
        return;
    }
    switch (state) {
        default:
            return;
        case 0x15:
            wireless = gJoyTestWireless;
            if (wireless->mState != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            callback = wireless->mReceiveCallback;
            if (callback == NULL) {
                return;
            }
            callback(event->mAid, event->mData, event->mLength);
            return;
        case 9:
            lostWireless = gJoyTestWireless;
            if (lostWireless->mState != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            lostCallback = lostWireless->mReceiveCallback;
            if (lostCallback == NULL) {
                return;
            }
            lostCallback(event->mAid, 0, 0);
            return;
    }
}

void NopJoyTestTransferCallback(void) {}

static inline u32 GetJoyTestBitmapSize(u32 size) {
    u32 bytes;
    u32 result;

    result = 0;
    bytes = ((size + 0x11) / 18 + 0x1f) & ~3;
    if (bytes != 0) {
        result = bytes;
    }
    return result;
}

void InitJoyTestTransfer(s32 *heap, void *recvData, s32 recvSize) {
    struct JoyTestTransfer *transfer;
    s32 i;

    CreateJoyTestWireless(heap, (ParentParameter *) &gJoyTestParentParam);
    transfer = HeapAlloc(heap, sizeof(struct JoyTestTransfer));
    gJoyTestTransfer.mTransfer = transfer;
    transfer->mRecvData = recvData;
    gJoyTestTransfer.mTransfer->mRecvSize = recvSize;
    gJoyTestTransfer.mTransfer->mTargetBitmap = 1;
    gJoyTestTransfer.mTransfer->mSendData = NULL;
    gJoyTestTransfer.mTransfer->mSendSize = 0;
    for (i = 0; i < 9; i++) {
        gJoyTestTransfer.mTransfer->mRecvBuffers[i] = NULL;
        gJoyTestTransfer.mTransfer->mBlockInfos[i] = HeapAlloc(heap, 0x28);
        gJoyTestTransfer.mTransfer->mPacketBitmaps[i] =
            HeapAlloc(heap, GetJoyTestBitmapSize(gJoyTestTransfer.mTransfer->mRecvSize));
    }
    gJoyTestTransfer.mTransfer->mSendPacket = HeapAllocAligned(heap, 0x80, 0x20);
    SetDebugMonitorCallback(0xb, NopJoyTestTransferCallback);
}

void *ReleaseJoyTestTransfer(void) {
    struct JoyTestTransfer *transfer;

    transfer = gJoyTestTransfer.mTransfer;
    if (transfer == NULL) {
        return transfer;
    }
    WBT_End();
    ReleaseJoyTestWireless();
    gJoyTestTransfer.mTransfer = NULL;
    return &gJoyTestTransfer;
}

void SetJoyTestSendData(struct NetData *data, s32 size) {
    gJoyTestTransfer.mTransfer->mSendData = data;
    gJoyTestTransfer.mTransfer->mSendSize = size;
}

BOOL StartJoyTestTransfer(void) {
    WBT_End();
    gJoyTestTransfer.mTransfer->mSendDone = FALSE;
    gJoyTestTransfer.mTransfer->mRecvDone = FALSE;
    SetJoyTestEventCallback(ReceiveJoyTestWirelessEvent);
    SetJoyTestReceiveCallback(ReceiveJoyTestPacket);
    return TryStartJoyTestParent();
}

void ResetJoyTestTransfer(void) {
    CancelRequestForAids(0xffff);
    WBT_End();
    gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
    gJoyTestTransfer.mTransfer->mSendDone = FALSE;
    gJoyTestTransfer.mTransfer->mRecvDone = FALSE;
    ResetJoyTestWireless();
}

void UpdateJoyTestTransfer(void) {
    if (gJoyTestTransfer.mTransfer == NULL) {
        return;
    }
    UpdateJoyTestWireless();
}
