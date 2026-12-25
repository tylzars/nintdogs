#pragma once

#include "code_020b2a54.h"
#include "code_020bf57c.h"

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

struct AgilityCamera {
    /* 00 */ s32 mState;
    /* 04 */ u16 mOrbitAngle;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct CameraView mFollowView;
    /* 30 */ struct CameraView mCloseView;
    /* 58 */ BOOL mUseCloseView;
    /* 5c */ s16 mDogIndex;
    /* 5e */ u8 pad_5e[0x2];
};

void ReceiveWirelessEndScanReply(WirelessMessage *result);
void ReceiveWirelessConnectEvent(WirelessMessage *result);
void ReceiveWirelessMpReply(WirelessMessage *result);
void ReceiveWirelessSendReply(s32 record);
void ReceiveWirelessPortEvent(WirelessMessage *event);
u8 PrintWirelessLinkStatus(u8 line);
void SetAgilityCameraState(struct AgilityCamera *camera, s32 state);
void GetAgilityCameraPos(struct AgilityCamera *camera, Vec3 *out);
void StartAgilityDogView();
void StopAgilityDogView(struct AgilityCamera *camera);
void InitAgilityCamera();
void ComputeAgilityFixedView(struct AgilityCamera *camera, struct CameraView *out);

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
