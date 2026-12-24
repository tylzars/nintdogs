#include "ov003/code_02185a20.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"

static inline void func_ov003_02186254_inline(struct DogObject *a0, s32 a1, s32 a2) {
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
    v6 = func_0202c2b8(a0, a1) != 0 ? 1 : func_020298c0(a0, a1, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_ov003_02186574(struct DogObject *a0) {
    func_ov003_02186254_inline(a0, 3, 0x16f);
}

void func_ov003_0218646c(struct DogObject *a0) {
    func_ov003_02186254_inline(a0, 3, 0x170);
}

void func_ov003_02186360(struct DogObject *a0) {
    func_ov003_02186254_inline(a0, 4, 0x171);
}

void func_ov003_02186254(struct DogObject *a0) {
    func_ov003_02186254_inline(a0, 4, 0x172);
}

void func_ov003_0218622c(struct DogObject *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c(a0));
}

void func_ov003_02186204(struct DogObject *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c(a0));
}

void func_ov003_021861dc(struct DogObject *a0) {
    func_ov003_0218758c(a0, 3, 0x1f, func_0203535c(a0));
}

void func_ov003_021861b4(struct DogObject *a0) {
    func_ov003_0218758c(a0, 3, 0x1f, func_0203535c(a0));
}

void func_ov003_0218618c(struct DogObject *a0) {
    func_ov003_0218758c(a0, 4, 0x1f, func_0203535c(a0));
}

void func_ov003_02186164(struct DogObject *a0) {
    func_ov003_0218758c(a0, 4, 0x1f, func_0203535c(a0));
}

void func_ov003_02186124(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02186118(struct DogObject *a0) {
    func_ov003_0218079c(a0);
}

void func_ov003_0218610c(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021860d0(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02186094(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_02186050(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_02186014(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02185fd8(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02185f9c(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_02185f5c(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02185f50(struct DogObject *a0) {
    func_ov003_021805a8(a0);
}

void func_ov003_02185f44(struct DogObject *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02185f08(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02185ecc(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_02185e90(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_02185e4c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mStateFrames > 0x28;
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02185e10(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02185dd4(struct DogObject *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_02185a20(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s16 a7, s16 a8, s16 a9) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    s64 v7;
    s32 v9;
    struct Unk0203b934_108 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = 0;
    v2 = a0->mUnk_a3 != 0 && func_02022ddc(a0, a2, a3) != 0;
    v3 = 0;
    if (v2 == 0 && func_02022dc0(a0) != 0) {
        v3 = 1;
    }
    func_ov003_0218a0f0(a0, 1);
    v4 = func_02028120(a0);
    v5 = func_02028120(a0);
    v6 = &(&a0->mTouchPoints[2])[(s16) a6];
    v7 = (s64) v5 * v4;
    v9 = (v7 + 0x800) >> 12;
    if (func_020dc448(data_0214da80, v6, ((s64) v9 * 0xcd + 0x800) >> 12) == 0) {
        a0->mCounters.mUnk_1c = a0->mCounters.mUnk_1c + 1;
    } else {
        a0->mCounters.mUnk_1c = 0;
    }
    v15 = data_02159e94;
    v16 = v15->mUnk_98;
    v17 = v15->mUnk_94;
    if (v16 <= 0) {
        v16 = -v16;
    }
    if (v17 <= 0) {
        v17 = -v17;
    }
    if (v17 + v16 > 2) {
        a0->mCounters.mUnk_1e = a0->mCounters.mUnk_1e + 1;
    } else {
        v18 = a0->mCounters.mUnk_1e;
        if (v18 != 0) {
            a0->mCounters.mUnk_1e = v18 - 1;
        }
    }
    v19 = a0->mStep;
    switch (v19) {
        case 0:
            if (func_02035450(a0, a7) != 0) {
                func_0203e5ac(a0, 0, a8);
                a0->mStep = a0->mStep + 1;
            }
            break;
        case 1:
            v20 = func_02022bac(a0);
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > v20 || v3 != 0) {
                func_0203e5ac(a0, 0, a9);
                a0->mStep = a0->mStep + 1;
            }
            break;
        case 2:
            if (func_0203535c(a0) != 0) {
                v1 = 1;
            }
            break;
    }
    if (func_020298c0((struct DogObject *) a0, a1, a4, a5) != 0) {
        return;
    }
    if (v1 != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return;
    }
    if (v2 != 0) {
        a0->mUnk_122 = a0->mUnk_122 + 1;
        if (a0->mCounters.mUnk_1c != 0) {
            return;
        }
        if (a6 == 0) {
            func_0203e5e8(a0, (s16) (a1 + 0x199));
            return;
        }
        func_0203e5e8(a0, (s16) (a1 + 0x1a2));
        return;
    }
    if (v3 != 0) {
        return;
    }
    if (a0->mStateFrames <= 1) {
        return;
    }
    if (a0->mCounters.mUnk_1c == 0) {
        if (a6 == 0) {
            func_0203e5e8(a0, (s16) (a1 + 0x199));
            return;
        }
        func_0203e5e8(a0, (s16) (a1 + 0x1a2));
        return;
    }
    if (a6 == 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x173));
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x17c));
}
