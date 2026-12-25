#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "wireless_library_init_and_messaging.h"
#include "file_archive_access.h"
#include "ov028/code_0215a0a0_ov028.h"

// states of the wireless connection, also used for the state to reach
#define JOY_TEST_WIRELESS_STOPPED 0
#define JOY_TEST_WIRELESS_IDLE 1
#define JOY_TEST_WIRELESS_PARENT 2
#define JOY_TEST_WIRELESS_BUSY 3
struct Unk020bd758;
struct Unk020bd9bc;
struct Unk020bd8fc;
struct Unk020be218;
struct Unk020bfbe8;
struct Unk020bfe18;
struct Unk020c0278;
struct Unk020c02d0;
struct Unkov028_0215bfa8;
struct JoyTestTransfer;
struct JoyTestWireless;

extern const ParentParameter gJoyTestParentParam;
extern UserGameInfo gJoyTestGameInfo;
extern struct JoyTestWireless *gJoyTestWireless;

void UpdateJoyTestTransfer(void);
void ResetJoyTestTransfer(void);
BOOL StartJoyTestTransfer(void);
void SetJoyTestSendData(struct Unkov028_0215bfa8 *data, s32 size);
void *ReleaseJoyTestTransfer(void);
void InitJoyTestTransfer(s32 *heap, void *recvData, s32 recvSize);
void NopJoyTestTransferCallback(void);
void ReceiveJoyTestPortData(struct Unk020bd758 *event);
void ReceiveJoyTestSendReply(s32 reply);
void ReceiveJoyTestStartMpReply(struct Unk020bd8fc *reply);
void ReceiveJoyTestParentReply(struct Unk020be218 *reply);
void ReceiveJoyTestParamReply(struct Unk020bfbe8 *reply);
void ReceiveJoyTestMeasureReply(struct Unk020bd9bc *reply);
void ReceiveJoyTestResetReply(struct Unk020bfe18 *reply);
void NopJoyTestIndCallback(void);
void ReceiveJoyTestEndReply(struct Unk020c0278 *reply);
void ReceiveJoyTestInitializeReply(struct Unk020c02d0 *reply);
void SetJoyTestEventCallback(void (*callback)());
void *SetJoyTestReceiveCallback(void (*callback)());
void SendJoyTestData(void *data, u16 size);
s32 GetJoyTestErrorCode(void);
BOOL HasJoyTestError(void);
BOOL IsJoyTestChildConnected(void);
s32 GetJoyTestAid(void);
s32 GetJoyTestWirelessState(void);
void ResetJoyTestWireless(void);
BOOL TryStartJoyTestParent(void);

static inline void SetJoyTestError(u16 error, u16 api) {
    if (gJoyTestWireless->mHasError == TRUE) {
        return;
    }
    gJoyTestWireless->mHasError = TRUE;
    gJoyTestWireless->mErrorCode = error;
    gJoyTestWireless->mUnk_26 = api;
}

static inline void SetJoyTestResetPending(void) {
    if (gJoyTestWireless->mResetPending == 0) {
        gJoyTestWireless->mResetPending = 1;
    }
}

// measure the next allowed channel from this one on
static inline u16 MeasureNextJoyTestChannel(u16 channel) {
    s32 allowedMask;
    u16 status;

    allowedMask = func_020bfa64();
    if (allowedMask == 0x8000) {
        return 3;
    }
    if (allowedMask == 0) {
        return 0x15;
    }
    while (((1 << (channel - 1)) & allowedMask) == 0) {
        channel++;
        if (channel > 0x10) {
            return 0x16;
        }
    }
    func_020bfa74((void (*)()) ReceiveJoyTestMeasureReply, channel, &status);
    return status;
}

static inline void StartJoyTestChannelMeasure_inline(void) {
    u16 result;

    gJoyTestWireless->mBestChannel = 0;
    gJoyTestWireless->mBestBusyRatio = 0x65;
    result = MeasureNextJoyTestChannel(1);
    if (result == 0x16) {
        SetJoyTestError(result, 0x1e);
        return;
    }
    if (result == 2) {
        return;
    }
    SetJoyTestError(result, 0x1e);
}
