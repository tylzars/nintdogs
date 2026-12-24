#include "code_02063fc0.h"
#include "arm_fifo_messaging.h"
#include "code_02063dd0.h"
#include "code_02063de0.h"
#include "code_020645f0.h"
#include "code_0206c768.h"
#include "code_0206d090.h"
#include "code_0207fd18.h"
#include "fifo_callback_and_command_translation.h"
#include "wireless_library_init_and_messaging.h"

OSMessage data_0214dfec[10];
WirelessRequestBlock data_0214e060[10];

s32 func_020641a8(void *a0, u16 a1) {
    s32 v1;

    v1 = func_02063fc0(a0, a1, 0x1700);
    if (v1 == 0) {
        wm9buf->mScanOnlyFlag = 0;
    }
    return v1;
}

s32 func_02063fc0(struct Unk02063fc0V *a0, u32 a1, s32 a2) {
    s32 v7;
    WirelessRequestBlock *v6;
    void *v5;
    s32 v4;

    if (wmInitialized != 0) {
        return 3;
    }
    wmInitialized = 1;
    if (!a0) {
        wmInitialized = 0;
        return 6;
    }
    if (a1 > 3) {
        wmInitialized = 0;
        return 6;
    }
    if (((s32) a0 & 0x1f) != 0) {
        wmInitialized = 0;
        return 6;
    }
    func_0206d090();
    if (PXI_IsCallbackReady(0xa, 1) == 0) {
        wmInitialized = 0;
        return 4;
    }
    DC_InvalidateRange(a0, a2);
    MI_DmaFill32(a1, a0, 0, a2);
    wm9buf = &a0->mUnk_000;
    a0->mUnk_000.mWM7 = a0->mUnk_a00;
    wm9buf->mStatusArea = (WMStatus *) (wm9buf->mWM7 + 0x300);
    wm9buf->mRequestArea = (u8 *) wm9buf->mStatusArea + 0x800;
    wm9buf->mMessageArea = (WirelessMessage *) ((u8 *) wm9buf->mRequestArea + 0x100);
    WmClearFifoRecvFlag();
    v4 = 0;
    wm9buf->mDmaNo = a1;
    wm9buf->mUnk_15c = v4;
    v5 = 0;
    do {
        SetPortCallback((u16) v4, (WirelessMessageCallback) v5, v5);
        v4++;
    } while (v4 < 0x10);
    InitMessageQueue(&gWirelessRequestQueue, data_0214dfec, 0xa);
    v6 = data_0214e060;
    v7 = 0;
    do {
        v6->mId = 0x8000;
        DC_StoreRange(v6, 2);
        SendMessage(&gWirelessRequestQueue, (OSMessage) v6, 1);
        v7++;
        v6++;
    } while (v7 < 0xa);
    PXI_SetFifoRecvCallback(0xa, (PXIFifoCallback) ReceiveWirelessFifo);
    return 0;
}
