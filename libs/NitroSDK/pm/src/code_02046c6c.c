#include "code_02046c6c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"
#include "code_0204f8b0.h"

void func_0204788c(struct DogObject *a0) {
    func_020485c4(a0, 1);
}

void func_0204787c(struct DogObject *a0) {
    func_020485c4(a0, 7);
}

void func_0204786c(struct DogObject *a0) {
    func_020485c4(a0, 8);
}

void func_02047808(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    s32 v3;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mRandomSeed = v2;
    func_02048360(a0, 7, v3);
}

void func_020477a4(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    s32 v3;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mRandomSeed = v2;
    func_02048360(a0, 7, v3);
}

void func_020476f8(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30(a0, 0x16, -MUL_FIXED12_ROUNDED(v1, 0x5d)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x17, 0x2c, -MUL_FIXED12_ROUNDED(v2, 0xba));
    }
    func_020485c4(a0, 1);
}

void func_020476e8(struct DogObject *a0) {
    func_020485c4(a0, 4);
}

void func_020476d8(struct DogObject *a0) {
    func_020485c4(a0, 4);
}

void func_02047674(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    s32 v3;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mRandomSeed = v2;
    func_02048360(a0, 8, v3);
}

void func_02047610(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    s32 v3;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mRandomSeed = v2;
    func_02048360(a0, 8, v3);
}

void func_0204756c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30(a0, 0x16, MUL_FIXED12_ROUNDED(v1, 0x5d)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x17, 0x2c, MUL_FIXED12_ROUNDED(v2, 0xba));
    }
    func_020485c4(a0, 1);
}

void func_0204755c(struct DogObject *a0) {
    func_020485c4(a0, 4);
}

void func_0204754c(struct DogObject *a0) {
    func_020485c4(a0, 4);
}

static inline u16 func_0204722c_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_0204722c_inline2(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = func_02036258(a0);
    if (a0->mStateFrames > 0x1f4) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    if (func_0204722c_inline(0x64) == 0) {
        if (func_0202dfe4(a0) != 0) {
            return 0;
        }
        switch (func_02027700(a0, v1)) {
            case 1:
                return 0;
            case -1:
            case 0:
                func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                func_0202706c(v1, 0x1f);
                return 1;
        }
        return 0;
    } else if (func_0204722c_inline(0x1f4) == 0) {
        switch (func_02027700(a0, v1)) {
            case -1:
            case 0:
            case 1:
                func_02035fd8(a0);
                return func_0202fa5c(a0);
        }
    }
    return 0;
}

static inline s32 func_0204722c_inline3(s32 a0) {
    return a0 >= 0x2d9 && a0 <= 0x2fc;
}

s32 func_0204722c(struct DogObject *a0, s32 a1) {
    struct DogObject *v1;
    s32 v2;

    v1 = func_02036258(a0);
    v2 = 0;
    if (v1) {
        func_02039128(a0);
        if (a0->mStep == 0) {
            func_02027644(v1, &a0->mFaceTargetPos);
        } else {
            func_020275cc(v1, &a0->mFaceTargetPos);
        }
        func_02037130(a0, 0x300);
        v2 = func_02009bc0(&a0->mFaceTargetPos, &a0->mUnk_2dc);
        if (a0->mLookMode == 5) {
            a0->mLookTargetPos = a0->mFaceTargetPos;
        }
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return 1;
    }
    if (a1 != 0 && func_0203560c(a0, 0) != 0) {
        return 1;
    }
    if (a1 != 0 && func_020354a8(a0, 0) != 0) {
        return 1;
    }
    if (!v1 || (a1 != 0 && (func_0204722c_inline3(v1->mState) == 0 || v2 > func_02028120(a0) << 4))) {
        return func_0202f9a0(a0);
    }
    if (a1 != 0 && func_0204722c_inline2(a0) != 0) {
        return 1;
    }
    if (a0->mPendingEventKind == 0x1e) {
        func_0203e5e8(a0, 0x2d8);
        a0->mPendingEventKind = 0;
    }
    return 0;
}

void func_020471e4(struct DogObject *a0) {
    if (func_0204722c(a0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2ce);
}

void func_0204709c(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    if (v1 && func_0203278c(a0, func_020276f8(v1)) != 0 && func_02035424(a0, 0x28) != 0 && a0->mUnk_468 == 0) {
        a0->mUnk_468 = 1;
        func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
        func_0202706c(v1, 0x12);
    }
    v2 = func_02028114(a0);
    if (func_0202517c(a0, 0x12, MUL_FIXED12_ROUNDED(v2, 0x500)) == 0) {
        v3 = func_02028114(a0);
        func_0202517c(a0, 0x22, MUL_FIXED12_ROUNDED(v3, 0x140));
    }
    if (func_0204722c(a0, 0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02047024(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02025254(a0, 9, (s32) ((((s64) v1 << 9) + 0x800) >> 12));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046f9c(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c(a0, 9, 0x11, MUL_FIXED12_ROUNDED(v1, -0x276));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046f18(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, MUL_FIXED12_ROUNDED(v1, 0x1eb));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046e90(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08(a0, 1, -MUL_FIXED12_ROUNDED(v1, 0x1eb));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046e50(struct DogObject *a0) {
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046ddc(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046d54(struct DogObject *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c(a0, 0x10, 0x26, MUL_FIXED12_ROUNDED(v1, 0x117));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046ce0(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046c6c(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    func_0204f918(a0);
}
