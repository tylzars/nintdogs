#include "ov003/code_02172200.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020dbb00.h"
#include "main/code_020ea53c.h"
#include "registers.h"
#include "ov003/code_0216fc78.h"

static inline u16 func_ov003_021729a4_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_ov003_021729a4(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v9;
    s32 v11;
    s32 v14;
    s32 v15;
    s32 v17;
    Vec3 b4;

    v1 = a0->mStep != 0 && (u32) a0->mStateFrames > 0x78;
    v2 = 0;
    if (a2 == -1) {
        if (func_02035264(a0, 1) != 0) {
            a0->mStep = 1;
            v4 = 0;
            a0->mWinkKind = v4;
            func_0203e5ac(a0, 1, v4);
        }
    } else if (func_0203535c(a0) != 0) {
        a0->mStep = 1;
        v3 = 0;
        a0->mWinkKind = v3;
        func_0203e5ac(a0, v3, a2);
    }
    v5 = a0->mUnk_468;
    if (v5 > 0) {
        a0->mUnk_468 = v5 - 1;
        a0->mWinkKind = 4;
        v6 = a0->mUnk_468;
        if (v6 == 0x54 || v6 == 0x48 || v6 == 0x3c) {
            func_0208a2b4(&a0->mSound, -2, 0);
        }
        if (a0->mUnk_468 == 0x28) {
            func_0200925c(a0, 0x12, 3);
            func_0203e5ac(a0, 2, 0x14);
        }
        if (a0->mUnk_468 == 0) {
            if (func_ov003_021729a4_inline(5) == 0) {
                func_020239a4(a0, 0);
            }
            if (a0->mUnk_f0 == 8) {
                func_0203e5e8(a0, a1);
                func_02029248(a0);
                v2 = 1;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    } else {
        b4 = a0->mUnk_490;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v9 = func_02028120(a0);
            if (func_020dc448(data_0214da80, &b4, MUL_FIXED12_ROUNDED_S64(v9, 0xcd0)) != 0) {
                v11 = func_0200962c(a0, 0x13, 0);
                func_020dc53c(data_0214da80, &b4, &b4);
                a0->mUnk_490 = b4;
                if (v11 != -1) {
                    a0->mUnk_8a8[(s16) v11] = b4;
                } else {
                    func_0200925c(a0, 0x4f, 0);
                    func_0200925c(a0, 0x49, 0);
                    func_0200925c(a0, 0x4a, 0);
                    func_0200925c(a0, 0x4b, 0);
                    func_0200925c(a0, 0x4c, 0);
                    func_0200925c(a0, 0x4d, 0);
                    func_0200925c(a0, 0x4e, 0);
                    func_020093f8(a0, 0x13, 0, &b4, 1);
                }
                v14 = func_02028120(a0);
                v15 = func_02028120(a0);
                v17 = MUL_FIXED12_ROUNDED_S64(v15, v14);
                if (func_020dc448(data_0214da80, &a0->mUnk_2e8, MUL_FIXED12_ROUNDED_S64(v17, 0x19a)) != 0) {
                    func_0200925c(a0, 0x13, 0);
                    func_020093f8(a0, 0x12, 3, 0, 1);
                    func_0203e5ac(a0, 2, 0xd);
                    a0->mUnk_468 = 0x5a;
                }
                a0->mLookTargetPos = b4;
                a0->mLookMode = 9;
                v1 = 0;
                a0->mUnk_12e = a3;
            }
        }
    }
    if (v1 != 0) {
        func_0200925c(a0, 0x4f, 0);
        func_0200925c(a0, 0x49, 0);
        func_0200925c(a0, 0x4a, 0);
        func_0200925c(a0, 0x4b, 0);
        func_0200925c(a0, 0x4c, 0);
        func_0200925c(a0, 0x4d, 0);
        func_0200925c(a0, 0x4e, 0);
        func_0200925c(a0, 0x13, 0);
        func_0200925c(a0, 0x12, 3);
    }
    if (v1 != 0) {
        if (v2 == 0 && func_0202df7c(a0) != 0) {
            func_020eae58(1);
        }
    }
    return v1;
}

s32 func_ov003_021728e4(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s16 a4, s16 a5, s16 a6) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mNextAnimIds[a1];
    v2 = 0;
    if (a2 == v1) {
        if (func_02035264(a0, a1) != 0) {
            func_0203e5ac(a0, a1, a4);
        }
    } else if (a3 == v1) {
        if (func_02035264(a0, a1) != 0) {
            func_0203e5ac(a0, a1, a5);
        }
    } else if (a4 == v1 || a5 == v1) {
        v3 = a0->mStateFrames;
        if (v3 > a6) {
            v2 = 1;
        }
    }
    if (v2 != 0 && func_0202df7c(a0) != 0) {
        func_020eae58(2);
    }
    return v2;
}

static inline void func_ov003_02172820_inline(struct DogObject *a0) {
    struct Unk020b89fc *v1;

    if (func_020399a4(a0) != 0) {
        v1 = &func_020a5fcc()->mUnk_88;
        v1->mUnk_6c = 0;
        func_020a5a1c(2, a0->mDogIndex);
    }
}

static inline s32 func_ov003_02172820_inline3(struct DogObject *a0, s32 a1) {
    if (func_02035264(a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mStateFrames > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mDogIndex, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8(a0, a1);
        return 1;
    }
    return 0;
}

void func_ov003_02172820(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 0) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_0217275c(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 1) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_02172698(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 2) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_021725d4(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 3) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_02172510(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 4) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_0217244c(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 5) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_02172388(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 6) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_021722c4(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 7) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}

void func_ov003_02172200(struct DogObject *a0) {
    if (func_ov003_02172820_inline3(a0, 8) == 0) {
        return;
    }
    func_ov003_02172820_inline(a0);
}
