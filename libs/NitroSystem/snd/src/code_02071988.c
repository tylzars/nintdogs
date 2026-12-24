#include "code_02071988.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020652a4.h"
#include "code_020703a4.h"
#include "code_02071254.h"
#include "code_020737fc.h"

s32 func_020719e8(void *a0, u32 a1, s32 a2, s32 a3, s32 a4) {
    func_02071988(0);
    if (sCapParam.mActiveFlag != 0) {
        return 0;
    }
    {
        vu32 v1 = 0;
        MIi_CpuClear32(v1, a0, a1);
    }
    func_0208022c(a0, a1);
    return func_02071560(0, a0, (u8 *) a0 + (a1 >> 1), a1 >> 1, a2, 0, 0, 1, a3, a4, 0, 0x7f, 0, 0, 0);
}

void func_02071988(s32 a0) {
    CaptureParam *v1;
    s32 v2;

    v1 = &sCapParam;
    if (v1->mActiveFlag == 0) {
        return;
    }
    v2 = v1->mType;
    if (v2 != 0) {
        return;
    }
    if (a0 == 0) {
        func_02071464();
        return;
    }
    NNSi_SndFaderSet(&v1->mFader, 0, a0);
    v1->mFadeOutFlag = 1;
}
