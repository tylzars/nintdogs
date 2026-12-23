#include "code_02063de0.h"
#include "fifo_callback_and_command_translation.h"

extern u16 wmInitialized;
void WmClearFifoRecvFlag(void);
s32 WMi_CheckInitialized(void);
extern WMArm9Buf *wm9buf;
s32 WMi_CheckStateEx(s32 paramNum, ...);
void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
s32 JamMessage(OSMessageQueue *queue, OSMessage message, s32 flags);
extern OSMessageQueue gWirelessRequestQueue;
s32 ReceiveMessage(OSMessageQueue *queue, OSMessage *message, s32 flags);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
void DC_StoreRange(const void *startAddr, u32 nBytes);
s32 SendMessage(OSMessageQueue *queue, OSMessage message, s32 flags);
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
    char *args;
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
    args = (char *) (((u32) (&paramNum) & ~3) + 4);
    paramIndex = 0;
    if ((s32) paramNum > 0) {
        do {
            request->mParams[paramIndex] = *((u32 *) ((args += 4) - 4));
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
