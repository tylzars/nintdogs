#pragma once

#include "wireless_library_init_and_messaging.h"

typedef enum WirelessRequest {
    WIRELESS_REQUEST_ID_POWER_UP_STACK = 0,
    WIRELESS_REQUEST_ID_RESTART = 1,
    WIRELESS_REQUEST_ID_CLOSE_STACK = 2,
    WIRELESS_REQUEST_ID_ACTIVATE = 3,
    WIRELESS_REQUEST_ID_DEACTIVATE = 4,
    WIRELESS_REQUEST_ID_RADIO_ON = 5,
    WIRELESS_REQUEST_ID_RADIO_OFF = 6,
    WIRELESS_REQUEST_ID_CONFIGURE_HOST = 7,
    WIRELESS_REQUEST_ID_OPEN_HOST = 8,
    WIRELESS_REQUEST_ID_CLOSE_HOST = 9,
    WIRELESS_REQUEST_ID_BEGIN_SEARCH = 10,
    WIRELESS_REQUEST_ID_STOP_SEARCH = 11,
    WIRELESS_REQUEST_ID_ENTER_HOST = 12,
    WIRELESS_REQUEST_ID_LEAVE = 13,
    WIRELESS_REQUEST_ID_BEGIN_EXCHANGE = 14,
    WIRELESS_REQUEST_ID_QUEUE_EXCHANGE_DATA = 15,
    WIRELESS_REQUEST_ID_STOP_EXCHANGE = 16,
    WIRELESS_REQUEST_ID_BEGIN_FRAME_MODE = 17,
    WIRELESS_REQUEST_ID_QUEUE_FRAME_DATA = 18,
    WIRELESS_REQUEST_ID_STOP_FRAME_MODE = 19,
    WIRELESS_REQUEST_ID_SET_BASIC_CIPHER_KEY = 20,
    WIRELESS_REQUEST_ID_BEGIN_KEY_SHARE = 21,
    WIRELESS_REQUEST_ID_STOP_KEY_SHARE = 22,
    WIRELESS_REQUEST_ID_SET_HOST_ADVERT = 24,
    WIRELESS_REQUEST_ID_WATCH_BEACONS = 25,
    WIRELESS_REQUEST_ID_SET_TIMEOUT = 29,
    WIRELESS_REQUEST_ID_MEASURE_CHANNEL = 30,
    WIRELESS_REQUEST_ID_SET_JOIN_ALLOWED = 33,
    WIRELESS_REQUEST_ID_SET_EXCHANGE_RATE = 35,
    WIRELESS_REQUEST_ID_BEGIN_SEARCH_CHANNELS = 38,
    WIRELESS_REQUEST_ID_SET_CIPHER_KEY = 39,
    WIRELESS_REQUEST_ID_COUNT = 42,
    WIRELESS_REQUEST_ID_EVENT_REPORT = 0x80,
    WIRELESS_REQUEST_ID_PORT_SENT = 0x81,
    WIRELESS_REQUEST_ID_PORT_DATA = 0x82
} WirelessRequest;

enum {
    WIRELESS_UNIT_PHASE_DISABLED = 0,
    WIRELESS_UNIT_PHASE_ENABLED = 1,
    WIRELESS_UNIT_PHASE_POWERED_ON = 2,
    WIRELESS_UNIT_PHASE_SCAN_START_EXTRA = 3,
    WIRELESS_UNIT_PHASE_SCANNING = 5,
    WIRELESS_UNIT_PHASE_PARENT_STARTED = 7,
    WIRELESS_UNIT_PHASE_CHILD_CONNECTED = 8,
    WIRELESS_UNIT_PHASE_PARENT_WITH_MP = 9,
    WIRELESS_UNIT_PHASE_CHILD_WITH_MP = 10,
    WIRELESS_UNIT_PHASE_CHILD_WITH_DCF = 11,
};

typedef struct WirelessConnectRequest {
    /* 00 */ u16 mRequestId;
    /* 02 */ u8 mReserved[2];
    /* 04 */ u16 *mInfo;
    /* 08 */ u8 mSsid[0x18];
    /* 20 */ u32 mPowerSave;
    /* 24 */ u8 mReserved2[2];
    /* 26 */ u16 mAuthMode;
} WirelessConnectRequest;

typedef struct ScanParam {
    /* 00 */ void *mScanBuf;
    /* 04 */ u16 mChannel;
    /* 06 */ u16 mMaxChannelTime;
    /* 08 */ u8 mBssid[6];
} ScanParam;

typedef struct WirelessScanRequest {
    /* 00 */ u16 mRequestId;
    /* 02 */ u16 mChannel;
    /* 04 */ void *mScanBuf;
    /* 08 */ u16 mMaxChannelTime;
    /* 0a */ u8 mBssid[6];
} WirelessScanRequest;

struct WirelessScanResult {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mMacAddress[6];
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
    /* 50 */ u8 mGameInfo[0x70];
};

s32 StartScan(WirelessMessageCallback callback, void *param);
s32 WM_EndScan(WirelessMessageCallback callback);
s32 StartConnectEx(WirelessMessageCallback callback, void *info, void *ssid, s32 powerSave, u16 authMode);
