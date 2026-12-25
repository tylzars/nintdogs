#pragma once

#include "types.h"
#include "code_020649cc.h"
#include "code_0206dc00.h"

// states of the test screen
#define JOY_TEST_STATE_OFF 0
#define JOY_TEST_STATE_ON 1
#define JOY_TEST_STATE_CANCELED 2
#define JOY_TEST_STATE_EXCHANGE 3
#define JOY_TEST_STATE_DONE 4
// steps of the exchange state
#define JOY_TEST_STEP_START 0
#define JOY_TEST_STEP_REQUEST 1
#define JOY_TEST_STEP_RECEIVE 2
#define JOY_TEST_STEP_DONE 3
// states of the block request
#define JOY_TEST_REQUEST_NONE 0
// connection status the test screen reads
#define JOY_TEST_STATUS_OFF 0
#define JOY_TEST_STATUS_IDLE 1
#define JOY_TEST_STATUS_READY 2
#define JOY_TEST_STATUS_WAITING 3
#define JOY_TEST_STATUS_REQUESTED 4
#define JOY_TEST_STATUS_ERROR 5
#define JOY_TEST_DATA_SIZE 0x74f8
// request state after a follow-up request was refused; 1 (TRUE) means a request is out
#define JOY_TEST_REQUEST_REFUSED 2
struct View3d;
struct Unk020e565c;
struct WirelessLinkEvent;
struct Unkov007_0215c54c;
struct JoyTestBlockInfo;
struct Unkov028_0215bfac;

struct Unkov028_0215bfac {
    /* 0 */ struct View3d *mUnk_00;
};
struct JoyTestTransfer;
struct JoyTestTransferPointer;
struct JoyTestWireless;

struct JoyTestBlockInfo {
    /* 0 */ s32 mBlockId;
    /* 4 */ s32 mBlockSize;
};

struct JoyTestTransferPointer {
    /* 0 */ struct JoyTestTransfer *mTransfer;
};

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
    /* 114 */ struct Unk020e565c *mSendData;
    /* 118 */ s32 mSendSize;
    /* 11c */ void *mRecvData;
};

struct JoyTestWireless {
    /* 00 */ ParentParameter *mParentParam;
    /* 04 */ s32 mSendBufferSize;
    /* 08 */ void *mSendBuffer;
    /* 0c */ s32 mRecvBufferSize;
    /* 10 */ void *mRecvBuffer;
    /* 14 */ void (*mReceiveCallback)();
    /* 18 */ void (*mEventCallback)();
    /* 1c */ s32 mState;
    /* 20 */ s32 mTargetState;
    /* 24 */ u16 mErrorCode;
    /* 26 */ u16 mUnk_26;
    /* 28 */ BOOL mHasError;
    /* 2c */ s16 mResetPending;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ BOOL mSendReady;
    /* 34 */ s32 pad_34[1];
    /* 38 */ u16 mBestChannel;
    /* 3a */ u16 mBestBusyRatio;
};

extern u8 gJoyTestBlockDataName[];
extern s16 gJoyTestState;
extern s32 gJoyTestStep;
extern struct Unk020e565c *gJoyTestRecvData;
extern struct Unkov028_0215bfac *gJoyTestView3d;
extern struct Unk020e565c *gJoyTestSendData;
extern struct JoyTestTransferPointer gJoyTestTransfer;
extern s64 gJoyTestDataRequestTick;

void UpdateJoyTestState(void);
void UpdateJoyTestExchange(void);
void SetJoyTestState(s32 state);
s32 RunJoyTest(void);
void NopJoyTestUpload(void);
void UpdateJoyTestScreen(void);
void InitJoyTest(void);
void NopJoyTest(s32 a0);
void ReceiveJoyTestBlockReply(struct Unkov007_0215c54c *message);
void ReceiveJoyTestWirelessEvent(struct WirelessLinkEvent *event);
void ReceiveJoyTestPacket(s32 aid, u8 *data, s32 size);
BOOL IsJoyTestExchangeDone(void);
BOOL IsJoyTestBlockSent(void);
BOOL TryRequestJoyTestBlock(void);
BOOL IsJoyTestParentRunning(void);
s32 GetJoyTestStatus(void);
BOOL IsJoyTestWirelessStopped(void);
BOOL IsJoyTestWirelessStarted(void);
