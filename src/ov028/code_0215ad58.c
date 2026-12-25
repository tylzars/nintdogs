#include "ov028/code_0215ad58.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020e4f5c.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov028/code_0215b9a4.h"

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
            func_020bf8c0();
            switch (func_020c080c()) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    gJoyTestWireless->mState = JOY_TEST_WIRELESS_BUSY;
                    gJoyTestWireless->mTargetState = JOY_TEST_WIRELESS_IDLE;
                    SetJoyTestResetPending();
                    break;
            }
            break;
        case JOY_TEST_WIRELESS_PARENT:
            func_020bf8c0();
            switch (func_020c080c()) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    gJoyTestWireless->mState = JOY_TEST_WIRELESS_BUSY;
                    gJoyTestWireless->mTargetState = JOY_TEST_WIRELESS_IDLE;
                    SetJoyTestResetPending();
                    break;
            }
            break;
    }
}

s32 GetJoyTestWirelessState(void) {
    return gJoyTestWireless->mState;
}

s32 GetJoyTestAid(void) {
    return func_020c07fc();
}

BOOL IsJoyTestChildConnected(void) {
    if (gJoyTestWireless->mState == JOY_TEST_WIRELESS_PARENT && func_020c07ec() != 0) {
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

    if (size > func_020c0834()->mParentMaxSize) {
        return;
    }
    wireless = gJoyTestWireless;
    if (wireless->mSendReady == FALSE) {
        return;
    }
    wireless->mSendReady = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveJoyTestSendReply, 0, data, size, 0xffff, 5, 2) != 2) {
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

void ReceiveJoyTestInitializeReply(struct Unk020c02d0 *reply) {
    if (func_020c02d0(reply) != 0) {
        gJoyTestWireless->mState = JOY_TEST_WIRELESS_IDLE;
    }
}

void ReceiveJoyTestEndReply(struct Unk020c0278 *reply) {
    if (func_020c0278(reply) != 0) {
        gJoyTestWireless->mState = JOY_TEST_WIRELESS_STOPPED;
    }
}

void NopJoyTestIndCallback(void) {}

void ReceiveJoyTestResetReply(struct Unk020bfe18 *reply) {
    if (func_020bfe18(reply) == 0) {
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
void ReceiveJoyTestMeasureReply(struct Unk020bd9bc *reply) {
    u16 result;
    u16 ratio;
    u16 channel;
    u16 status[3];

    if (reply->mUnk_02 != 0) {
        SetJoyTestError(reply->mUnk_02, reply->mUnk_00);
        return;
    }
    ratio = reply->mUnk_0a;
    channel = reply->mUnk_08;
    if (gJoyTestWireless->mBestBusyRatio > ratio) {
        gJoyTestWireless->mBestBusyRatio = ratio;
        gJoyTestWireless->mBestChannel = channel;
    }
    result = MeasureNextJoyTestChannel(channel + 1);
    if (result == 0x16) {
        func_020bfa14(gJoyTestWireless->mBestChannel, gJoyTestWireless->mParentParam);
        func_020bfc20(ReceiveJoyTestParamReply, status);
        return;
    }
    if (result == 2) {
        return;
    }
    SetJoyTestError(result, 0x1e);
}

void ReceiveJoyTestParamReply(struct Unk020bfbe8 *reply) {
    u8 status[4];

    if (func_020bfbe8(reply) == 0) {
        return;
    }
    func_020c01fc(ReceiveJoyTestParentReply, status);
}

void ReceiveJoyTestParentReply(struct Unk020be218 *reply) {
    u16 result;

    if (func_020c0178(reply) == 0) {
        return;
    }
    switch (reply->mUnk_08) {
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
                    func_020bfd2c(ReceiveJoyTestStartMpReply, gJoyTestWireless->mRecvBuffer,
                                  (u16) gJoyTestWireless->mRecvBufferSize, gJoyTestWireless->mSendBuffer,
                                  (u16) gJoyTestWireless->mSendBufferSize, 0, &result);
                    return;
            }
            return;
        case 2:
            return;
        case 7:
            if (gJoyTestWireless->mEventCallback != NULL) {
                gJoyTestWireless->mEventCallback(reply);
            }
            func_020c07c8(reply->mUnk_10);
            return;
        case 9:
            return;
    }
}

void ReceiveJoyTestStartMpReply(struct Unk020bd8fc *reply) {
    s32 state;
    struct JoyTestWireless *wireless;
    s32 target;
    struct JoyTestWireless *startedWireless;
    void (*callback)();

    if (func_020bfcc4(reply) == 0) {
        return;
    }
    state = reply->mUnk_04;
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
            if (wireless->mResetPending == 0) {
                wireless->mResetPending = 1;
            }
            return;
        case JOY_TEST_WIRELESS_PARENT:
            wireless->mSendReady = TRUE;
            startedWireless = gJoyTestWireless;
            startedWireless->mState = startedWireless->mTargetState;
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

void ReceiveJoyTestPortData(struct Unk020bd758 *event) {
    s32 state;
    struct JoyTestWireless *wireless;
    void (*callback)();
    struct JoyTestWireless *other;
    void (*otherCallback)();

    if (event->mUnk_02 != 0) {
        return;
    }
    state = event->mUnk_04;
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
            callback(event->mUnk_12, event->mUnk_0c, event->mUnk_10);
            return;
        case 9:
            other = gJoyTestWireless;
            if (other->mState != JOY_TEST_WIRELESS_PARENT) {
                return;
            }
            otherCallback = other->mReceiveCallback;
            if (otherCallback == NULL) {
                return;
            }
            otherCallback(event->mUnk_12, 0, 0);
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
    transfer = func_020038a8(heap, 0x120);
    gJoyTestTransfer.mTransfer = transfer;
    transfer->mRecvData = recvData;
    gJoyTestTransfer.mTransfer->mRecvSize = recvSize;
    gJoyTestTransfer.mTransfer->mTargetBitmap = 1;
    gJoyTestTransfer.mTransfer->mSendData = NULL;
    gJoyTestTransfer.mTransfer->mSendSize = 0;
    for (i = 0; i < 9; i++) {
        gJoyTestTransfer.mTransfer->mRecvBuffers[i] = NULL;
        gJoyTestTransfer.mTransfer->mBlockInfos[i] = func_020038a8(heap, 0x28);
        gJoyTestTransfer.mTransfer->mPacketBitmaps[i] =
            func_020038a8(heap, GetJoyTestBitmapSize(gJoyTestTransfer.mTransfer->mRecvSize));
    }
    gJoyTestTransfer.mTransfer->mSendPacket = func_02003850(heap, 0x80, 0x20);
    func_020066f0(0xb, NopJoyTestTransferCallback);
}

void *ReleaseJoyTestTransfer(void) {
    struct JoyTestTransfer *transfer;

    transfer = gJoyTestTransfer.mTransfer;
    if (!transfer) {
        return transfer;
    }
    WBT_End();
    ReleaseJoyTestWireless();
    gJoyTestTransfer.mTransfer = NULL;
    return &gJoyTestTransfer;
}

void SetJoyTestSendData(struct Unkov028_0215bfa8 *data, s32 size) {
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
    struct JoyTestTransfer *transfer;
    struct JoyTestTransfer *recvTransfer;

    CancelRequestForAids(0xffff);
    WBT_End();
    gJoyTestTransfer.mTransfer->mRequestState = JOY_TEST_REQUEST_NONE;
    transfer = gJoyTestTransfer.mTransfer;
    transfer->mSendDone = FALSE;
    recvTransfer = gJoyTestTransfer.mTransfer;
    recvTransfer->mRecvDone = FALSE;
    ResetJoyTestWireless();
}

void UpdateJoyTestTransfer(void) {
    if (!gJoyTestTransfer.mTransfer) {
        return;
    }
    UpdateJoyTestWireless();
}
