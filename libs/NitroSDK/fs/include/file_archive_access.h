#pragma once

#include "types.h"
#include "wireless_library_init_and_messaging.h"

u32 IsWirelessOff(void);

#include "code_0206b374.h"
#include "code_020649cc.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#define WIRELESS_STATE_NOT_INITIALIZE 0
#define WIRELESS_STATE_READY 1
#define WIRELESS_STATE_STOP 2
#define WIRELESS_STATE_IDLE 3
#define WIRELESS_STATE_PARENT 4
#define WIRELESS_STATE_SCAN 7
#define WIRELESS_STATE_CHILD 8
#define WIRELESS_STATE_MP_CHILD 9
#define WIRELESS_STATE_MP_PARENT 5
#define WIRELESS_STATE_MP_PARENT_KS 6
#define WIRELESS_STATE_MP_CHILD_KS 0xa
#define WIRELESS_STATE_DCF_CHILD 0xb
#define WIRELESS_API_MEASURE_CHANNEL 0x1e
#define WIRELESS_API_DISCONNECT 0xd
#define WIRELESS_API_START_PARENT 8
#define WIRELESS_API_INDICATION 0x80
#define WIRELESS_API_START_SCAN 0xa
#define WIRELESS_API_RESET 1
#define WIRELESS_API_START_CONNECT 0xc
#define WIRELESS_API_START_MP 14
#define WIRELESS_API_SET_MP_DATA 15

struct NetFieldArgs;
struct NetConnectModeWork;
struct WirelessScanResult;
struct WirelessSsid;

struct NetConnectModeWork {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mDone;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mNextActivity;
    /* 1c */ struct NetFieldArgs *mArgs;
    /* 20 */ s16 mStep;
};

extern u16 gWirelessChildMask;
extern u16 gWirelessAllowedChannels;
extern u16 gWirelessShuttingDown;
extern u16 gWirelessAid;
extern u16 gWirelessTgid;
extern s32 gWirelessBusy;
extern char *gWirelessApiUndefinedPtr;
extern char *gWirelessExtraApiNames[4];
extern char *gWirelessStateNames[12];
extern char *gWirelessEventNames[23];
extern char *gWirelessApiNames[41];
extern ScanParam gWirelessScanParam;
extern ParentParameter gWirelessParentParam;
extern struct WirelessScanResult gWirelessScanResult;
extern s32 gWirelessState;

BOOL ShutDownWireless(void);
void ReceiveShutDownPowerOnReply(WirelessMessage *result);
void ReceiveShutDownResetReply(WirelessMessage *result);
void ReceiveShutDownEndReply(WirelessMessage *result);
s32 ReadWirelessStatusWrapper();
s32 GetWirelessStateName(void);
s32 ReadWirelessStatus(s32 unused, void *unused2, s32 unused3, s32 unused4);
void *GetWirelessApiName(u32 apiId);
void *GetWirelessEventName(u32 code);
BOOL IsWirelessScanGgidMatch(s32 ggid);
void SetWirelessScanParam(s32 channel);
void InitWirelessParentParam(s32 channel, const ParentParameter *param);
s32 GetWirelessAllowedChannels(void);
BOOL StartWirelessMeasureChannel(void (*callback)(), u16 channel, u16 *error);
s32 PickWirelessLongScanPeriod(void);
s32 PickWirelessShortScanPeriod(void);
s32 PickWirelessBeaconPeriod(void);
s32 GetWirelessNextChannel(u32 channel);
BOOL FinishWirelessSetParentParam(WirelessMessage *result);
BOOL SetWirelessParentParam(void (*callback)(), u16 *error);
BOOL FinishWirelessStartMp(WirelessMessage *result);
BOOL StartWirelessMp(void (*callback)(), void *recvBuffer, s32 recvSize, void *sendBuffer, u16 sendSize, s16 csOff,
                     u16 *error);
BOOL FinishWirelessReset(WirelessMessage *result);
BOOL ResetWireless(void (*callback)(), void *error);
BOOL FinishWirelessConnect(WirelessMessage *result);
BOOL StartWirelessConnect(void (*callback)(), struct WirelessSsid *ssid, u16 *error);
BOOL FinishWirelessStopScan(WirelessMessage *result);
BOOL StopWirelessScan(void (*callback)(), void *error);
BOOL FinishWirelessStartScan(WirelessMessage *event);
BOOL StartWirelessScan(void (*callback)(), u16 *error);
BOOL FinishWirelessStartParent(WirelessMessage *event);
BOOL StartWirelessParent(void (*callback)(), void *error);

#include "code_0206dc00.h"
#include "code_0206f6c4.h"

struct BlockP2pWork;

struct BlockP2pWork {
    /* 000 */ struct BlockP2pWork *mUnk_00[1];
    /* 004 */ s32 mRequestState;
    /* 008 */ WBTBlockInfoList mBlockInfo;
    /* 03c */ u8 *mSendBuffer;
    /* 040 */ void *mDataBuffers[16];
    /* 080 */ WBTBlockInfoList *mNodeBuffers[16];
    /* 0c0 */ void *mPacketBitmaps[16];
    /* 100 */ u8 mUnk_100;
    /* 101 */ u8 pad_101[0x9];
    /* 10a */ u16 mTargetMask;
    /* 10c */ s32 mSendDone;
    /* 110 */ s32 mReceiveDone;
    /* 114 */ s32 mRecvSize;
    /* 118 */ s32 *mSendData;
    /* 11c */ s32 mSendSize;
    /* 120 */ void *mRecvData;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mPictoChatTimer;
    /* 12e */ s16 mBlockCount;
    /* 130 */ s16 mBlockIndex;
};

extern u8 gWirelessSystemBuffer[];
extern u16 gPictoChatFoundTimer;
extern u16 gPictoChatScanChannel;
extern s16 gPictoChatScanTimer;
extern s32 gPictoChatScanState;
extern s32 gPictoChatDeinitPending;
extern s32 gPictoChatScanEndPending;
extern s32 gPictoChatWirelessState;
extern s32 gPictoChatScanEnabled;

BOOL FinishWirelessRelease(WirelessMessage *result);
BOOL ReleaseWireless(void (*callback)(), void *error);
BOOL FinishWirelessInitAndPowerOn(WirelessMessage *result);
BOOL InitWirelessAndPowerOn(void (*callback)(), u16 dmaNo, u16 *error);
BOOL FinishWirelessPowerOff(WirelessMessage *result);
void PowerOffWireless(void (*callback)(), void *error);
BOOL FinishWirelessPowerOn(WirelessMessage *result);
BOOL PowerOnWireless(void (*callback)(), void *error);
BOOL FinishWirelessDisable(WirelessMessage *result);
void DisableWireless(void (*callback)(), void *error);
BOOL FinishWirelessEnable(WirelessMessage *result);
BOOL EnableWireless(void (*callback)(), void *error);
BOOL StartWirelessRequest(char *apiName, s32 (*request)(), void (*callback)(), u16 *error);
BOOL DeinitWireless(u16 *error);
BOOL InitWireless(u16 dmaNo, u16 *error);
void AddWirelessChild(s32 aid);
s32 GetWirelessChildMask(void);
s32 GetWirelessAid(void);
s32 GetWirelessState(void);
struct WirelessScanResult *GetWirelessScanResult(void);
ScanParam *GetWirelessScanParam(void);
ParentParameter *GetWirelessParentParam(void);
void ResetWirelessState(void);
void NopWireless(void);
