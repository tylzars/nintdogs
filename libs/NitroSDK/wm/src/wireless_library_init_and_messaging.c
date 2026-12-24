#include "wireless_library_init_and_messaging.h"
#include "console_type_detection.h"
#include "code_02063fc0.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
PortRecvCallback gWirelessPortEvent;
void func_02080ca4(void);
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
                func_02080ca4();
            }
            if (wm9buf->mIndicationCallback != 0) {
                wm9buf->mIndicationCallback(message);
            }
        } else if (message->mCommand == 0x82) {
            if (wm9buf->mPortCallbacks[message->mPort] != 0) {
                message->mArg = wm9buf->mPortCallbackArgs[message->mPort];
                DC_InvalidateRange(message->mRecvBuf, wm9buf->mStatusArea->mUnk_46);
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
                    DC_InvalidateRange(message->mRecvBuf, wm9buf->mStatusArea->mUnk_46);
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
                ssid = (u8 *) aid;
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
