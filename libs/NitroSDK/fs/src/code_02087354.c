#include "code_02087354.h"
#include "code_02065194.h"
#include "code_0207353c.h"
#include "code_0207f59c.h"

// non-matching: size, frame: 48 bytes smaller (0x80 vs 0xb0); 19 words differ (first +0x0)
s32 func_02087354(struct Unk021541a8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 *v5;
    s32 v6;

    v1 = OS_DisableInterrupts();
    v2 = (a0->mUnk_10 & 8) != 0;
    v3 = v2 == 0;
    if (v3 != 0) {
        v4 = (a0->mUnk_10 & 0x10) != 0;
        if (v4 != 0) {
            a0->mUnk_10 = a0->mUnk_10 | 0x40;
            v5 = &a0->mUnk_0e;
            do {
                SleepThread(v5);
                v6 = (a0->mUnk_10 & 0x40) != 0;
            } while (v6 != 0);
        } else {
            a0->mUnk_10 = a0->mUnk_10 | 8;
        }
    }
    OS_RestoreInterrupts(v1);
    return v3;
}
