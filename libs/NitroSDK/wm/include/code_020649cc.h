#pragma once

#include "wireless_library_init_and_messaging.h"

#define WIRELESS_DATA_SHARING_MAX_SET_LENGTH 0x1fc
#define WIRELESS_DATA_SHARING_RING_LAST_INDEX 3
#define WIRELESS_SEQ_NO_NONE 0xffff
#define WIRELESS_FREE_FLAG 0x8000
#define WIRELESS_CALL_QUEUED 2
#define WIRELESS_ATTRIBUTE_ENTRY 0x1
#define WIRELESS_ATTRIBUTE_MULTIBOOT 0x2
#define WIRELESS_ATTRIBUTE_KS_FLAG 0x4
#define WIRELESS_ATTRIBUTE_CS_FLAG 0x8
#define WIRELESS_PARENT_GAME_INFO_MAX_LENGTH 0x70
#define WIRELESS_BEACON_PERIOD_MIN 10
#define WIRELESS_BEACON_PERIOD_MAX 0x3e8
#define WIRELESS_CHANNEL_MAX 0xe
#define WIRELESS_SCAN_BUFFER_MAX_SIZE 0x400
#define WIRELESS_SSID_MAX_LENGTH 0x20
#define WIRELESS_OTHER_ELEMENTS_MAX_COUNT 0x10
#define WIRELESS_ARM9_BUF_AREA_SIZE 0x200

#define GAME_INFO_LENGTH_LIMIT 0x70

#define BEACON_PERIOD_MIN 10

#define BEACON_PERIOD_MAX 0x3e8

#define CHANNEL_NUMBER_LIMIT 0xe

// Parent parameters of WM_SetParentParameter.
typedef struct ParentParameter {
    /* 00 */ struct UserGameInfo *mUserGameInfo;
    /* 04 */ u16 mUserGameInfoLength;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mGgid;
    /* 0c */ u16 mTgid;
    /* 0e */ u16 mEntryFlag;
    /* 10 */ u16 mMaxEntry;
    /* 12 */ u16 mMultiBootFlag;
    /* 14 */ u16 mKsFlag;
    /* 16 */ u16 mCsFlag;
    /* 18 */ u16 mBeaconPeriod;
    /* 1a */ u8 mUnk_1a[0x18];
    /* 32 */ u16 mChannel;
    /* 34 */ u16 mParentMaxSize;
    /* 36 */ u16 mChildMaxSize;
    /* 38 */ u8 mUnk_38[0x8];
} ParentParameter;

s32 MeasureChannel(WirelessMessageCallback callback, u16 ccaMode, u16 edThreshold, u16 channel, u16 measureTime);
s32 StartMPEx(WirelessMessageCallback callback, void *recvBuffer, s32 recvSize, void *sendBuffer, u16 sendSize,
              u16 mpFreq, u16 defaultRetryCount, u32 minPollBmpMode, u32 singlePacketMode, u32 fixFreqMode,
              u32 ignoreFatalError);
s32 SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *data, u16 size, u16 aidBits, u16 port,
                      u16 prio);
s32 WM_Enable(WirelessMessageCallback callback);
s32 WM_Disable(WirelessMessageCallback callback);
s32 WM_PowerOn(WirelessMessageCallback callback);
s32 WM_PowerOff(WirelessMessageCallback callback);
s32 WM_Initialize(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo);
s32 WM_Reset(WirelessMessageCallback callback);
s32 WM_End(WirelessMessageCallback callback);
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf);
u32 WmCheckParentParameter(const ParentParameter *param);
s32 StartParentEx(WirelessMessageCallback callback, s32 powerSave);
