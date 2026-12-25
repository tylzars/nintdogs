#include "file_archive_access.h"
#include "code_020c089c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020c0ec0.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_link_level_and_channels.h"
#include "code_020641dc.h"
#include "code_02064280.h"
#include "code_02064584.h"
#include "code_020647a0.h"
#include "code_020649bc.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

u8 gWirelessSystemBuffer[5888] __attribute__((aligned(32)));

void NopWireless(void) {}

void ResetWirelessState(void) {
    gWirelessState = WIRELESS_STATE_NOT_INITIALIZE;
    gWirelessBusy = 0;
    gWirelessShuttingDown = 0;
    gWirelessAid = 0;
    gWirelessChildMask = 0;
    gWirelessAllowedChannels = 0;
}

ParentParameter *GetWirelessParentParam(void) {
    return &gWirelessParentParam;
}

ScanParam *GetWirelessScanParam(void) {
    return &gWirelessScanParam;
}

struct WirelessScanResult *GetWirelessScanResult(void) {
    return &gWirelessScanResult;
}

s32 GetWirelessState(void) {
    return gWirelessState;
}

s32 GetWirelessAid(void) {
    return gWirelessAid;
}

s32 GetWirelessChildMask(void) {
    return gWirelessChildMask;
}

void AddWirelessChild(s32 aid) {
    gWirelessChildMask |= (u16) (1 << aid);
}

BOOL InitWireless(u16 dmaNo, u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error = WM_Init(gWirelessSystemBuffer, dmaNo);
    if (*error == 0) {
        gWirelessState = WIRELESS_STATE_READY;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL DeinitWireless(u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error = WM_Finish();
    if (*error == 0) {
        gWirelessState = WIRELESS_STATE_NOT_INITIALIZE;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL StartWirelessRequest(char *apiName, s32 (*request)(), void (*callback)(), u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error = request(callback);
    if (*error == WIRELESS_CALL_QUEUED) {
        gWirelessBusy = 1;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL EnableWireless(void (*callback)(), void *error) {
    return StartWirelessRequest("WM_Enable", WM_Enable, callback, error);
}

BOOL FinishWirelessEnable(WirelessMessage *result) {
    if (result->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_STOP;
        return TRUE;
    }
    return FALSE;
}

void DisableWireless(void (*callback)(), void *error) {
    StartWirelessRequest("WM_Disable", WM_Disable, callback, error);
}

BOOL FinishWirelessDisable(WirelessMessage *result) {
    if (result->mResultCode != 0) {
        return FALSE;
    }
    gWirelessBusy = 0;
    gWirelessState = WIRELESS_STATE_READY;
    return TRUE;
}

BOOL PowerOnWireless(void (*callback)(), void *error) {
    return StartWirelessRequest("WM_PowerOn", WM_PowerOn, callback, error);
}

static inline void SetWirelessBusyState_inline(s32 busy, s32 state) {
    gWirelessBusy = busy;
    gWirelessState = state;
}

static inline BOOL FinishWirelessPowerOn_inline(u16 errorCode) {
    if (errorCode != 0) {
        return FALSE;
    }
    SetWirelessBusyState_inline(0, WIRELESS_STATE_IDLE);
    return TRUE;
}

BOOL FinishWirelessPowerOn(WirelessMessage *result) {
    s32 isSuccess;

    if (result->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_IDLE;
        isSuccess = 1;
    } else {
        isSuccess = 0;
    }
    if (isSuccess != 0) {
        if (gWirelessAllowedChannels == 0) {
            gWirelessAllowedChannels = WM_GetAllowedChannel();
        }
        return TRUE;
    }
    return FALSE;
}

void PowerOffWireless(void (*callback)(), void *error) {
    StartWirelessRequest("WM_PowerOff", WM_PowerOff, callback, error);
}

BOOL FinishWirelessPowerOff(WirelessMessage *result) {
    s32 failed;
    if (!(failed = result->mResultCode != 0)) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_STOP;
        return TRUE;
    }
    return FALSE;
}

BOOL InitWirelessAndPowerOn(void (*callback)(), u16 dmaNo, u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error = WM_Initialize(gWirelessSystemBuffer, (WirelessMessageCallback) callback, dmaNo);
    if (*error == WIRELESS_CALL_QUEUED) {
        gWirelessBusy = 1;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessInitAndPowerOn(WirelessMessage *result) {
    s32 isSuccess;

    if (result->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_IDLE;
        isSuccess = 1;
    } else {
        isSuccess = 0;
    }
    if (isSuccess != 0) {
        if (gWirelessAllowedChannels == 0) {
            gWirelessAllowedChannels = WM_GetAllowedChannel();
        }
        return TRUE;
    }
    return FALSE;
}

BOOL ReleaseWireless(void (*callback)(), void *error) {
    return StartWirelessRequest("WM_End", WM_End, callback, error);
}

BOOL FinishWirelessRelease(WirelessMessage *result) {
    if (result->mResultCode != 0) {
        return FALSE;
    }
    gWirelessBusy = 0;
    gWirelessState = WIRELESS_STATE_NOT_INITIALIZE;
    return TRUE;
}

u16 gWirelessShuttingDown;
u16 gWirelessChildMask;
u16 gWirelessAllowedChannels;
u16 gWirelessTgid;

u16 gWirelessAid;

static char gWirelessNoName[] = "N/A";
static char gWirelessApiEndName[] = "WM_APIID_END";
static char gWirelessApiResetName[] = "WM_APIID_RESET";
static char gWirelessApiEnableName[] = "WM_APIID_ENABLE";
static char gWirelessStateIdleName[] = "WMUT_STATE_IDLE";
static char gWirelessStateStopName[] = "WMUT_STATE_STOP";
static char gWirelessApiEndMpName[] = "WM_APIID_END_MP";
static char gWirelessStateScanName[] = "WMUT_STATE_SCAN";
static char gWirelessApiEndKsName[] = "WM_APIID_END_KS";
static char gWirelessStateChildName[] = "WMUT_STATE_CHILD";
static char gWirelessApiEndDcfName[] = "WM_APIID_END_DCF";
static char gWirelessStateReadyName[] = "WMUT_STATE_READY";
static char gWirelessApiUndefinedName[] = "WM_APIID_UNKNOWN";
static char gWirelessApiDisableName[] = "WM_APIID_DISABLE";
static char gWirelessApiStartMpName[] = "WM_APIID_START_MP";
static char gWirelessApiEndScanName[] = "WM_APIID_END_SCAN";
static char gWirelessStateParentName[] = "WMUT_STATE_PARENT";
static char gWirelessApiStartKsName[] = "WM_APIID_START_KS";
static char gWirelessApiPowerOnName[] = "WM_APIID_POWER_ON";
static char gWirelessApiPowerOffName[] = "WM_APIID_POWER_OFF";
static char gWirelessApiPortRecvName[] = "WM_APIID_PORT_RECV";
static char gWirelessApiStartDcfName[] = "WM_APIID_START_DCF";
static char gWirelessApiSetEntryName[] = "WM_APIID_SET_ENTRY";
static char gWirelessApiValarmMpName[] = "WM_APIID_VALARM_MP";
static char gWirelessApiPortSendName[] = "WM_APIID_PORT_SEND";
static char gWirelessApiStartScanName[] = "WM_APIID_START_SCAN";
static char gWirelessStateMpChildName[] = "WMUT_STATE_MP_CHILD";
static char gWirelessApiIndicationName[] = "WM_APIID_INDICATION";
static char gWirelessApiSetWepkeyName[] = "WM_APIID_SET_WEPKEY";
static char gWirelessApiGetKeysetName[] = "WM_APIID_GET_KEYSET";
static char gWirelessApiEndParentName[] = "WM_APIID_END_PARENT";
static char gWirelessEventMpIndName[] = "WM_STATECODE_MP_IND";
static char gWirelessApiDisconnectName[] = "WM_APIID_DISCONNECT";
static char gWirelessApiInitializeName[] = "WM_APIID_INITIALIZE";
static char gWirelessApiAutoDeauthName[] = "WM_APIID_AUTO_DEAUTH";
static char gWirelessApiSetMpFreqName[] = "WM_APIID_SET_MP_FREQ";
static char gWirelessApiSetPParamName[] = "WM_APIID_SET_P_PARAM";
static char gWirelessStateDcfChildName[] = "WMUT_STATE_DCF_CHILD";
static char gWirelessApiSetMpDataName[] = "WM_APIID_SET_MP_DATA";
static char gWirelessStateMpParentName[] = "WMUT_STATE_MP_PARENT";
static char gWirelessApiReadStatusName[] = "WM_APIID_READ_STATUS";
static char gWirelessEventDcfIndName[] = "WM_STATECODE_DCF_IND";
static char gWirelessApiStartParentName[] = "WM_APIID_START_PARENT";
static char gWirelessApiSetDcfDataName[] = "WM_APIID_SET_DCF_DATA";
static char gWirelessApiSetGameinfoName[] = "WM_APIID_SET_GAMEINFO";
static char gWirelessEventMpStartName[] = "WM_STATECODE_MP_START";
static char gWirelessApiSetLifetimeName[] = "WM_APIID_SET_LIFETIME";
static char gWirelessStateMpChildKsName[] = "WMUT_STATE_MP_CHILD_KS";
static char gWirelessApiStartConnectName[] = "WM_APIID_START_CONNECT";
static char gWirelessApiKickMpChildName[] = "WM_APIID_KICK_MP_CHILD";
static char gWirelessEventConnectedName[] = "WM_STATECODE_CONNECTED";
static char gWirelessEventMpendIndName[] = "WM_STATECODE_MPEND_IND";
static char gWirelessApiStopTestmodeName[] = "WM_APIID_STOP_TESTMODE";
static char gWirelessEventMpackIndName[] = "WM_STATECODE_MPACK_IND";
static char gWirelessEventDcfStartName[] = "WM_STATECODE_DCF_START";
static char gWirelessEventPortSendName[] = "WM_STATECODE_PORT_SEND";
static char gWirelessEventPortRecvName[] = "WM_STATECODE_PORT_RECV";
static char gWirelessApiGetWCounterName[] = "WM_APIID_GET_W_COUNTER";
static char gWirelessApiKickMpParentName[] = "WM_APIID_KICK_MP_PARENT";
static char gWirelessApiKickMpResumeName[] = "WM_APIID_KICK_MP_RESUME";
static char gWirelessStateMpParentKsName[] = "WMUT_STATE_MP_PARENT_KS";
static char gWirelessEventScanStartName[] = "WM_STATECODE_SCAN_START";
static char gWirelessApiSetBeaconIndName[] = "WM_APIID_SET_BEACON_IND";
static char gWirelessApiStartTestmodeName[] = "WM_APIID_START_TESTMODE";
static char gWirelessApiInitWCounterName[] = "WM_APIID_INIT_W_COUNTER";
static char gWirelessEventFifoErrorName[] = "WM_STATECODE_FIFO_ERROR";
static char gWirelessApiAutoDisconnectName[] = "WM_APIID_AUTO_DISCONNECT";
static char gWirelessEventBeaconSentName[] = "WM_STATECODE_BEACON_SENT";
static char gWirelessEventBeaconLostName[] = "WM_STATECODE_BEACON_LOST";
static char gWirelessEventBeaconRecvName[] = "WM_STATECODE_BEACON_RECV";
static char gWirelessApiMeasureChannelName[] = "WM_APIID_MEASURE_CHANNEL";
static char gWirelessEventReassociateName[] = "WM_STATECODE_REASSOCIATE";
static char gWirelessEventParentStartName[] = "WM_STATECODE_PARENT_START";
static char gWirelessEventParentFoundName[] = "WM_STATECODE_PARENT_FOUND";
static char gWirelessEventDisconnectedName[] = "WM_STATECODE_DISCONNECTED";
static char gWirelessEventDisassociateName[] = "WM_STATECODE_DISASSOCIATE";
static char gWirelessEventAuthenticateName[] = "WM_STATECODE_AUTHENTICATE";
static char gWirelessStateNotInitializeName[] = "WMUT_STATE_NOT_INITIALIZE";
static char gWirelessApiSetBeaconPeriodName[] = "WM_APIID_SET_BEACON_PERIOD";
static char gWirelessEventConnectStartName[] = "WM_STATECODE_CONNECT_START";
static char gWirelessEventParentNotFoundName[] = "WM_STATECODE_PARENT_NOT_FOUND";

char *gWirelessApiUndefinedPtr = gWirelessApiUndefinedName;

char *gWirelessExtraApiNames[4] = {
    gWirelessApiIndicationName,
    gWirelessApiPortSendName,
    gWirelessApiPortRecvName,
    gWirelessApiReadStatusName,
};

char *gWirelessStateNames[12] = {
    gWirelessStateNotInitializeName, gWirelessStateReadyName,     gWirelessStateStopName,
    gWirelessStateIdleName,          gWirelessStateParentName,    gWirelessStateMpParentName,
    gWirelessStateMpParentKsName,    gWirelessStateScanName,      gWirelessStateChildName,
    gWirelessStateMpChildName,       gWirelessStateMpChildKsName, gWirelessStateDcfChildName,
};

char *gWirelessEventNames[23] = {
    gWirelessEventParentStartName,    gWirelessNoName,
    gWirelessEventBeaconSentName,     gWirelessEventScanStartName,
    gWirelessEventParentNotFoundName, gWirelessEventParentFoundName,
    gWirelessEventConnectStartName,   gWirelessEventConnectedName,
    gWirelessEventBeaconLostName,     gWirelessEventDisconnectedName,
    gWirelessEventMpStartName,        gWirelessEventMpendIndName,
    gWirelessEventMpIndName,          gWirelessEventMpackIndName,
    gWirelessEventDcfStartName,       gWirelessEventDcfIndName,
    gWirelessEventBeaconRecvName,     gWirelessEventDisassociateName,
    gWirelessEventReassociateName,    gWirelessEventAuthenticateName,
    gWirelessEventPortSendName,       gWirelessEventPortRecvName,
    gWirelessEventFifoErrorName,
};

char *gWirelessApiNames[41] = {
    gWirelessApiInitializeName,      gWirelessApiResetName,          gWirelessApiEndName,
    gWirelessApiEnableName,          gWirelessApiDisableName,        gWirelessApiPowerOnName,
    gWirelessApiPowerOffName,        gWirelessApiSetPParamName,      gWirelessApiStartParentName,
    gWirelessApiEndParentName,       gWirelessApiStartScanName,      gWirelessApiEndScanName,
    gWirelessApiStartConnectName,    gWirelessApiDisconnectName,     gWirelessApiStartMpName,
    gWirelessApiSetMpDataName,       gWirelessApiEndMpName,          gWirelessApiStartDcfName,
    gWirelessApiSetDcfDataName,      gWirelessApiEndDcfName,         gWirelessApiSetWepkeyName,
    gWirelessApiStartKsName,         gWirelessApiEndKsName,          gWirelessApiGetKeysetName,
    gWirelessApiSetGameinfoName,     gWirelessApiSetBeaconIndName,   gWirelessApiStartTestmodeName,
    gWirelessApiStopTestmodeName,    gWirelessApiValarmMpName,       gWirelessApiSetLifetimeName,
    gWirelessApiMeasureChannelName,  gWirelessApiInitWCounterName,   gWirelessApiGetWCounterName,
    gWirelessApiSetEntryName,        gWirelessApiAutoDeauthName,     gWirelessApiSetMpFreqName,
    gWirelessApiSetBeaconPeriodName, gWirelessApiAutoDisconnectName, gWirelessApiKickMpParentName,
    gWirelessApiKickMpChildName,     gWirelessApiKickMpResumeName,
};

s32 gWirelessState;
s32 gWirelessBusy;
ScanParam gWirelessScanParam __attribute__((aligned(32)));
ParentParameter gWirelessParentParam __attribute__((aligned(32)));
struct WirelessScanResult gWirelessScanResult __attribute__((aligned(32)));

BOOL StartWirelessParent(void (*callback)(), void *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (StartWirelessRequest("WM_StartParent", (s32(*)()) WM_StartParent, callback, error) != 0) {
        gWirelessAid = 0;
        gWirelessChildMask = 0;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessStartParent(WirelessMessage *event) {
    s32 stateCode;

    if (event->mResultCode == 0) {
        stateCode = event->mReplyState;
        if (stateCode == WIRELESS_EVENT_PARENT_START) {
            gWirelessBusy = 0;
            gWirelessState = WIRELESS_STATE_PARENT;
        } else if (stateCode != WIRELESS_EVENT_CONNECTED && stateCode == WIRELESS_EVENT_DISCONNECTED) {
            gWirelessChildMask &= ~(u16) (1 << event->mChildAid);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL StartWirelessScan(void (*callback)(), u16 *error) {
    s32 interrupts;
    s32 channels;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    channels = gWirelessAllowedChannels;
    if (channels == 0x8000) {
        *error = 3;
        OS_RestoreInterrupts(interrupts);
        return FALSE;
    }
    if (channels == 0) {
        *error = 0x15;
        OS_RestoreInterrupts(interrupts);
        return FALSE;
    }
    *error = StartScan((WirelessMessageCallback) callback, &gWirelessScanParam);
    if (*error == WIRELESS_CALL_QUEUED) {
        gWirelessBusy = 1;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessStartScan(WirelessMessage *event) {
    if (event->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_SCAN;
        return TRUE;
    }
    return FALSE;
}

BOOL StopWirelessScan(void (*callback)(), void *error) {
    return StartWirelessRequest("WM_EndScan", WM_EndScan, callback, error);
}

BOOL FinishWirelessStopScan(WirelessMessage *result) {
    if (result->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_IDLE;
        return TRUE;
    }
    return FALSE;
}

BOOL StartWirelessConnect(void (*callback)(), struct WirelessSsid *ssid, u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error = StartConnectEx((WirelessMessageCallback) callback, &gWirelessScanResult, ssid, 1, 0);
    if (*error == WIRELESS_CALL_QUEUED) {
        gWirelessBusy = 1;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessConnect(WirelessMessage *result) {
    s32 stateCode;

    if (result->mResultCode == 0) {
        stateCode = result->mReplyState;
        if (stateCode == WIRELESS_EVENT_CONNECT_START) {
            gWirelessBusy = 0;
            gWirelessState = WIRELESS_STATE_CHILD;
        } else if (stateCode == WIRELESS_EVENT_CONNECTED) {
            gWirelessAid = result->mOwnAid;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL ResetWireless(void (*callback)(), void *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (StartWirelessRequest("WM_Reset", WM_Reset, callback, error) != 0) {
        gWirelessAid = 0;
        gWirelessChildMask = 0;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessReset(WirelessMessage *result) {
    if (result->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_IDLE;
        return TRUE;
    }
    return FALSE;
}

BOOL StartWirelessMp(void (*callback)(), void *recvBuffer, s32 recvSize, void *sendBuffer, u16 sendSize, s16 csOff,
                     u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error =
        StartMPEx((WirelessMessageCallback) callback, recvBuffer, recvSize, sendBuffer, sendSize, csOff, 0, 0, 0, 0, 0);
    if (*error == WIRELESS_CALL_QUEUED) {
        gWirelessBusy = 1;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessStartMp(WirelessMessage *result) {
    if (result->mResultCode == 0) {
        if (result->mState == WIRELESS_EVENT_MP_START) {
            gWirelessBusy = 0;
            if (gWirelessState == WIRELESS_STATE_CHILD) {
                gWirelessState = WIRELESS_STATE_MP_CHILD;
            } else if (gWirelessState == WIRELESS_STATE_PARENT) {
                gWirelessState = WIRELESS_STATE_MP_PARENT;
            }
        }
        return TRUE;
    }
    gWirelessBusy = 0;
    return FALSE;
}

BOOL SetWirelessParentParam(void (*callback)(), u16 *error) {
    s32 interrupts;

    interrupts = OS_DisableInterrupts();
    if (gWirelessBusy == 1 || gWirelessShuttingDown == 1) {
        *error = 0x17;
        return FALSE;
    }
    *error = WM_SetParentParameter((WirelessMessageCallback) callback, &gWirelessParentParam);
    if (*error == WIRELESS_CALL_QUEUED) {
        gWirelessBusy = 1;
        OS_RestoreInterrupts(interrupts);
        return TRUE;
    }
    OS_RestoreInterrupts(interrupts);
    return FALSE;
}

BOOL FinishWirelessSetParentParam(WirelessMessage *result) {
    if (result->mResultCode == 0) {
        gWirelessBusy = 0;
        gWirelessState = WIRELESS_STATE_IDLE;
        return TRUE;
    }
    return FALSE;
}

s32 GetWirelessNextChannel(u32 channel) {
    s32 allowed;

    allowed = gWirelessAllowedChannels;
    if (allowed == 0) {
        return 0;
    }
    do {
        channel = (u16) (channel + 1);
        if (channel > 0x10) {
            channel = 1;
        }
    } while (((s32) allowed & (1 << channel - 1)) == 0);
    return channel;
}

s32 PickWirelessBeaconPeriod(void) {
    return (u16) ((u16) (OS_GetTick() % 10) + 90);
}

s32 PickWirelessShortScanPeriod(void) {
    return (u16) ((u16) (OS_GetTick() % 10) + 150);
}

s32 PickWirelessLongScanPeriod(void) {
    return (u16) ((u16) (OS_GetTick() % 10) + 300);
}

BOOL StartWirelessMeasureChannel(void (*callback)(), u16 channel, u16 *error) {
    s32 allowed;

    allowed = gWirelessAllowedChannels;
    if (allowed == 0x8000) {
        *error = 3;
        return FALSE;
    }
    if (allowed == 0) {
        *error = 0x15;
        return FALSE;
    }
    *error = MeasureChannel((WirelessMessageCallback) callback, 3, 0x11, channel, 0x1e);
    return *error == WIRELESS_CALL_QUEUED;
}

s32 GetWirelessAllowedChannels(void) {
    return gWirelessAllowedChannels;
}

void InitWirelessParentParam(s32 channel, const ParentParameter *param) {
    s32 tgid;

    MIi_CpuCopy32(param, &gWirelessParentParam, 0x40);
    gWirelessParentParam.mBeaconPeriod = WM_GetDispersionBeaconPeriod();
    tgid = gWirelessTgid;
    gWirelessParentParam.mChannel = channel;
    gWirelessTgid = tgid + 1;
    gWirelessParentParam.mTgid = gWirelessTgid;
}

void SetWirelessScanParam(s32 channel) {
    s32 period;

    gWirelessScanParam.mChannel = channel;
    gWirelessScanParam.mScanBuf = &gWirelessScanResult;
    period = WM_GetDispersionScanPeriod();
    gWirelessScanParam.mBssid[0] = 0xff;
    gWirelessScanParam.mBssid[1] = 0xff;
    gWirelessScanParam.mBssid[2] = 0xff;
    gWirelessScanParam.mBssid[3] = 0xff;
    gWirelessScanParam.mBssid[4] = 0xff;
    gWirelessScanParam.mBssid[5] = 0xff;
    gWirelessScanParam.mMaxChannelTime = period;
}

BOOL IsWirelessScanGgidMatch(s32 ggid) {
    if (gWirelessScanResult.mGameInfoLength >= 8 && gWirelessScanResult.mGgid == ggid) {
        return TRUE;
    }
    return FALSE;
}

void *GetWirelessEventName(u32 code) {
    return code < 0x17 ? gWirelessEventNames[code] : "N/A";
}

void *GetWirelessApiName(u32 apiId) {
    if (apiId < 0x29) {
        return gWirelessApiNames[apiId];
    }
    if (apiId >= 0x80 && apiId < 0x84) {
        return gWirelessExtraApiNames[apiId - 0x80];
    }
    return apiId == 0xff ? gWirelessApiUndefinedPtr : "N/A";
}

s32 ReadWirelessStatus(s32 unused, void *unused2, s32 unused3, s32 unused4) {
    WMStatus status;

    return WM_ReadStatus(&status);
}

s32 GetWirelessStateName(void) {
    return (s32) gWirelessStateNames[gWirelessState];
}

s32 ReadWirelessStatusWrapper(s32 unused, void *unused2, s32 unused3, s32 unused4) {
    return ReadWirelessStatus(unused, unused2, unused3, unused4);
}

void ReceiveShutDownEndReply(WirelessMessage *result) {
    if (result->mResultCode != 0) {
        return;
    }
    gWirelessShuttingDown = 0;
    gWirelessBusy = 0;
    gWirelessState = WIRELESS_STATE_NOT_INITIALIZE;
}

void ReceiveShutDownResetReply(WirelessMessage *result) {
    if (result->mResultCode != 0) {
        return;
    }
    WM_End((WirelessMessageCallback) ReceiveShutDownEndReply);
}

void ReceiveShutDownPowerOnReply(WirelessMessage *result) {
    if (result->mResultCode != 0) {
        return;
    }
    WM_End((WirelessMessageCallback) ReceiveShutDownEndReply);
}

BOOL ShutDownWireless(void) {
    s32 state;

    state = gWirelessState;
    if (state != 0) {
        gWirelessShuttingDown = 1;
    }
    if (gWirelessBusy == 1) {
        return FALSE;
    }
    switch (state) {
        case WIRELESS_STATE_NOT_INITIALIZE:
            return TRUE;
        case WIRELESS_STATE_READY:
            if (WM_Finish() == 0) {
                gWirelessShuttingDown = 0;
                gWirelessBusy = 0;
                gWirelessState = WIRELESS_STATE_NOT_INITIALIZE;
                return TRUE;
            }
            break;
        case WIRELESS_STATE_STOP:
            if (WM_PowerOn((WirelessMessageCallback) ReceiveShutDownPowerOnReply) == WIRELESS_CALL_QUEUED) {
                gWirelessBusy = 1;
                return TRUE;
            }
            break;
        case WIRELESS_STATE_IDLE:
            if (WM_End((WirelessMessageCallback) ReceiveShutDownEndReply) == WIRELESS_CALL_QUEUED) {
                gWirelessBusy = 1;
                return TRUE;
            }
            break;
        case WIRELESS_STATE_PARENT:
        case WIRELESS_STATE_MP_PARENT:
        case WIRELESS_STATE_MP_PARENT_KS:
        case WIRELESS_STATE_SCAN:
        case WIRELESS_STATE_CHILD:
        case WIRELESS_STATE_MP_CHILD:
        case WIRELESS_STATE_MP_CHILD_KS:
        case WIRELESS_STATE_DCF_CHILD:
            if (WM_Reset((WirelessMessageCallback) ReceiveShutDownResetReply) == WIRELESS_CALL_QUEUED) {
                gWirelessBusy = 1;
                return TRUE;
            }
            break;
    }
    return FALSE;
}

u32 IsWirelessOff(void) {
    return gWirelessState == WIRELESS_STATE_NOT_INITIALIZE;
}
