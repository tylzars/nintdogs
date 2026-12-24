#include "ov003/code_02172e74.h"
#include "ov003/code_02172ffc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_021734f8.h"
#include "code_020142a4.h"

static inline u16 func_ov003_02172e74_inline(s32 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_02172e74(struct DogObject *a0) {
    s32 v1;
    u16 v4;
    struct Unk0200c0d8 *v7;

    a0->mStep = a0->mStep + 1;
    if (a0->mStep > 0x12c) {
        v1 = a0->mLookMode;
        switch (v1) {
            case 0:
                v4 = func_ov003_02172e74_inline(0x3c);
                if (v4 != 0) {
                    if (v4 == 1) {
                        a0->mLookMode = 5;
                    }
                } else {
                    a0->mLookMode = 3;
                }
                break;
            case 3:
                if (func_ov003_02172e74_inline(0x64) == 0) {
                    a0->mLookMode = 0;
                }
                break;
            case 5:
                v7 = func_02044824();
                if (v7 != 0) {
                    func_0200c0d8(v7, &a0->mLookTargetPos);
                }
                if (func_ov003_02172e74_inline(0x64) == 0) {
                    a0->mLookMode = 0;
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
