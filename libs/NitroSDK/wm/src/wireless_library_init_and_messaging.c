#include "microphone_result_store_callback.h"
#include "arm_fifo_messaging.h"
#include "indication_and_port_callbacks.h"
#include "dma_word_fill_copy.h"
#include "pxi_library_init.h"
#include "fifo_init_and_callbacks.h"
#include "console_type_detection.h"
#include "card_common_init.h"
#include "wireless_state_connection_and_data_requests.h"
#include "cpu_halfword_copy_clear.h"
#include "terminate_by_endless_halt.h"

OSMessage gWirelessRequestSlots[10];
WirelessRequestBlock gWirelessRequestBuffers[10] __attribute__((aligned(32)));

s32 WM_Init(void *wmSysBuf, u16 dmaNo) {
    s32 result;

    result = WmInitCore(wmSysBuf, dmaNo, 0x1700);
    if (result == 0) {
        wm9buf->mScanOnlyFlag = FALSE;
    }
    return result;
}

s32 WmInitCore(struct WirelessSystemBuffer *wmSysBuf, u32 dmaNo, s32 bufSize) {
    s32 index;
    WirelessRequestBlock *request;
    s32 port;

    if (wmInitialized != 0) {
        return 3;
    }
    wmInitialized = TRUE;
    if (!wmSysBuf) {
        wmInitialized = FALSE;
        return 6;
    }
    if (dmaNo > 3) {
        wmInitialized = FALSE;
        return 6;
    }
    if (((s32) wmSysBuf & 0x1f) != 0) {
        wmInitialized = FALSE;
        return 6;
    }
    PXI_Init();
    if (!PXI_IsCallbackReady(0xa, 1)) {
        wmInitialized = FALSE;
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
    wm9buf->mDmaNo = dmaNo;
    wm9buf->mUnused = 0;
    for (port = 0; port < 0x10; port++) {
        SetPortCallback(port, NULL, NULL);
    }
    InitMessageQueue(&gWirelessRequestQueue, gWirelessRequestSlots, 0xa);
    request = gWirelessRequestBuffers;
    for (index = 0; index < 0xa; index++, request++) {
        request->mId = WIRELESS_FREE_FLAG;
        DC_StoreRange(request, 2);
        SendMessage(&gWirelessRequestQueue, (OSMessage) request, 1);
    }
    PXI_SetFifoRecvCallback(0xa, (PXIFifoCallback) ReceiveWirelessFifo);
    return 0;
}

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
    wmInitialized = FALSE;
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

    if (!ReceiveMessage(&gWirelessRequestQueue, (OSMessage *) &request, 0)) {
        return 8;
    }
    DC_InvalidateRange(request, 2);
    if ((request->mId & WIRELESS_FREE_FLAG) == 0) {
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
    for (paramIndex = 0; paramIndex < paramNum; paramIndex++) {
        request->mParams[paramIndex] = va_arg(args, u32);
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
    u32 ownIndex;
    u8 *macAddress;
    u8 *peerSsid;
    vu16 zero;
    u16 port;

    if (error != 0) {
        return;
    }
    DC_InvalidateRange(wm9buf->mMessageArea, 0x100);
    if (!wm9buf->mScanOnlyFlag) {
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
            if (wm9buf->mIndicationCallback != NULL) {
                wm9buf->mIndicationCallback(message);
            }
        } else if (message->mCommand == 0x82) {
            if (wm9buf->mPortCallbacks[message->mPort] != NULL) {
                message->mArg = wm9buf->mPortCallbackArgs[message->mPort];
                DC_InvalidateRange(message->mRecvBuf, wm9buf->mStatusArea->mMpRecvBufSize);
                wm9buf->mPortCallbacks[message->mPort](message);
            }
        } else if (message->mCommand == 0x81) {
            message->mCommand = 0xf;
            if (message->mArg != NULL) {
                ((void (*)(void *)) message->mArg)(message);
            }
        }
    } else {
        if (message->mCommand == 0xe) {
            // True for the two states from WM_STATECODE_MPEND_IND on.
            if ((u16) (message->mState + 0xfff5) <= 1 && message->mResultCode == 0) {
                DC_InvalidateRange(message->mRecvBuf, wm9buf->mStatusArea->mMpRecvBufSize);
            }
        }
        if (message->mCommand == 2 && message->mResultCode == 0) {
            callback = wm9buf->mCommandCallbacks[message->mCommand];
            WM_Finish();
            if (callback == NULL) {
                return;
            }
            callback(message);
            return;
        }
        if (wm9buf->mCommandCallbacks[message->mCommand] != NULL) {
            wm9buf->mCommandCallbacks[message->mCommand](message);
            if (wmInitialized == 0) {
                return;
            }
        }
        if (message->mCommand == 8 || message->mCommand == 12) {
            if (message->mCommand == 8) {
                macAddress = message->mMacAddress;
                peerSsid = message->mPeerBytes;
                state = message->mReplyState;
                aid = message->mLength;
                ownIndex = 0;
            } else if (message->mCommand == 12) {
                aid = 0;
                state = message->mReplyState;
                ownIndex = message->mLength;
                peerSsid = NULL;
                macAddress = message->mMacAddress;
            }
            if (state == 7 || state == 9) {
                gWirelessPortEvent.mCommand = 0x82;
                gWirelessPortEvent.mResultCode = 0;
                gWirelessPortEvent.mState = state;
                gWirelessPortEvent.mRecvBuf = NULL;
                gWirelessPortEvent.mData = NULL;
                gWirelessPortEvent.mLength = 0;
                gWirelessPortEvent.mAid = aid;
                gWirelessPortEvent.mOwnIndex = ownIndex;
                gWirelessPortEvent.mSeqNo = WIRELESS_SEQ_NO_NONE;
                MI_CpuCopy8(macAddress, gWirelessPortEvent.mPeerBytes, 6);
                if (peerSsid != NULL) {
                    MIi_CpuCopy16(peerSsid, gWirelessPortEvent.mSsid, 0x18);
                } else {
                    zero = 0;
                    MIi_CpuClear16(zero, gWirelessPortEvent.mSsid, 0x18);
                }
                for (port = 0; port < 16; port++) {
                    gWirelessPortEvent.mPort = port;
                    if (wm9buf->mPortCallbacks[port] != NULL) {
                        gWirelessPortEvent.mArg = wm9buf->mPortCallbackArgs[port];
                        wm9buf->mPortCallbacks[port](&gWirelessPortEvent);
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
    if (SYSTEM_WORK_PTR->mWmCallbackControl & 1) {
        SYSTEM_WORK_PTR->mWmCallbackControl &= ~1;
    }
}
