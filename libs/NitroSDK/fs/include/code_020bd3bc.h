#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#define WIRELESS_LINK_CHILD 3
#define WIRELESS_LINK_PARENT 2
#define WIRELESS_LINK_READY 1
#define WIRELESS_LINK_BUSY 4
#define WIRELESS_LINK_OFF 0
#define WIRELESS_EVENT_CONNECTED 7
#define WIRELESS_EVENT_DISCONNECTED 9
#define WIRELESS_EVENT_MP_START 0xa
#define WIRELESS_EVENT_MPEND_IND 0xb
#define WIRELESS_EVENT_MP_IND 0xc
#define WIRELESS_EVENT_PORT_RECV 0x15
#define WIRELESS_EVENT_PARENT_START 0
#define WIRELESS_EVENT_BEACON_SENT 2
#define WIRELESS_EVENT_PARENT_FOUND 5
#define WIRELESS_EVENT_PARENT_NOT_FOUND 4
#define WIRELESS_EVENT_CONNECT_START 6
#define WIRELESS_LINK_GGID 0x400058
#define WIRELESS_LINK_PORT 5
#define WIRELESS_PARENT_TURN_TIME 0x384
#define AGILITY_CAMERA_ORBIT 0
#define AGILITY_CAMERA_FIXED 1
#define AGILITY_CAMERA_FOLLOW 2

struct Motion;
struct Unk020b8774B;
struct AgilityCamera;
struct MapToolPoseView;
struct WirelessLinkWork;
struct WirelessScanResult;
struct WirelessSsid;

struct MapToolPoseView {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mRotX;
    /* 4 */ u16 mRotY;
    /* 6 */ u16 mRotZ;
    /* 8 */ Vec3 mPos;
};

// Measure channel results use mStateCode for the channel and mAid for its load.
struct WirelessSsid {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x15];
};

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

struct WirelessScanResult {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04[6];
    /* 0a */ u8 pad_0a[0x2c];
    /* 36 */ u16 mChannel;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u16 mGameInfoLength;
    /* 3e */ u8 pad_3e[0x6];
    /* 44 */ s32 mGgid;
    /* 48 */ u8 pad_48[0x3];
    /* 4b */ u8 mAttribute;
    /* 4c */ u8 pad_4c[0x2];
    /* 4e */ u16 mChildMaxSize;
    /* 50 */ u8 mUnk_50[0x70];
};

extern struct WirelessLinkWork *gWirelessLink;

static inline void SetWirelessError_inline(u16 error, u16 api) {
    if (gWirelessLink->mHasError == TRUE) {
        return;
    }
    gWirelessLink->mHasError = TRUE;
    gWirelessLink->mErrorCode = error;
    gWirelessLink->mErrorApi = api;
}

static inline void RequestWirelessReset_inline(void) {
    if (gWirelessLink->mResetRequested == 0) {
        gWirelessLink->mResetRequested = 1;
    }
}

void ComputeAgilityFixedView(struct AgilityCamera *camera, struct Unk020b8774B *out);
void InitAgilityCamera();
void StopAgilityDogView(struct AgilityCamera *camera);
void StartAgilityDogView();
void GetAgilityCameraPos(struct AgilityCamera *camera, Vec3 *out);
void SetAgilityCameraState(struct AgilityCamera *camera, s32 state);
u8 PrintWirelessLinkStatus(u8 line);
void ReceiveWirelessPortEvent(WirelessMessage *event);
void ReceiveWirelessSendReply(s32 record);
void ReceiveWirelessMpReply(WirelessMessage *result);
void ReceiveWirelessConnectEvent(WirelessMessage *result);
void ReceiveWirelessEndScanReply(WirelessMessage *result);
