#pragma once

#include "wireless_state_connection_and_data_requests.h"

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
    /* 26 */ u16 mErrorApi;
    /* 28 */ BOOL mHasError;
    /* 2c */ s16 mResetPending;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ BOOL mSendReady;
    /* 34 */ s32 pad_34[1];
    /* 38 */ u16 mBestChannel;
    /* 3a */ u16 mBestBusyRatio;
};

extern struct JoyTestWireless *gJoyTestWireless;

void CreateJoyTestWireless(s32 *heap, ParentParameter *parentParam);
void ReleaseJoyTestWireless(void);
void UpdateJoyTestWireless(void);
BOOL StartJoyTestWireless(void);
BOOL StopJoyTestWireless(void);
void StartJoyTestParent(void);
