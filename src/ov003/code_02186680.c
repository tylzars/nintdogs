#include "ov003/code_02186680.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"
#include "registers.h"

void func_ov003_02187320(struct DogObject *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_021872e0(struct DogObject *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_021872a0(struct DogObject *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02187260(struct DogObject *a0) {
    s32 v1;

    v1 = func_02035264(a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

static inline s32 func_ov003_02186e50_inline(s64 a0, s64 a1) {
    return (a0 * a1 + 0x800) >> 12;
}

void func_ov003_02186e50(struct DogObject *a0, s32 a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct DogManager *v20;
    s32 v21;
    Vec3 b0;
    Vec3 b12;

    func_02027ed0(a0, 5, 0xa);
    func_ov003_0218a0f0(a0, 1);
    a0->mCounters.mUnk_1c = 0;
    v1 = data_02159e94;
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    if (v3 + v2 > 2) {
        a0->mCounters.mUnk_1e = 0xc;
    } else {
        v4 = a0->mCounters.mUnk_1e;
        if (v4 != 0) {
            a0->mCounters.mUnk_1e = v4 - 1;
        }
    }
    func_ov003_02189b1c(a0);
    a0->mUnk_b9 = 1;
    v5 = (s16) a2;
    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
    func_020dc53c(data_0214da80, &a0->mUnk_3c0[v5], &a0->mTouchPoints[v5]);
    VEC_Subtract(&a0->mUnk_3c0[v5], &a0->mUnk_2dc, &b12);
    v10 = b12.y;
    v11 = b12.z;
    v12 = b12.x;
    v13 = MUL_FIXED12_ROUNDED(v11, v11) + (MUL_FIXED12_ROUNDED(v12, v12) + MUL_FIXED12_ROUNDED(v10, v10));
    v14 = func_02028120(a0);
    v15 = MUL_FIXED12_ROUNDED(v14, 0x19a0);
    if (v13 < MUL_FIXED12_ROUNDED(v15, v15)) {
        func_01ff832c(FX_Div(v15, FX_Sqrt(v13)), &b12, &a0->mUnk_2dc, &a0->mUnk_3c0[v5]);
    }
    v16 = func_02028120(a0);
    func_01ff832c(((s64) v16 * -0x280a + 0x800) >> 12, &b0, &a0->mPos, &b12);
    func_020dc53c(data_0214da80, &a0->mLookTargetPos, &b12);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 ||
        func_020dc448(
            data_0214da80, &a0->mTouchPoints[v5],
            func_ov003_02186e50_inline(func_ov003_02186e50_inline(func_02028120(a0), func_02028120(a0)), 0x334)) == 0) {
        v20 = gDogManager;
        v21 = v20->mRandomSeed * 0x10dcd + 1;
        v20->mRandomSeed = v21;
        if ((u16) ((u32) (v21 << 0x10) >> 0x1e) == 0) {
            func_0203e5e8(a0, (s16) (a1 + 0x13d));
            return;
        }
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return;
    }
    if (func_02029874(a0, a1) != 0) {
        return;
    }
    if (a0->mStateFrames <= 0xc8) {
        return;
    }
    switch (a1) {
        case 1:
            func_0203e5e8(a0, (s16) (a2 + 0x161));
            return;
        case 3:
            func_0203e5e8(a0, (s16) (a2 + 0x163));
            return;
        case 4:
            func_0203e5e8(a0, (s16) (a2 + 0x165));
            return;
        default:
            func_0203e5e8(a0, (s16) (a1 + 0x13d));
            return;
    }
}

void func_ov003_02186e3c(struct DogObject *a0) {
    func_ov003_02186e50(a0, 0, 0);
}

void func_ov003_02186e28(struct DogObject *a0) {
    func_ov003_02186e50(a0, 1, 0);
}

void func_ov003_02186e1c(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02186e08(struct DogObject *a0) {
    func_ov003_02186e50(a0, 3, 0);
}

void func_ov003_02186df4(struct DogObject *a0) {
    func_ov003_02186e50(a0, 4, 0);
}

void func_ov003_02186de0(struct DogObject *a0) {
    func_ov003_02186e50(a0, 5, 0);
}

void func_ov003_02186dcc(struct DogObject *a0) {
    func_ov003_02186e50(a0, 6, 0);
}

void func_ov003_02186db8(struct DogObject *a0) {
    func_ov003_02186e50(a0, 7, 0);
}

void func_ov003_02186da4(struct DogObject *a0) {
    func_ov003_02186e50(a0, 8, 0);
}

void func_ov003_02186d90(struct DogObject *a0) {
    func_ov003_02186e50(a0, 0, 1);
}

void func_ov003_02186d7c(struct DogObject *a0) {
    func_ov003_02186e50(a0, 1, 1);
}

void func_ov003_02186d70(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02186d5c(struct DogObject *a0) {
    func_ov003_02186e50(a0, 3, 1);
}

void func_ov003_02186d48(struct DogObject *a0) {
    func_ov003_02186e50(a0, 4, 1);
}

void func_ov003_02186d34(struct DogObject *a0) {
    func_ov003_02186e50(a0, 5, 1);
}

void func_ov003_02186d20(struct DogObject *a0) {
    func_ov003_02186e50(a0, 6, 1);
}

void func_ov003_02186d0c(struct DogObject *a0) {
    func_ov003_02186e50(a0, 7, 1);
}

void func_ov003_02186cf8(struct DogObject *a0) {
    func_ov003_02186e50(a0, 8, 1);
}

void func_ov003_02186c3c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02035450(a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0(a0, 1, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x167);
}

void func_ov003_02186b84(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02035450(a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0(a0, 1, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x168);
}

void func_ov003_02186ac8(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02035450(a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 3) != 0 ? 1 : func_020298c0(a0, 3, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x169);
}

void func_ov003_02186a0c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02035450(a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 3) != 0 ? 1 : func_020298c0(a0, 3, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16a);
}

void func_ov003_02186950(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02035450(a0, 4);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 4) != 0 ? 1 : func_020298c0(a0, 4, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16b);
}

void func_ov003_02186898(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02035450(a0, 4);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 4) != 0 ? 1 : func_020298c0(a0, 4, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16c);
}

void func_ov003_0218678c(struct DogObject *a0) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    s32 v4;
    s32 v6;

    v1 = 0;
    if (a0->mStateFrames > 0x3c) {
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v4);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v4 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0(a0, 1, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16d);
}

void func_ov003_02186680(struct DogObject *a0) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    s32 v4;
    s32 v6;

    v1 = 0;
    if (a0->mStateFrames > 0x3c) {
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v4);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v4 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0(a0, 1, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16e);
}
