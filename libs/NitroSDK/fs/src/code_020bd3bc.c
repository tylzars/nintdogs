#include "code_020bd3bc.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "wireless_library_init_and_messaging.h"
#include "code_02064584.h"
#include "code_020645f0.h"
#include "code_02067d44.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b60d4.h"
#include "code_020bde30_inline.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "matrix_4x3_basic_2.h"
#include "itcm/code_01ff8058.h"
#include "sin_cos_table.h"

void ReceiveWirelessEndScanReply(WirelessMessage *result) {
    u8 errorBuf[2];
    u16 connectError[1];

    if (FinishWirelessStopScan(result) == 0) {
        return;
    }
    switch (gWirelessLink->mNextState) {
        case WIRELESS_LINK_READY:
            PowerOffWireless(ReceiveWirelessPowerOffReply, errorBuf);
            return;
        case WIRELESS_LINK_PARENT:
            StartWirelessChannelMeasure_inline();
            return;
        case WIRELESS_LINK_CHILD:
            if (StartWirelessConnect(ReceiveWirelessConnectEvent,
                                     gWirelessLink->mIsListedParent == TRUE ? &gWirelessLink->mConnectSsid : NULL,
                                     connectError) == 0) {
                return;
            }
            gWirelessLink->mChannel = GetWirelessScanResult()->mChannel;
            return;
    }
}

void ReceiveWirelessConnectEvent(WirelessMessage *result) {
    u16 error;

    if (FinishWirelessConnect(result) != 0) {
        switch (gWirelessLink->mNextState) {
            case WIRELESS_LINK_READY:
            case WIRELESS_LINK_PARENT:
                RequestWirelessReset_inline();
                break;
            case WIRELESS_LINK_CHILD:
                switch (result->mReplyState) {
                    case WIRELESS_EVENT_CONNECTED:
                        if (gWirelessLink->mEventCallback != NULL) {
                            gWirelessLink->mEventCallback(result);
                        }
                        if (gWirelessLink->mState == WIRELESS_LINK_CHILD) {
                            return;
                        }
                        error = SetPortCallback(WIRELESS_LINK_PORT, ReceiveWirelessPortEvent, NULL);
                        if (error != 0) {
                            return;
                        }
                        StartWirelessMp(ReceiveWirelessMpReply, gWirelessLink->mRecvBuffer,
                                        (u16) gWirelessLink->mRecvSize, gWirelessLink->mSendBuffer,
                                        gWirelessLink->mSendSize, 0, &error);
                        return;
                    case WIRELESS_EVENT_DISCONNECTED:
                        SetWirelessError_inline(0x14, WIRELESS_API_START_CONNECT);
                        return;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                        break;
                }
                break;
        }
    } else {
        if (gWirelessLink->mAutoConnect == TRUE) {
            RequestWirelessReset_inline();
            return;
        }
        if (result->mResultCode == 0xb) {
            SetWirelessError_inline(result->mResultCode, result->mCommand);
        } else if (result->mResultCode == 0xc) {
            SetWirelessError_inline(result->mResultCode, result->mCommand);
        } else if (result->mResultCode == 1) {
            SetWirelessError_inline(result->mResultCode, result->mCommand);
        }
    }
}

void ReceiveWirelessMpReply(WirelessMessage *result) {
    if (FinishWirelessStartMp(result) == 0) {
        return;
    }
    switch (result->mState) {
        case WIRELESS_EVENT_MP_START:
            switch (gWirelessLink->mNextState) {
                case WIRELESS_LINK_READY:
                    RequestWirelessReset_inline();
                    return;
                case WIRELESS_LINK_PARENT:
                case WIRELESS_LINK_CHILD:
                    gWirelessLink->mCanSend = TRUE;
                    gWirelessLink->mState = gWirelessLink->mNextState;
                    if (gWirelessLink->mEventCallback != NULL) {
                        gWirelessLink->mEventCallback(result);
                    }
                    return;
            }
            break;
        case WIRELESS_EVENT_MPEND_IND:
            break;
        case WIRELESS_EVENT_MP_IND:
            break;
    }
}

void ReceiveWirelessSendReply(s32 record) {
    void (*callback)();

    gWirelessLink->mCanSend = TRUE;
    callback = gWirelessLink->mEventCallback;
    if (callback == NULL) {
        return;
    }
    callback(record);
}

void ReceiveWirelessPortEvent(WirelessMessage *event) {
    s32 stateCode;
    struct WirelessLinkWork *link;
    s32 linkState;
    void (*onParent)();
    void (*onChild)();
    struct WirelessLinkWork *lostLink;
    s32 lostLinkState;
    void (*onParentLost)();
    void (*onChildLost)();

    if (event->mResultCode != 0) {
        return;
    }
    stateCode = event->mState;
    if (stateCode == WIRELESS_EVENT_CONNECTED) {
        return;
    }
    switch (stateCode) {
        default:
            return;
        case WIRELESS_EVENT_PORT_RECV:
            link = gWirelessLink;
            linkState = link->mState;
            switch (linkState) {
                default:
                    return;
                case WIRELESS_LINK_PARENT:
                    onParent = link->mReceiveCallback;
                    if (onParent == NULL) {
                        return;
                    }
                    onParent(event->mAid, event->mData, event->mLength);
                    return;
                case WIRELESS_LINK_CHILD:
                    onChild = link->mReceiveCallback;
                    if (onChild == NULL) {
                        return;
                    }
                    onChild(0, event->mData, event->mLength);
                    return;
            }
            break;
        case WIRELESS_EVENT_DISCONNECTED:
            lostLink = gWirelessLink;
            lostLinkState = lostLink->mState;
            switch (lostLinkState) {
                default:
                    return;
                case WIRELESS_LINK_PARENT:
                    onParentLost = lostLink->mReceiveCallback;
                    if (onParentLost == NULL) {
                        return;
                    }
                    onParentLost(event->mAid, 0, 0);
                    return;
                case WIRELESS_LINK_CHILD:
                    onChildLost = lostLink->mReceiveCallback;
                    if (onChildLost == NULL) {
                        return;
                    }
                    onChildLost(0, 0, 0);
                    return;
            }
            break;
    }
}

u8 PrintWirelessLinkStatus(u8 line) {
    WMStatus status;

    if (gWirelessLink == NULL) {
        return line;
    }
    if (WM_ReadStatus(&status) == 0) {
        line += 2;
    } else {
        line += 1;
    }
    line += 6;
    if (gWirelessLink->mAutoConnect == TRUE && gWirelessLink->mState == WIRELESS_LINK_PARENT) {
        line += 1;
    }
    return line + 1;
}

static inline void SetAgilityCameraState_inline(struct AgilityCamera *camera, s32 state) {
    s32 current;

    camera->mState = state;
    current = camera->mState;
    switch (current) {
        default:
            return;
        case AGILITY_CAMERA_ORBIT:
            camera->mOrbitAngle = 0;
            return;
        case AGILITY_CAMERA_FIXED:
            camera->mDogIndex = (s16) FindNextCameraDog(-1);
            return;
        case AGILITY_CAMERA_FOLLOW:
            camera->mDogIndex = (s16) FindNextCameraDog(-1);
            ComputeAgilityFollowView(&camera->mFollowView, camera->mDogIndex);
            camera->mUseCloseView = FALSE;
            return;
    }
}

void SetAgilityCameraState(struct AgilityCamera *camera, s32 state) {
    SetAgilityCameraState_inline(camera, state);
}

void GetAgilityCameraPos(struct AgilityCamera *camera, Vec3 *out) {
    *out = camera->mFollowView.mUnk_00;
}

void StartAgilityDogView(struct AgilityCamera *camera) {
    s32 dogIndex;

    if (camera->mState != AGILITY_CAMERA_FOLLOW) {
        return;
    }
    dogIndex = camera->mDogIndex;
    if (dogIndex == -1) {
        return;
    }
    ComputeAgilityCloseView(&camera->mCloseView, dogIndex);
    camera->mUseCloseView = TRUE;
}

void StopAgilityDogView(struct AgilityCamera *camera) {
    camera->mUseCloseView = FALSE;
}

void InitAgilityCamera(struct AgilityCamera *camera) {
    if (GetFieldCameraMode() == 0xa) {
        SetAgilityCameraState_inline(camera, AGILITY_CAMERA_ORBIT);
    } else {
        if (GetFieldCameraMode() != 0xb) {
            return;
        }
        SetAgilityCameraState_inline(camera, AGILITY_CAMERA_FOLLOW);
    }
}

void ComputeAgilityFixedView(struct AgilityCamera *camera, struct Unk020b8774B *out) {
    struct Unkov006_0215e870 *entry;
    const s16 *table;
    s32 xIndex;
    s32 rotY;
    s32 rotZ;
    const s16 *yTable;
    MtxFx43 *xMtx;
    const s16 *zTable;
    MtxFx43 *rotMtx;
    s32 dirY;
    s32 dirZ;
    Vec3 eye;
    Vec3 dir;
    MtxFx43 rotation;
    MtxFx43 axisMtx;

    entry = GetMapToolEntry(0, 0);
    table = FX_SinCosTable_;
    xIndex = entry->mUnk_02 >> 4 << 1;
    rotY = entry->mUnk_04;
    rotZ = entry->mUnk_06;
    MTX_RotX43_(&rotation, table[xIndex], table[xIndex + 1]);
    yTable = FX_SinCosTable_;
    MTX_RotY43_(&axisMtx, yTable[rotY >> 4 << 1], yTable[(rotY >> 4 << 1) + 1]);
    xMtx = &rotation;
    ConcatMtx43(xMtx, &axisMtx, xMtx);
    zTable = FX_SinCosTable_;
    MTX_RotZ43_(&axisMtx, zTable[rotZ >> 4 << 1], zTable[(rotZ >> 4 << 1) + 1]);
    rotMtx = &rotation;
    ConcatMtx43(rotMtx, &axisMtx, rotMtx);
    dirY = rotation.mRows[2].y;
    dir.x = rotation.mRows[2].x;
    dirZ = rotation.mRows[2].z;
    dir.y = dirY;
    dir.z = dirZ;
    VEC_MultAdd(0x1e000, &dir, &entry->mUnk_08, &eye);
    eye.y = 0x5000;
    ComputeDogView4(out, &eye, camera->mDogIndex);
}
