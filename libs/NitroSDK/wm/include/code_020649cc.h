#pragma once

#include "types.h"
#include "code_02063de0.h"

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
} ParentParameter;

#ifdef __cplusplus
extern "C" {
#endif

s32 StartParentEx(WirelessMessageCallback callback, s32 powerSave);
u32 WmCheckParentParameter(const ParentParameter *param);
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf);
s32 WM_End(WirelessMessageCallback callback);
s32 WM_Reset(WirelessMessageCallback callback);
s32 WM_Initialize(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo);
s32 WM_PowerOff(WirelessMessageCallback callback);
s32 WM_PowerOn(WirelessMessageCallback callback);
s32 WM_Disable(WirelessMessageCallback callback);
s32 WM_Enable(WirelessMessageCallback callback);
s32 SetMPDataToPortEx(WirelessMessageCallback callback, void *b, void *data, u16 size, u16 aidBits, u16 port, u16 g);
s32 StartMPEx(WirelessMessageCallback callback, void *recvBuffer, s32 recvSize, void *sendBuffer, u16 sendSize,
              u16 csOff, u16 g, u32 h, u32 i, u32 j, u32 k);
s32 MeasureChannel(WirelessMessageCallback callback, u16 b, u16 c, u16 channel, u16 e);

#ifdef __cplusplus
}
#endif
