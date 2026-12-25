#pragma once

#include "Wireless/wireless_session_driver.h"

struct WirelessLinkWork {
    /* 00 */ const ParentParameter *mParentParam;
    /* 04 */ s32 mSendSize;
    /* 08 */ u8 *mSendBuffer;
    /* 0c */ s32 mRecvSize;
    /* 10 */ u8 *mRecvBuffer;
    /* 14 */ void (*mReceiveCallback)();
    /* 18 */ void (*mEventCallback)();
    /* 1c */ void (*mScanCallback)();
    /* 20 */ s32 mState;
    /* 24 */ s32 mNextState;
    /* 28 */ u16 mErrorCode;
    /* 2a */ u16 mErrorApi;
    /* 2c */ BOOL mHasError;
    /* 30 */ s16 mResetRequested;
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ BOOL mCanSend;
    /* 38 */ s32 pad_38[1];
    /* 3c */ u16 mChannel;
    /* 3e */ u16 mBestChannelLoad;
    /* 40 */ BOOL mAutoConnect;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ s16 mScanMissCount;
    /* 4a */ s16 mScanMissLimit;
    /* 4c */ s16 mTurnIndex;
    /* 4e */ s16 mPatternIndex;
    /* 50 */ s16 mPlainPeerBlockTimer;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ BOOL mIsListedParent;
    /* 58 */ struct WirelessSsid mConnectSsid;
    /* 70 */ s16 mTurnTimer;
};

extern struct WirelessLinkWork *gWirelessLink;

void InitWirelessLink(void *heap, const ParentParameter *parentParam);
