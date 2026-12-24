#include "ov003/code_02189794.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218ac1c.h"
#include "ov003/code_0218b5b8.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"

void func_ov003_0218a0f0(struct DogObject *a0, s32 a1) {
    struct Unk020b89fc *v1;

    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0 && func_02044878() == 0 && func_02024130() == 0 && a1 == 0) {
        a0->mUnk_12a = a0->mUnk_12a + 1;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mCounters.mUnk_1a = a0->mCounters.mUnk_1a + 1;
        if (a0->mCounters.mUnk_1a > 0x3c) {
            a0->mUnk_12a = 0;
        }
    } else {
        a0->mCounters.mUnk_1a = 0;
    }
    if (a0->mUnk_12a < 4) {
        return;
    }
    if (func_0202dfb0(a0) != 0) {
        return;
    }
    if (func_0202df7c(a0) != 0) {
        return;
    }
    if (func_02044878() != 0) {
        return;
    }
    if (func_02024130() != 0) {
        return;
    }
    a0->mUnk_12a = 0;
    if (func_020399a4(a0) == 0) {
        return;
    }
    func_020a5a1c(1, -1);
    v1 = &func_020a5fcc()->mUnk_88;
    v1->mUnk_6c = 0;
}

static inline u16 func_ov003_02189e10_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov003_02189e10(struct DogObject *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    u32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mCounters.mUnk_1e;
    v2 = 0;
    if (v1 > 0x3c) {
        func_0203e5ac(a0, 3, (s16) (data_0213aa1c[a0->mSaveData->mUnk_00].mUnk_11 + 2));
        a0->mWinkKind = 4;
        v3 = a0->mNextAnimIds[2];
        switch (v3) {
            case 4:
            case 0x12:
            case 0x14:
            case 0x15:
                if (func_ov003_02189e10_inline(a2) == 0) {
                    func_0203e5ac(a0, 2, 3);
                }
                break;
            case 0:
            case 3:
                if (func_020352ec(a0, 2, 0xa) != 0) {
                    switch (a4 + func_ov003_02189e10_inline(a3)) {
                        case 0:
                            func_0203e5ac(a0, 2, 0x15);
                            break;
                        case 1:
                            func_0203e5ac(a0, 2, 0x12);
                            break;
                        case 2:
                            func_0203e5ac(a0, 2, 0x14);
                            break;
                        default:
                            func_0203e5ac(a0, 2, 4);
                            break;
                    }
                }
                break;
        }
        v2 = 1;
    } else if (v1 > 0x14) {
        func_0203e5ac(a0, 2, 4);
        a0->mWinkKind = 4;
        v2 = 1;
    }
    if (data_0213aa1c[a0->mSaveData->mUnk_00].mUnk_11 == 3) {
        switch (a1) {
            case 5:
            case 7:
                if (a0->mTouchPoints[0].y < 0) {
                    func_0203e5ac(a0, 3, 6);
                } else {
                    func_0203e5ac(a0, 3, 0);
                }
                break;
            case 6:
            case 8:
                if (a0->mTouchPoints[1].y < 0) {
                    func_0203e5ac(a0, 3, 7);
                } else {
                    func_0203e5ac(a0, 3, 0);
                }
                break;
        }
    } else {
        switch (a1) {
            case 7:
            case 8:
                func_0203e5ac(a0, 3, 0);
                break;
        }
    }
    return v2;
}

void func_ov003_02189ca8(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 5:
            if (func_ov003_02189e10(a0, a1, 0x3c, 0xc8, 2)) {
                return;
            }
            func_02039588(a0);
            return;
        case 4:
            if (func_ov003_02189e10(a0, a1, 0x3c, 0x32, 1)) {
                return;
            }
            func_020395c4(a0);
            return;
        case 3:
            func_02039600(a0);
            return;
        case 2:
            if (a0->mCounters.mUnk_1e > 0x14) {
                func_0203e5ac(a0, 2, 0x10);
            } else {
                func_0203e5ac(a0, 2, 3);
            }
            a0->mWinkKind = 1;
            return;
        case 1:
            if (func_ov003_02189e10(a0, a1, 0x1e, 6, 0)) {
                return;
            }
            func_0203968c(a0);
            return;
        case 0:
            if (func_ov003_02189e10(a0, a1, 0x3c, 0xc, 0)) {
                return;
            }
            func_020396cc(a0);
            return;
        default:
            return;
    }
}

void func_ov003_02189b1c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 5:
            a0->mLookTargetPos = a0->mFaceTargetPos;
            a0->mUnk_98 = 9;
            func_02039588(a0);
            return;
        case 4:
            func_020395c4(a0);
            return;
        case 3:
            func_02039600(a0);
            return;
        case 2:
            a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
            func_0203e5ac(a0, 2, 0x10);
            a0->mUnk_98 = 9;
            a0->mWinkKind = 1;
            return;
        case 0:
        case 1:
            if (a0->mCounters.mUnk_1e != 0) {
                a0->mWinkKind = 2;
                a0->mLookTargetPos = a0->mFaceTargetPos;
                func_0203e5ac(a0, 2, 4);
                func_0203e5ac(a0, 3, (s16) (data_0213aa1c[a0->mSaveData->mUnk_00].mUnk_11 + 2));
            } else {
                a0->mWinkKind = 0;
                a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
                func_0203e5ac(a0, 2, 0);
                func_0203e5ac(a0, 3, 0);
            }
            break;
    }
}

void func_ov003_02189adc(struct DogObject *a0) {
    a0->mUnk_488 = 0;
    func_ov003_0218b960(a0);
    func_02044928(a0->mDogIndex);
    func_0202d804(a0, 0);
    func_02029248(a0);
    func_02023580(a0);
}

void func_ov003_02189794(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v3 = data_0214da80;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = v1;
    b0.z = v2;
    func_020dc53c(v3, &b12, &a0->mUnk_2dc);
    v4 = &b12;
    VEC_Subtract(v4, &a0->mUnk_2dc, v4);
    v5 = &b24;
    v6 = &a0->mLookTargetPos;
    (*v5) = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(0x3000, &b12, v5, v6);
    a0->mLookTargetPos.y = a0->mLookTargetPos.y + (b12.y * 3 - 0x5000);
    if (VEC_DotProduct(&b12, &b0) > 0) {
        a0->mUnk_12e = 0xf400;
    } else {
        a0->mUnk_12e = 0xc00;
    }
    func_ov003_0218a0f0(a0, 1);
    v7 = func_02028120(a0);
    v8 = func_02028120(a0);
    v9 = MUL_FIXED12_ROUNDED(v8, v7);
    if (func_020dc448(data_0214da80, &a0->mUnk_378, ((s64) v9 * 0x1004 + 0x800) >> 12) == 0) {
        a0->mCounters.mUnk_1c = a0->mCounters.mUnk_1c + 1;
    } else {
        a0->mCounters.mUnk_1c = 0;
    }
    v10 = data_02159e94;
    v11 = v10->mUnk_98;
    v12 = v10->mUnk_94;
    if (v11 <= 0) {
        v11 = -v11;
    }
    if (v12 <= 0) {
        v12 = -v12;
    }
    if (v12 + v11 > 2) {
        a0->mCounters.mUnk_1e = a0->mCounters.mUnk_1e + 1;
    } else {
        v13 = a0->mCounters.mUnk_1e;
        if (v13 != 0) {
            a0->mCounters.mUnk_1e = v13 - 1;
        }
    }
    func_0202f694(a0);
    if (a0->mCounters.mUnk_1c <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (a0->mCounters.mUnk_1c > 0x14) {
        func_020448ac(a0->mDogIndex);
        func_ov003_0218ac1c(a0);
        return;
    }
    if (func_02026de0(a0) != 0) {
        func_020448ac(a0->mDogIndex);
        v14 = func_020382c4(a0);
        switch (v14) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (func_0202a5a8(a0) != 0) {
        func_020448ac(a0->mDogIndex);
        func_0203e5e8(a0, 0x35a);
        func_02033dd4(a0);
        return;
    }
    if (a0->mCounters.mUnk_1e <= 0x14) {
        return;
    }
    func_ov003_02189adc(a0);
}
