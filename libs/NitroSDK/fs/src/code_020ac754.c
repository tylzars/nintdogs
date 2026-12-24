#include "code_020ac754.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02033bf4.h"
#include "code_020af390.h"
#include "code_020b0e44.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"

// non-matching: order: 7 words differ (first +0x44)
void func_020ac754(struct Unk021249c8 *a0, s32 a1) {
    void *v1;
    s32 v2;

    v1 = func_01ffdb08(a1);
    if (v1 == 0) {
        return;
    }
    if (func_020b0f74(a0, a1) == 0) {
        return;
    }
    v2 = a0->mUnk_8c.mUnk_04;
    switch (v2) {
        case 1:
        case 3:
            break;
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_020afbc4(a0);
            return;
        case 6:
        case 7:
        default:
            return;
    }
    if (func_02033f30(v1) == 0 && func_02033ee8(v1) == 0) {
        func_020dc688(1);
    } else {
        func_020dc688(2);
    }
    func_020afb54(a0, a1);
    data_02159e94->mUnk_50 = 0;
}
