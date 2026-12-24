#include "ov003/code_02172e74.h"
#include "ov003/code_02172ffc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "ov003/code_021734f8.h"

static inline u16 func_ov003_02172e74_inline(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_02172e74(struct Unk0200cf88 *a0) {
    s32 v1;
    u16 v4;
    struct Unk0200c0d8 *v7;

    a0->mUnk_464 = a0->mUnk_464 + 1;
    if (a0->mUnk_464 > 0x12c) {
        v1 = a0->mUnk_93;
        switch (v1) {
            case 0:
                v4 = func_ov003_02172e74_inline(0x3c);
                if (v4 != 0) {
                    if (v4 == 1) {
                        a0->mUnk_93 = 5;
                    }
                } else {
                    a0->mUnk_93 = 3;
                }
                break;
            case 3:
                if (func_ov003_02172e74_inline(0x64) == 0) {
                    a0->mUnk_93 = 0;
                }
                break;
            case 5:
                v7 = func_02044824();
                if (v7 != 0) {
                    func_0200c0d8(v7, &a0->mUnk_3b4);
                }
                if (func_ov003_02172e74_inline(0x64) == 0) {
                    a0->mUnk_93 = 0;
                }
                break;
        }
    }
    if (func_02022e04(a0, 0x4b) != 0) {
        return;
    }
    if (func_0202c9f0(a0, 0) == 0) {
        return;
    }
    func_02029248(a0);
}
