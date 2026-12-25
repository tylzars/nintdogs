#include "code_0206fc80.h"
#include "code_02070054.h"
#include "code_02065194.h"
#include "code_020c0ec0.h"

u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
u32 gBlockTransferSetupFlag;

s32 CancelRequestForAids(u16 targetBitmap) {
    u32 s;
    s32 i;
    s32 r;
    BlockTransfer *c;
    u16 m;

    r = 0;
    s = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == TRUE) {
        c = GetBlockTransfer();
        if (c->mCurrentRequest.mCommand != 0) {
            for (i = 0; i < 16; i++) {
                m = 1 << i;
                if (targetBitmap & (c->mCurrentRequest.mTargetBmp & m)) {
                    c->mCurrentRequest.mTargetBmp &= ~m;
                    r = 1;
                    c->mCurrentRequest.mEvent = BLOCK_EVENT_RESET;
                    c->mCurrentRequest.mPeerBmp = m;
                    if (c->mCurrentRequest.mCallback.mHandler != 0) {
                        c->mCurrentRequest.mCallback.mHandler(&c->mCurrentRequest);
                    }
                }
            }
            c->mCurrentRequest.mCommand = 0;
        }
    }
    OS_RestoreInterrupts(s);
    return r;
}
