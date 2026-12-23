#include "code_0206fc80.h"
#include "code_02070074.h"

Unk0206dc00F *func_02070118(void);
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);
extern u32 gBlockTransferSetupFlag;

s32 CancelRequestForAids(u16 targetBitmap) {
    u32 s;
    s32 i;
    s32 r;
    Unk0206dc00F *c;
    u16 m;

    r = 0;
    s = OS_DisableInterrupts();
    if (gBlockTransferSetupFlag == 1) {
        c = func_02070118();
        if (c->mUnk_00.mUnk_00 != 0) {
            for (i = 0; i < 16; i++) {
                m = 1 << i;
                if (targetBitmap & (c->mUnk_00.mUnk_08 & m)) {
                    c->mUnk_00.mUnk_08 &= ~m;
                    r = 1;
                    c->mUnk_00.mUnk_04 = 16;
                    c->mUnk_00.mUnk_0a = m;
                    if (c->mUnk_00.mUnk_10.mUnk_cb != 0) {
                        c->mUnk_00.mUnk_10.mUnk_cb(&c->mUnk_00);
                    }
                }
            }
            c->mUnk_00.mUnk_00 = 0;
        }
    }
    OS_RestoreInterrupts(s);
    return r;
}
