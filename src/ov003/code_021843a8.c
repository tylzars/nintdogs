#include "ov003/code_021843a8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02184f9c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"
#include "code_02074848.h"

void func_ov003_02184d6c(struct DogObject *a0, s32 a1) {
    s32 v1;

    if (func_ov003_02185208(a0, 3, a1) != 0) {
        if (data_02159e94->mUnk_88 < 0xa) {
            func_0203e5ac(a0, 0, (s16) (a1 + 0x1b8));
            if (a0->mStateFrames <= 0x1e) {
                return;
            }
            if (a1 == 0) {
                func_02023644(a0, 0xb, 1);
                return;
            }
            func_02023644(a0, 0xb, 2);
            return;
        }
        func_0203e5ac(a0, 0, (s16) (a1 + 0x1be));
        if (a0->mStateFrames <= 0x1e) {
            return;
        }
        if (a1 == 0) {
            func_02023644(a0, 0xb, 3);
            return;
        }
        func_02023644(a0, 0xb, 4);
        return;
    }
    v1 = a0->mNextAnimIds[0] - 0x1b8;
    switch (v1) {
        case 0:
            func_0203e5ac(a0, 0, 0x1ba);
            a0->mUnk_91[0] = 0;
            return;
        case 1:
            func_0203e5ac(a0, 0, 0x1bb);
            a0->mUnk_91[1] = 0;
            return;
        case 6:
            func_0203e5ac(a0, 0, 0x1c0);
            a0->mUnk_91[0] = 0;
            return;
        case 7:
            func_0203e5ac(a0, 0, 0x1c1);
            a0->mUnk_91[1] = 0;
            return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xef);
}

void func_ov003_02184c74(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;

    if (func_ov003_02185208((struct DogObject *) a0, a1, a2) != 0) {
        v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        b0.y = v1;
        b0.z = v2;
        VEC_Subtract((Vec3 *) (a0 + 0x33c), (Vec3 *) ((s16) a2 * 0xc + (a0 + 0x30c)), &b12);
        v3 = a2 != 0 ? func_02009ea8(&b0, &b12) == 0 : func_02009ea8(&b0, &b12);
        if (v3 != 0) {
            func_0203e5ac((struct DogObject *) a0, 0, (s16) (0x83 - a2));
            return;
        }
        func_0203e5ac((struct DogObject *) a0, 0, (s16) (0x7f - a2));
        return;
    }
    func_0203e5e8((struct DogObject *) a0, (s16) (a1 + 0xec));
}

void func_ov003_02184c30(struct DogObject *a0, s32 a1, s32 a2) {
    if (func_ov003_02185208(a0, a1, a2) != 0) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0xec));
}

void func_ov003_02184bf8(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xa, 1);
    }
    func_ov003_021851a8(a0, 0, 0);
}

void func_ov003_02184be8(struct DogObject *a0) {
    func_ov003_02184f9c(a0, 0);
}

void func_ov003_02184bdc(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02184bcc(struct DogObject *a0) {
    func_ov003_02184d6c(a0, 0);
}

void func_ov003_02184b94(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xc, 1);
    }
    func_ov003_021851a8(a0, 4, 0);
}

void func_ov003_02184b80(s32 a0) {
    func_ov003_02184c74(a0, 5, 0);
}

void func_ov003_02184b48(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xe, 1);
    }
    func_ov003_02184c74((s32) a0, 6, 0);
}

void func_ov003_02184b10(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xf, 1);
    }
    func_ov003_02184c30(a0, 7, 0);
}

void func_ov003_02184ad8(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0x10, 1);
    }
    func_ov003_02184c30(a0, 8, 0);
}

void func_ov003_02184aa0(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xa, 2);
    }
    func_ov003_021851a8(a0, 0, 1);
}

void func_ov003_02184a90(struct DogObject *a0) {
    func_ov003_02184f9c(a0, 1);
}

void func_ov003_02184a84(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02184a74(struct DogObject *a0) {
    func_ov003_02184d6c(a0, 1);
}

void func_ov003_02184a3c(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xc, 2);
    }
    func_ov003_021851a8(a0, 4, 1);
}

void func_ov003_02184a04(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xd, 1);
    }
    func_ov003_02184c74((s32) a0, 5, 1);
}

void func_ov003_021849f0(s32 a0) {
    func_ov003_02184c74(a0, 6, 1);
}

void func_ov003_021849b8(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0xf, 2);
    }
    func_ov003_02184c30(a0, 7, 1);
}

void func_ov003_02184980(struct DogObject *a0) {
    if (a0->mStateFrames > 0x1e) {
        func_02023644(a0, 0x10, 2);
    }
    func_ov003_02184c30(a0, 8, 1);
}

void func_ov003_02184940(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02184918(struct DogObject *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c(a0));
}

void func_ov003_0218490c(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021848e8(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_021848c4(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_021848a0(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_02184864(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02184828(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_021847ec(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_021847ac(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02184784(struct DogObject *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c(a0));
}

void func_ov003_02184778(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02184754(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02184730(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_021846f4(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_021846d0(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02184694(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02184658(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_021845e4(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    if (v2 != 0) {
    }
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xec);
}

void func_ov003_02184570(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    if (v2 != 0) {
    }
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xed);
}

void func_ov003_021844fc(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    if (v2 != 0) {
    }
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xee);
}

void func_ov003_0218448c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    if (v2 != 0) {
    }
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xef);
}

void func_ov003_02184418(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035264(a0, 1);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    if (v2 != 0) {
    }
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf0);
}

void func_ov003_021843a8(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    if (v2 != 0) {
    }
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf1);
}
