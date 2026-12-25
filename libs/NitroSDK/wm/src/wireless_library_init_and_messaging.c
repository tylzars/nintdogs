#include "microphone_result_store_callback.h"
#include "arm_fifo_messaging.h"
#include "code_020645f0.h"
#include "code_0206c768.h"
#include "code_0206d090.h"
#include "fifo_callback_and_command_translation.h"
#include "console_type_detection.h"
#include "code_020652a4.h"
#include "code_0206cbc4.h"
#include "code_02080ca4.h"

OSMessage gWirelessRequestSlots[10];
WirelessRequestBlock gWirelessRequestBuffers[10] __attribute__((aligned(32)));

s32 WM_Init(void *wmSysBuf, u16 dmaNo) {
    s32 result;

    result = WmInitCore(wmSysBuf, dmaNo, 0x1700);
    if (result == 0) {
        wm9buf->mScanOnlyFlag = 0;
    }
    return result;
}

s32 WmInitCore(struct WirelessSystemBuffer *wmSysBuf, u32 dmaNo, s32 bufSize) {
    s32 index;
    WirelessRequestBlock *request;
    void *none;
    s32 port;

    if (wmInitialized != 0) {
        return 3;
    }
    wmInitialized = 1;
    if (!wmSysBuf) {
        wmInitialized = 0;
        return 6;
    }
    if (dmaNo > 3) {
        wmInitialized = 0;
        return 6;
    }
    if (((s32) wmSysBuf & 0x1f) != 0) {
        wmInitialized = 0;
        return 6;
    }
    PXI_Init();
    if (PXI_IsCallbackReady(0xa, 1) == 0) {
        wmInitialized = 0;
        return 4;
    }
    DC_InvalidateRange(wmSysBuf, bufSize);
    MI_DmaFill32(dmaNo, wmSysBuf, 0, bufSize);
    wm9buf = &wmSysBuf->mArm9Buf;
    wmSysBuf->mArm9Buf.mWM7 = wmSysBuf->mWM7Area;
    wm9buf->mStatusArea = (WMStatus *) (wm9buf->mWM7 + 0x300);
    wm9buf->mRequestArea = (u8 *) wm9buf->mStatusArea + 0x800;
    wm9buf->mMessageArea = (WirelessMessage *) ((u8 *) wm9buf->mRequestArea + 0x100);
    WmClearFifoRecvFlag();
    port = 0;
    wm9buf->mDmaNo = dmaNo;
    wm9buf->mUnk_15c = port;
    none = 0;
    do {
        SetPortCallback((u16) port, (WirelessMessageCallback) none, none);
        port++;
    } while (port < 0x10);
    InitMessageQueue(&gWirelessRequestQueue, gWirelessRequestSlots, 0xa);
    request = gWirelessRequestBuffers;
    index = 0;
    do {
        request->mId = 0x8000;
        DC_StoreRange(request, 2);
        SendMessage(&gWirelessRequestQueue, (OSMessage) request, 1);
        index++;
        request++;
    } while (index < 0xa);
    PXI_SetFifoRecvCallback(0xa, (PXIFifoCallback) ReceiveWirelessFifo);
    return 0;
}

extern u16 wmInitialized;
void WmClearFifoRecvFlag(void);
s32 WMi_CheckInitialized(void);
extern WMArm9Buf *wm9buf;
s32 WMi_CheckStateEx(s32 paramNum, ...);
extern OSMessageQueue gWirelessRequestQueue;
void DC_StoreRange(const void *startAddr, u32 nBytes);
void DC_InvalidateRange(void *startAddr, u32 nBytes);

s32 WM_Finish(void) {
    s32 result;

    if (WMi_CheckInitialized() != 0) {
        return 3;
    }
    result = WMi_CheckStateEx(1, 0);
    if (result != 0) {
        return result;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(10, NULL);
    wm9buf = NULL;
    wmInitialized = 0;
    return 0;
}

void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback) {
    wm9buf->mCommandCallbacks[id] = callback;
}

s32 SendWirelessCommand(u32 id, u16 paramNum, ...) {
    WirelessRequestBlock *request;
    va_list args;
    s32 sendResult;
    s32 paramIndex;

    if (ReceiveMessage(&gWirelessRequestQueue, (OSMessage *) &request, 0) == 0) {
        return 8;
    }
    DC_InvalidateRange(request, 2);
    if ((request->mId & 0x8000) == 0) {
        JamMessage(&gWirelessRequestQueue, request, 1);
        return 8;
    }
    if (paramNum == 0) {
        DC_StoreRange(wm9buf->mRequestArea, 0x100);
        DC_InvalidateRange(request, 0x100);
        MI_DmaCopy32(wm9buf->mDmaNo, wm9buf->mRequestArea, request, 0x100);
    }
    request->mId = id;
    va_start(args, paramNum);
    paramIndex = 0;
    if ((s32) paramNum > 0) {
        do {
            request->mParams[paramIndex] = va_arg(args, u32);
            paramIndex++;
        } while (paramIndex < paramNum);
    }
    DC_StoreRange(request, 0x100);
    sendResult = PXI_SendWordByFifo(10, (u32) request, 0);
    SendMessage(&gWirelessRequestQueue, request, 1);
    if (sendResult < 0) {
        return 8;
    }
    return 2;
}

WMArm9Buf *WMi_GetSystemWork(void) {
    return wm9buf;
}

extern u16 wmInitialized;
void DC_InvalidateRange(void *startAddr, u32 nBytes);
extern WMArm9Buf *wm9buf;

s32 WMi_CheckInitialized(void) {
    if (wmInitialized != 0) {
        return 0;
    }
    return 3;
}

// Returns 3 when the library is not set up or the state is 0 or 1, otherwise 0.
s32 WMi_CheckIdle(void) {
    s32 result;

    result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(wm9buf->mStatusArea, 2);
    if (wm9buf->mStatusArea->mState <= 1) {
        return 3;
    }
    return 0;
}

s32 WMi_CheckStateEx(s32 paramNum, ...) {
    va_list args;
    s32 result;
    s32 state;
    s32 success;
    result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(wm9buf->mStatusArea, 2);
    state = wm9buf->mStatusArea->mState;
    va_start(args, paramNum);
    result = 3;
    if (paramNum != 0) {
        success = 0;
        do {
            if (va_arg(args, s32) == state) {
                result = success;
            }
        } while (--paramNum != 0);
    }
    return result;
}

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
WMPortRecvCallback gWirelessPortEvent;
void OS_Terminate(void);
void MIi_CpuCopy16(const void *srcp, void *destp, s32 size);
void DC_StoreRange(const void *startAddr, u32 nBytes);
s32 WM_Finish(void);
void DC_InvalidateRange(void *startAddr, u32 nBytes);
void MIi_CpuClear16(u16 data, void *destp, s32 size);
WMArm9Buf *wm9buf;

u16 wmInitialized;
OSMessageQueue gWirelessRequestQueue;

void ReceiveWirelessFifo(u32 tag, WirelessMessage *message, s32 error) {
    WirelessMessageCallback callback;
    u32 state;
    u32 aid;
    u32 i;
    u8 *peerBytes;
    u8 *ssid;
    vu16 j;
    u16 k;

    if (error != 0) {
        return;
    }
    DC_InvalidateRange(wm9buf->mMessageArea, 0x100);
    if (wm9buf->mScanOnlyFlag == 0) {
        DC_InvalidateRange(wm9buf->mStatusArea, 0x800);
    }
    if (message != wm9buf->mMessageArea) {
        DC_InvalidateRange(message, 0x100);
    }
    if (message->mCommand >= 0x29) {
        if (message->mCommand == 0x80) {
            if (message->mResultCode == 0x13) {
                OS_Terminate();
            }
            if (wm9buf->mIndicationCallback != 0) {
                wm9buf->mIndicationCallback(message);
            }
        } else if (message->mCommand == 0x82) {
            if (wm9buf->mPortCallbacks[message->mPort] != 0) {
                message->mArg = wm9buf->mPortCallbackArgs[message->mPort];
                DC_InvalidateRange(message->mRecvBuf, wm9buf->mStatusArea->mMpRecvBufSize);
                wm9buf->mPortCallbacks[message->mPort](message);
            }
        } else if (message->mCommand == 0x81) {
            message->mCommand = 0xf;
            if (message->mArg != 0) {
                ((void (*)(void *)) message->mArg)(message);
            }
        }
    } else {
        if (message->mCommand == 0xe) {
            if ((u16) (message->mState + 0xfff5) <= 1) {
                if (message->mResultCode == 0) {
                    DC_InvalidateRange(message->mRecvBuf, wm9buf->mStatusArea->mMpRecvBufSize);
                }
            }
        }
        if (message->mCommand == 2 && message->mResultCode == 0) {
            callback = wm9buf->mCommandCallbacks[message->mCommand];
            WM_Finish();
            if (callback == 0) {
                return;
            }
            callback(message);
            return;
        }
        if (wm9buf->mCommandCallbacks[message->mCommand] != 0) {
            wm9buf->mCommandCallbacks[message->mCommand](message);
            if (wmInitialized == 0) {
                return;
            }
        }
        if (message->mCommand == 8 || message->mCommand == 12) {
            if (message->mCommand == 8) {
                peerBytes = message->mMacAddress;
                ssid = message->mPeerBytes;
                state = message->mReplyState;
                aid = message->mLength;
                i = 0;
            } else if (message->mCommand == 12) {
                aid = 0;
                state = message->mReplyState;
                i = message->mLength;
                ssid = 0;
                peerBytes = message->mMacAddress;
            }
            if (state == 7 || state == 9) {
                gWirelessPortEvent.mCommand = 0x82;
                gWirelessPortEvent.mResultCode = 0;
                gWirelessPortEvent.mState = state;
                gWirelessPortEvent.mRecvBuf = 0;
                gWirelessPortEvent.mData = 0;
                gWirelessPortEvent.mLength = 0;
                gWirelessPortEvent.mAid = aid;
                gWirelessPortEvent.mOwnIndex = i;
                gWirelessPortEvent.mSeqNo = 0xffff;
                MI_CpuCopy8(peerBytes, gWirelessPortEvent.mPeerBytes, 6);
                if (ssid != 0) {
                    MIi_CpuCopy16(ssid, gWirelessPortEvent.mSsid, 0x18);
                } else {
                    j = 0;
                    MIi_CpuClear16(j, gWirelessPortEvent.mSsid, 0x18);
                }
                for (k = 0; k < 16; k++) {
                    gWirelessPortEvent.mPort = k;
                    if (wm9buf->mPortCallbacks[k] != 0) {
                        gWirelessPortEvent.mArg = wm9buf->mPortCallbackArgs[k];
                        wm9buf->mPortCallbacks[k](&gWirelessPortEvent);
                    }
                }
            }
        }
    }
    DC_InvalidateRange(wm9buf->mMessageArea, 0x100);
    WmClearFifoRecvFlag();
    if (message == wm9buf->mMessageArea) {
        return;
    }
    message->mCommand |= 0x8000;
    DC_StoreRange(message, 0x100);
}

void WmClearFifoRecvFlag(void) {
    if ((SYSTEM_WORK_PTR->mWmCallbackControl & 1) != 0) {
        SYSTEM_WORK_PTR->mWmCallbackControl &= ~1;
    }
}
