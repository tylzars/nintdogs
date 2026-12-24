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

u8 data_0214dfec[40];
struct Unk02063fc0U data_0214e060[10];

s32 func_020641a8(void *a0, u16 a1) {
    s32 v1;

    v1 = func_02063fc0(a0, a1, 0x1700);
    if (v1 == 0) {
        wm9buf->mUnk_16 = 0;
    }
    return v1;
}

s32 func_02063fc0(struct Unk02063fc0V *a0, u32 a1, s32 a2) {
    s32 v7;
    struct Unk02063fc0U *v6;
    void *v5;
    s32 v4;
    struct Unk02063fc0V *v3;
    struct Unk02063fc0V *v2;
    struct Unk02063fc0V *v1;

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
    wm9buf = (struct Unk0214dfd4B *) a0;
    a0->mUnk_00 = &a0->mUnk_a00;
    v1 = (struct Unk02063fc0V *) wm9buf;
    v1->mUnk_04 = &v1->mUnk_00->mUnk_300;
    v2 = (struct Unk02063fc0V *) wm9buf;
    v2->mUnk_0c = &v2->mUnk_04->mUnk_800;
    v3 = (struct Unk02063fc0V *) wm9buf;
    v3->mUnk_10 = &v3->mUnk_0c->mUnk_100;
    WmClearFifoRecvFlag();
    v4 = 0;
    wm9buf->mUnk_14 = a1;
    ((struct Unk02063fc0V *) wm9buf)->mUnk_15c = v4;
    v5 = 0;
    do {
        SetPortCallback((u16) v4, (WirelessMessageCallback) v5, v5);
        v4++;
    } while (v4 < 0x10);
    InitMessageQueue((OSMessageQueue *) gWirelessRequestQueue, (OSMessage *) data_0214dfec, 0xa);
    v6 = data_0214e060;
    v7 = 0;
    do {
        v6->mUnk_00 = 0x8000;
        DC_StoreRange(v6, 2);
        SendMessage((OSMessageQueue *) gWirelessRequestQueue, (OSMessage) v6, 1);
        v7++;
        v6++;
    } while (v7 < 0xa);
    PXI_SetFifoRecvCallback(0xa, (PXIFifoCallback) ReceiveWirelessFifo);
    return 0;
}
