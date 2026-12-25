#include "ov028/code_0215b9a4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov028/code_0215ad58.h"

struct JoyTestWireless *gJoyTestWireless;

void CreateJoyTestWireless(s32 *heap, ParentParameter *parentParam) {
    struct JoyTestWireless *wireless;
    s32 sendSize;
    s32 childSize;
    u32 recvSize;
    u32 parentRecvSize;

    wireless = HeapAlloc(heap, 0x3c);
    gJoyTestWireless = wireless;
    wireless->mState = JOY_TEST_WIRELESS_STOPPED;
    gJoyTestWireless->mParentParam = parentParam;
    gJoyTestWireless->mSendReady = FALSE;
    gJoyTestWireless->mReceiveCallback = NULL;
    gJoyTestWireless->mEventCallback = NULL;
    sendSize = (parentParam->mParentMaxSize + 0x23) & ~0x1f;
    childSize = (parentParam->mChildMaxSize + 0x21) & ~0x1f;
    if (sendSize <= childSize) {
        sendSize = childSize;
    }
    gJoyTestWireless->mSendBufferSize = sendSize;
    gJoyTestWireless->mSendBuffer = HeapAllocAligned(heap, gJoyTestWireless->mSendBufferSize, 0x20);
    recvSize = ((parentParam->mChildMaxSize + 0xe) * parentParam->mMaxEntry + 0x29 & ~0x1f) << 1;
    parentRecvSize = ((parentParam->mParentMaxSize + 0x55) & ~0x1f) << 1;
    if (recvSize <= parentRecvSize) {
        recvSize = parentRecvSize;
    }
    gJoyTestWireless->mRecvBufferSize = recvSize;
    gJoyTestWireless->mRecvBuffer = HeapAllocAligned(heap, gJoyTestWireless->mRecvBufferSize, 0x20);
    gJoyTestWireless->mBestChannel = 0;
    gJoyTestWireless->mResetPending = 0;
    ResetWirelessState();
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

void ReleaseJoyTestWireless(void) {
    u8 status[4];

    if (gJoyTestWireless->mHasError != 0) {
        gJoyTestWireless->mHasError = FALSE;
        gJoyTestWireless->mErrorCode = 0;
        gJoyTestWireless->mUnk_26 = 0;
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
    if (gJoyTestWireless->mState != JOY_TEST_WIRELESS_IDLE) {
        return;
    }
    gJoyTestWireless->mState = JOY_TEST_WIRELESS_STOPPED;
    ReleaseWireless(ReceiveJoyTestEndReply, status);
}

void UpdateJoyTestWireless(void) {
    s32 request;
    u8 status[4];

    request = gJoyTestWireless->mResetPending;
    if (request != 0 && request == 1 && ResetWireless(ReceiveJoyTestResetReply, status) != 0) {
        gJoyTestWireless->mState = JOY_TEST_WIRELESS_BUSY;
    }
    gJoyTestWireless->mResetPending = 0;
}

s32 StartJoyTestWireless(void) {
    struct JoyTestWireless *wireless;
    u16 status[2];

    wireless = gJoyTestWireless;
    if (wireless->mState != JOY_TEST_WIRELESS_STOPPED) {
        return 0;
    }
    wireless->mTargetState = JOY_TEST_WIRELESS_IDLE;
    gJoyTestWireless->mHasError = FALSE;
    gJoyTestWireless->mErrorCode = 0;
    gJoyTestWireless->mUnk_26 = 0;
    return InitWirelessAndPowerOn(ReceiveJoyTestInitializeReply, 2, status);
}

s32 StopJoyTestWireless(void) {
    struct JoyTestWireless *wireless;
    u8 status[4];

    wireless = gJoyTestWireless;
    if (wireless->mState != JOY_TEST_WIRELESS_IDLE) {
        return 0;
    }
    wireless->mState = JOY_TEST_WIRELESS_STOPPED;
    return ReleaseWireless(ReceiveJoyTestEndReply, status);
}

static inline BOOL TrySetJoyTestIndCallback(void) {
    s32 result;

    result = SetIndCallback((WirelessMessageCallback) NopJoyTestIndCallback);
    if (result != 0) {
        SetJoyTestError(result, 0x80);
        return FALSE;
    }
    return TRUE;
}

void StartJoyTestParent(void) {
    gJoyTestWireless->mTargetState = JOY_TEST_WIRELESS_PARENT;
    gJoyTestWireless->mState = JOY_TEST_WIRELESS_BUSY;
    if (TrySetJoyTestIndCallback() == 0) {
        return;
    }
    StartJoyTestChannelMeasure_inline();
}
