#include "code_02071988.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_020652a4.h"
#include "code_020703a4.h"
#include "code_02071254.h"
#include "code_020737fc.h"

// non-matching: size, frame: 8 bytes smaller (0xb4 vs 0xbc); 22 words differ (first +0x4)
s32 func_020719e8(s32 a0, u32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    func_02071988(0);
    if (sCapParam.mUnk_00 != 0) {
        return 0;
    }
    v1 = 0;
    func_0206cbf8((u32) v1, (void *) a0, (u32) ((struct Unk02140fe8 *) a1));
    func_0208022c((const void *) ((void *) a0), (u32) ((struct Unk02140fe8 *) a1));
    return func_02071560(0, (void *) a0, (void *) (a0 + (a1 >> 1)), a1 >> 1, a2, 0, 0, 1, a3, a4, 0, 0x7f, 0, 0, 0);
}

void func_02071988(s32 a0) {
    struct Unk0215078c *v1;
    s32 v2;

    v1 = &sCapParam;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_04;
    if (v2 != 0) {
        return;
    }
    if (a0 == 0) {
        func_02071464(v2);
        return;
    }
    NNSi_SndFaderSet((NNSSndFader *) (&v1->mUnk_38), 0, a0);
    v1->mUnk_48 = 1;
}
