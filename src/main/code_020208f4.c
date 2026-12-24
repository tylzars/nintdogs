#include "main/code_020208f4.h"
#include "code_020852e0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_0206cbc4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020cfe78.h"
#include "main/data_0213aa1c.h"
#include "data_02134fa8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "registers.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cf19c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "main/code_020d4d94.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020dc7dc.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_0215c4a4.h"
#include "main/code_020d21e4.h"
#include "code_02066fe4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8aa0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0206810c.h"
#include "itcm/code_01ffde40.h"
#include "code_02080f80.h"
#include "main/code_020ce6d0.h"
#include "data_0213ef80.h"
#include "fixed_divide_and_square_root.h"
#include "code_020aa218.h"
#include "code_02054b30.h"
#include "ov003/code_0218c834.h"
#include "code_0204e4c4.h"
#include "main/code_020554bc.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "code_02050fb8.h"
#include "ov004/code_021643d4.h"
#include "code_02074848.h"
#include "ov003/code_0218a244.h"
#include "code_0204f784.h"
#include "code_0204f8b0.h"
#include "code_02050aa4.h"
#include "code_02051f4c.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0216ae44.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "data_02139014.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "code_02090d30.h"
#include "code_0205ece8.h"
#include "code_020a60fc.h"
#include "main/data_0212c9dc.h"
#include "sin_cos_table.h"

static inline struct DogObject *func_0203260c_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return gDogManager->mDogs[i];
}

void func_02045354(struct DogObject *a0) {
    struct DogObject *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (v1) {
        func_02039128(a0);
        func_02027644(v1, &a0->mFaceTargetPos);
        a0->mLookTargetPos = a0->mFaceTargetPos;
        func_02037130(a0, 0x300);
    }
    v2 = func_02028114(a0);
    func_0202507c(a0, 5, 0x11, MUL_FIXED12_ROUNDED(v2, -0x276));
    if (func_02035450(a0, 0x1a) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0204527c(struct DogObject *a0) {
    void *v1;
    u32 v2;
    Vec3 b0;

    v1 = func_020361f0(a0);
    if (v1 != 0) {
        func_02027658(v1, &b0);
        VEC_Subtract(&a0->mPos, &b0, &a0->mMoveTargetPos);
        func_0203910c(a0);
        func_02037130(a0, 0x302);
    }
    func_02035780(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        a0->mUnk_8a = -1;
        return;
    }
    if (v1 == 0) {
        a0->mUnk_8a = -1;
        func_0202f9a0(a0);
        return;
    }
    v2 = a0->mStateFrames;
    if (v2 <= 0x78) {
        return;
    }
    a0->mUnk_8a = -1;
    func_0202f9a0(a0);
}

void func_020451d4(struct DogObject *a0) {
    void *v1;
    u32 v2;

    v1 = func_020361f0(a0);
    if (v1 != 0) {
        func_02027644(v1, &a0->mLookTargetPos);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        a0->mUnk_8a = -1;
        return;
    }
    if (v1 == 0) {
        a0->mUnk_8a = -1;
        func_0202f9a0(a0);
        return;
    }
    v2 = a0->mStateFrames;
    if (v2 <= 0x78) {
        return;
    }
    a0->mUnk_8a = -1;
    func_0202f9a0(a0);
}

void func_020450d8(struct DogObject *a0) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    void *v4;

    if (a0->mStateFrames > 0x14) {
        a0->mTurnSpeed = 0;
        func_0203b458(a0);
    }
    v1 = 0;
    if (a0->mStateFrames > 0x64) {
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        if ((u16) ((u32) ((u16) v3 * 3) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    v4 = func_020361f0(a0);
    if (v4 != 0) {
        func_02039128(a0);
        func_02027658(v4, &a0->mFaceTargetPos);
        func_02027644(v4, &a0->mLookTargetPos);
        func_02037130(a0, 0x300);
    }
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_02045040(struct DogObject *a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c(a0);
    v2 = func_020361f0(a0);
    if (v2 != 0) {
        func_02039128(a0);
        func_02027658(v2, &a0->mFaceTargetPos);
        func_02027644(v2, &a0->mLookTargetPos);
        func_02037130(a0, 0x300);
    }
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_02044f5c(struct DogObject *a0) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    void *v4;

    v1 = 0;
    if (a0->mStateFrames > 0x64) {
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        if ((u16) ((u32) ((u16) v3 * 3) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    v4 = func_020361f0(a0);
    if (v4 != 0) {
        func_02039128(a0);
        func_02027658(v4, &a0->mFaceTargetPos);
        func_02027644(v4, &a0->mLookTargetPos);
        func_02037130(a0, 0x300);
    }
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_02044e78(struct DogObject *a0) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    void *v4;

    v1 = 0;
    if (a0->mStateFrames > 0x64) {
        v2 = gDogManager;
        v3 = v2->mRandomSeed * 0x10dcd + 1;
        v2->mRandomSeed = v3;
        if ((u16) ((u32) ((u16) v3 * 3) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    v4 = func_020361f0(a0);
    if (v4 != 0) {
        func_02039128(a0);
        func_02027658(v4, &a0->mFaceTargetPos);
        func_02027644(v4, &a0->mLookTargetPos);
        func_02037130(a0, 0x300);
    }
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc(a0);
}

static inline u16 func_020449dc_inline(s32 *a0, u16 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u32) ((u16) v1 * a1) >> 0x10;
}

void func_020449dc(struct DogObject *a0) {
    struct DogObject *v1;
    struct Unk020b89fc *v2;
    s32 v3;
    struct DogObject *v4;
    struct DogObject *v8;
    struct DogObject *v9;
    struct DogObject *v10;
    struct DogObject *v11;
    struct DogObject *v12;
    struct DogObject *v16;

    v1 = func_02036258(a0);
    if (!v1) {
        v1 = func_0202f9b4(a0);
    }
    if (v1) {
        if (a0->mDogIndex == func_0204496c()) {
            if (func_020399a4(a0) != 0) {
                func_020a5a1c(1, -1);
                v2 = &func_020a5fcc()->mUnk_88;
                v2->mUnk_6c = 0;
            }
            func_020448d0(a0->mDogIndex);
        }
        func_02035fcc(a0, (s16) func_020276f8(v1));
        v3 = a0->mUnk_f0 - 0x42;
        switch (v3) {
            case 0:
                v4 = func_02036258(a0);
                if ((func_0204469c() & 1) == 0) {
                    func_0202fa5c(a0);
                } else if (v4) {
                    switch (func_020449dc_inline(&gDogManager->mRandomSeed, 2)) {
                        case 0:
                            func_0203e5e8(a0, 0x278);
                            break;
                        case 1:
                            func_0203e5e8(a0, 0x279);
                            break;
                    }
                }
                break;
            case 1:
                v8 = func_02036258(a0);
                if ((func_0204469c() & 2) == 0) {
                    func_0202fa5c(a0);
                } else if (v8) {
                    func_0203e5e8(a0, 0x282);
                }
                break;
            case 2:
                v9 = func_02036258(a0);
                if ((func_0204469c() & 4) == 0) {
                    func_0202fa5c(a0);
                } else if (v9) {
                    func_0203e5e8(a0, 0x289);
                }
                break;
            case 3:
                v10 = func_02036258(a0);
                if ((func_0204469c() & 8) == 0) {
                    func_0202fa5c(a0);
                } else if (v10) {
                    func_0203e5e8(a0, 0x28f);
                }
                break;
            case 4:
                v11 = func_02036258(a0);
                if ((func_0204469c() & 0x10) == 0) {
                    func_0202fa5c(a0);
                } else if (v11) {
                    a0->mUnk_484 = func_02027884(a0, v11);
                    func_0203e5e8(a0, 0x295);
                }
                break;
            case 5:
                v12 = func_02036258(a0);
                if ((func_0204469c() & 0x20) == 0) {
                    func_0202fa5c(a0);
                } else if (v12) {
                    switch (func_020449dc_inline(&gDogManager->mRandomSeed, 2)) {
                        case 0:
                            func_0203e5e8(a0, 0x2cd);
                            break;
                        case 1:
                            func_0203e5e8(a0, 0x2ce);
                            break;
                    }
                }
                break;
            case 6:
                v16 = func_02036258(a0);
                if ((func_0204469c() & 0x40) == 0) {
                    func_0202fa5c(a0);
                } else if (v16) {
                    func_0203e5e8(a0, 0x2fd);
                }
                break;
            case 7:
                if ((func_0204469c() & 0x80) == 0) {
                    func_0202fa5c(a0);
                } else if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) > 1 &&
                           (u32) ((s8) (v1->mConditionKind - 4) & 0xff) > 1) {
                    func_02035fcc(a0, (s16) (s32) v1->mDogIndex);
                    func_0203e5e8(a0, 0x26e);
                    func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                    func_0202706c(v1, 0x17);
                }
                break;
            case 8:
                if ((func_0204469c() & 0x100) == 0) {
                    func_0202fa5c(a0);
                } else if ((u32) ((s8) (a0->mConditionKind - 4) & 0xff) > 1 &&
                           (u32) ((s8) (v1->mConditionKind - 4) & 0xff) > 1) {
                    func_02035fcc(a0, (s16) (s32) v1->mDogIndex);
                    func_0203e5e8(a0, 0x26f);
                    func_02035fcc(v1, (s16) (s32) a0->mDogIndex);
                    func_0202706c(v1, 0x18);
                }
                break;
            default:
                func_0202f9a0(a0);
                break;
        }
        func_02029248(a0);
        return;
    }
    func_0202f9a0(a0);
    func_02029248(a0);
}

s32 func_020449c4(s32 a0) {
    return gDogManager->mUnk_1c[a0];
}

void *func_020449ac(s32 a0) {
    return gDogManager->mDogLoaders[a0];
}

void func_02044990(s32 a0) {
    gDogManager->mDogs[a0] = 0;
}

struct Unk0203b934_108 *func_02044980(void) {
    return data_0214da80;
}

s32 func_0204496c(void) {
    return gDogManager->mUnk_07;
}

s32 func_02044958(void) {
    return gDogManager->mUnk_08;
}

void func_02044928(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (v1->mUnk_07 == -1) {
        v1->mUnk_08 = a0;
        v1->mUnk_07 = v1->mUnk_08;
    }
}

void func_02044904(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (v1->mUnk_07 == -1) {
        v1->mUnk_08 = a0;
    }
}

void func_020448d0(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (a0 != v1->mUnk_07) {
        return;
    }
    v1->mUnk_08 = -1;
    v1->mUnk_07 = v1->mUnk_08;
}

void func_020448ac(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (a0 == v1->mUnk_08) {
        v1->mUnk_08 = -1;
    }
}

s32 func_02044898(void) {
    return gDogManager->mUnk_05;
}

s32 func_02044878(void) {
    return gDogManager->mUnk_0e != 0;
}

void func_02044838(s32 a0) {
    s8 v1;
    struct DogObject *v2;

    for (v1 = 0; v1 < 3; v1 = v1 + 1) {
        v2 = gDogManager->mDogs[v1];
        if (v2 != 0) {
            v2->mUnk_b6 = 0xff;
        }
    }
}

struct Unk0200c0d8 *func_02044824(void) {
    return gDogManager->mUnk_60;
}

void func_020447ac(void *a0) {
    struct DogManager *v1;
    Vec3 *v2;
    Vec3 *v3;

    v3 = a0;
    v1 = gDogManager;
    if (v1->mUnk_64 == 0) {
        v1->mUnk_64 = data_0214da80;
        v2 = &gDogManager->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
        func_01ff8980(v2);
    }
    *v3 = gDogManager->mUnk_68;
}

s32 func_02044788(s32 a0, s32 a1, s32 a2) {
    return data_0213aa1c[(s16) a0].mUnk_16[(s16) a1][a2];
}

struct Unk0204474c *func_0204474c(s32 a0, s32 a1) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (!v1->mUnk_19[a0]) {
        return 0;
    }
    return (struct Unk0204474c *) v1->mUnk_64c8[a0].mUnk_00[a1];
}

void func_02044710(s16 a0, struct Unk020cf098 *a1) {
    MIi_CpuCopy16(a1, &gDogManager->mDogSaveData[a0], 0x85c);
}

s32 func_020446fc(void) {
    return gDogManager->mUnk_04;
}

s32 func_020446c4(void) {
    struct DogManager *v1;
    s32 v2;
    struct Unk020cf098 *v3;

    v1 = gDogManager;
    v2 = v1->mUnk_06;
    v3 = v1->mUnk_19[v2] != 0 ? &v1->mDogSaveData[v2] : 0;
    return v3->mUnk_0c;
}

void func_020446b0(s32 a0) {
    gDogManager->mUnk_44 = a0;
}

s32 func_0204469c(void) {
    return gDogManager->mUnk_44;
}

s32 func_0204467c(void) {
    return gDogManager->mUnk_13 == 3;
}

s32 func_0204464c(void) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (v1->mUnk_13 == 3) {
        v1->mUnk_13 = 1;
    }
    return gDogManager->mUnk_13;
}

void func_0204462c(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (v1->mUnk_13 == 3) {
        v1->mUnk_13 = a0;
    }
}

static inline u16 func_020444b8_inline(s32 *a0) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) (v1 & 0xfff);
}

void func_020444b8(s32 *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 v3;
    s16 v2;
    s32 v8;
    struct Unk0213aa1c *v4;

    v4 = &data_0213aa1c[a3];
    v2 = func_020444b8_inline(a2);
    v3 = 0;
    *a0 = MUL_FIXED12_ROUNDED(v4->mUnk_00, MUL_FIXED12_ROUNDED(v2, 0x19a) + 0xf33);
    *a1 = MUL_FIXED12_ROUNDED(*a0, v4->mUnk_04);
    v8 = *a1;
    if (v8 >= 0xccd) {
        v3 = v8 <= 0x119a ? 1 : 2;
    }
    switch (v3) {
        default:
            return;
        case 0:
            if (v8 < 0xa66) {
                *a1 = 0xa66;
            }
            if (*a1 > 0xc00) {
                *a1 = 0xc00;
            }
            return;
        case 1:
            if (v8 < 0xe66) {
                *a1 = 0xe66;
            }
            return;
        case 2:
            if (v8 < 0x1400) {
                *a1 = 0x1400;
            }
            return;
    }
}

static inline s32 func_02044340_inline(s32 a0, s32 a1) {
    enum { func_02044340_enum } v1;

    if (a0 >= a1) {
        v1 = func_02044340_enum;
        return v1;
    }
    return 0;
}

static inline u16 func_02044384_inline(s32 *a0, s32 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u32) (a1 * (u16) v1) >> 0x10;
}

s32 func_02044384(s32 *a0, s32 a1, s32 a2) {
    if (a2 >= 0 && a2 < 4) {
        return (data_021350a4[a2][0][a1] + func_02044384_inline(a0, data_021350a4[a2][1][a1])) & 0xff;
    }
    if (a2 == 4) {
        switch (func_02044384_inline(a0, 0xa)) {
            case 0:
            case 1:
            case 2:
                return 0;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
                return 1;
            case 8:
            case 9:
            default:
                return 2;
        }
    }
    return func_02044340_inline(a2, 5);
}

s32 func_02044340(s32 *a0, s32 a1, s32 a2) {
    if (a2 >= 0 && a2 < 8) {
        return data_02139b88[a2];
    }
    if (a2 >= 8 && a2 < 0xe) {
        return 0;
    }
    return func_02044340_inline(a2, 0xe);
}

void func_02044158(s32 *a0, s32 a1, s32 a2, s16 *a3, u8 *a4) {
    s16 v3;
    s32 v4;
    s16 v1;
    s32 v2;

    v3 = 0;
    v4 = 0;
    for (v1 = 0; v1 < 10; v1++) {
        a3[v1] = 0;
    }
    for (v2 = 0; v2 < 5; v2 = (s16) (v2 + 1)) {
        a3[v2] = ((struct Unk02043bbcB(*)[5]) data_02135464)[a2][v2].mUnk_00[a1] +
                 func_02044384_inline(a0, ((struct Unk02043bbcB(*)[5]) data_02135464)[a2][v2].mUnk_2c[a1]);
        if (a3[v2] > v4) {
            v4 = a3[v2];
            v3 = v2;
        }
    }
    for (v1 = 5; v1 < 9; v1++) {
        a3[v1] = data_02134fc4[v3].mUnk_00[v1 - 5] +
                 func_02044384_inline(a0, ((struct Unk02043bbcC *) data_02134fc4)[v3].mUnk_08[v1 - 5]);
    }
    switch (v3) {
        case 0:
            a4[1] = 1;
            a4[0] = 0;
            return;
        case 1:
            a4[1] = 0;
            a4[0] = 0;
            return;
        case 2:
            a4[1] = 0x17;
            a4[0] = 0;
            return;
        case 3:
            a4[1] = 0x16;
            a4[0] = 0;
            return;
        case 4:
            a4[1] = 0x15;
            a4[0] = 0;
            return;
        default:
            a4[1] = 0;
            a4[0] = 0;
            return;
    }
}

void *func_02044148(void) {
    return gDogManager;
}

void func_02043bbc(void) {
    s8 v1;
    s8 v2;
    s8 v3;
    struct Unk02043bbcZ *v4;
    struct Unk02043bbcD *v5;
    s16 v6;
    s32 v7;
    Vec3 *v8;
    s32 *v9;
    Vec3 *v10;
    u16 b0[1];
    u16 b1[1];

    data_0214da80 = 0;
    gDogManager->mUnk_10 = 0;
    gDogManager->mUnk_11 = -1;
    gDogManager->mUnk_12 = -1;
    for (v1 = 0; v1 < 3; v1++) {
        gDogManager->mUnk_19[v1] = 0;
        gDogManager->mUnk_1c[v1] = 0;
        gDogManager->mDogLoaders[v1] = 0;
        gDogManager->mDogs[v1] = 0;
        gDogManager->mUnk_740c[v1] = 0;
        func_020d054c(&gDogManager->mDogSaveData[v1].mUnk_00);
        for (v2 = 0; v2 < 0x14; v2++) {
            *(u16 *) b0 = 0;
            MIi_CpuClear16(*(u16 *) b0, &gDogManager->mUnk_1ab8[v1].mUnk_00[v2], 0x13c);
            *(u16 *) b1 = 0;
            MIi_CpuClear16(*(u16 *) b1, gDogManager->mUnk_64c8[v1].mUnk_00[v2], 0x40);
        }
    }
    gDogManager->mUnk_7420 = 0;
    gDogManager->mUnk_60 = 0;
    for (v3 = 0; v3 < 0x40; v3++) {
        gDogManager->mUnk_a4[v3] = 0;
    }
    v8 = &gDogManager->mUnk_74;
    v8->x = 0;
    v8->y = 0;
    v8->z = 0;
    v9 = &gDogManager->mUnk_80;
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    v10 = &gDogManager->mUnk_8c;
    v10->x = 0;
    v10->y = 0;
    v10->z = 0;
    gDogManager->mUnk_98 = 0;
    gDogManager->mUnk_9c = 0;
    gDogManager->mUnk_a0 = 0;
    gDogManager->mUnk_06 = -1;
    for (v3 = 0; v3 < 3; v3++) {
        (&gDogManager->mUnk_38)[v3] = 0;
    }
    for (v3 = 0; v3 < 3; v3++) {
        gDogManager->mUnk_16[v3] = -1;
    }
    gDogManager->mUnk_15 = -1;
    gDogManager->mUnk_64 = 0;
    gDogManager->mUnk_68.x = 0;
    gDogManager->mUnk_68.y = 0;
    gDogManager->mUnk_68.z = -0x1000;
    if (data_02139a48 != 0) {
        gDogManager->mUnk_26 = 0xb4;
    } else {
        gDogManager->mUnk_26 = 0;
    }
    gDogManager->mUnk_04 = 0;
    gDogManager->mUnk_28 = 0;
    gDogManager->mUnk_07 = -1;
    gDogManager->mUnk_08 = -1;
    gDogManager->mUnk_09 = -1;
    gDogManager->mUnk_40 = 0;
    gDogManager->mUnk_14 = 0;
    gDogManager->mUnk_2c = 0;
    gDogManager->mUnk_2e = 0;
    gDogManager->mUnk_30 = 0;
    gDogManager->mUnk_32 = 0;
    gDogManager->mUnk_34 = 0;
    gDogManager->mUnk_36 = 0;
    gDogManager->mUnk_0b = 1;
    gDogManager->mUnk_0c = 0;
    gDogManager->mUnk_24 = 0;
    gDogManager->mUnk_05 = -1;
    gDogManager->mUnk_0d = 1;
    gDogManager->mUnk_0e = 0;
    gDogManager->mUnk_0f = 0;
    gDogManager->mUnk_22 = 0;
    v9 = &gDogManager->mUnk_73c8;
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    v9 = &gDogManager->mUnk_73d4;
    v9[0] = 0;
    v9[1] = 0;
    v9[2] = 0;
    for (v3 = 0; v3 < 9; v3++) {
        gDogManager->mUnk_73e0[v3] = 0;
    }
    gDogManager->mUnk_2a = 0;
    gDogManager->mUnk_0a = -1;
    gDogManager->mUnk_20 = -1;
    gDogManager->mUnk_7408 = 0;
    gDogManager->mUnk_7404 = 0;
    gDogManager->mUnk_741c = 0;
    gDogManager->mUnk_7418 = 0;
    gDogManager->mUnk_44 = -1;
    gDogManager->mUnk_13 = 3;
    if (data_02159e7c->mUnk_00 != 3) {
        return;
    }
    v4 = func_0200c488(0, 0);
    if (v4 != 0) {
        gDogManager->mUnk_74 = v4->mUnk_08;
    }
    v7 = data_0214da7c->mUnk_20[9].mUnk_02;
    for (v6 = 0; v6 < v7; v6++) {
        v5 = func_0200c488(9, v6);
        if (v5 != 0 && v5->mUnk_28 != 0) {
            gDogManager->mUnk_32 = v5->mUnk_20 + 1;
        }
    }
}

static inline struct Unk020d9938C *func_0204386c_inline(u32 a0) {
    return &(&data_02159e7c->mUnk_20)[a0];
}

static inline u8 *func_0204386c_inline2(u32 a0, s32 a1) {
    u8 *v0;
    struct Unk020d9938C *v1;

    v0 = 0;
    v1 = func_0204386c_inline(a0);
    if (v1->mUnk_08) {
        v0 = v1->mUnk_08[(s16) a1];
    }
    return v0;
}

struct DogManager *func_0204386c(s32 *a0) {
    struct Unk0207d42cB **v1;
    s8 v2;
    s8 v3;
    u8 *v5;
    u8 *v6;
    struct Unk020d9938C *v7;

    v1 = (struct Unk0207d42cB **) a0;
    gDogManager = func_020038a8(a0, 0x7424);
    gDogManager->mRandomSeed = OS_GetTick();
    func_02043bbc();
    for (v2 = 0; v2 < 3; v2++) {
        if ((func_0204386c_inline(v2)->mUnk_00 & 1) != 0) {
            gDogManager->mUnk_19[v2] = 1;
            gDogManager->mUnk_1c[v2] = (func_0204386c_inline(v2)->mUnk_00 & 2) != 0 ? 1 : 0;
            if (gDogManager->mUnk_1c[v2] != 0) {
                if (func_0204386c_inline(v2)->mUnk_04) {
                    MIi_CpuCopy16(func_0204386c_inline(v2)->mUnk_04, &gDogManager->mDogSaveData[v2], 0x85c);
                }
                for (v3 = 0; v3 < 0x14; v3++) {
                    v5 = func_0204386c_inline2(v2, v3);
                    v7 = func_0204386c_inline(v2);
                    v6 = 0;
                    if (v7->mUnk_0c) {
                        v6 = v7->mUnk_0c[(u32) v3];
                    }
                    if (v5) {
                        MIi_CpuCopy16(v5, &gDogManager->mUnk_1ab8[v2].mUnk_00[v3], 0x13c);
                    }
                    if (v6) {
                        MIi_CpuCopy16(v6, gDogManager->mUnk_64c8[v2].mUnk_00[v3], 0x40);
                    }
                }
            } else {
                if (gDogManager->mUnk_06 == -1) {
                    gDogManager->mUnk_06 = v2;
                }
                func_020d04c0(&gDogManager->mDogSaveData[v2], v2);
                for (v3 = 0; v3 < 0x14; v3++) {
                    func_020cf9d8(&gDogManager->mUnk_1ab8[v2].mUnk_00[v3], v2, v3);
                    func_020cf870(gDogManager->mUnk_64c8[v2].mUnk_00[v3], v2, v3);
                }
            }
            gDogManager->mDogLoaders[v2] = func_020c8068(v1, 0, 0x9ec, v2);
            gDogManager->mDogLoaders[v2]->mUnk_74 = (s32(*)()) func_0203ec80;
        }
    }
    func_020c6edc(a0);
    gDogManager->mUnk_7404 = func_020c710c(v1);
    gDogManager->mUnk_7418 = func_020c7094(v1);
    func_020066f0(5, func_02024144);
    return gDogManager;
}

void func_020437e0(void *a0) {
    s16 v1;
    struct Unk020c7c48W *v2;
    struct DogManager *v3;
    struct DogManager *v4;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = gDogManager->mDogLoaders[v1];
        if (v2) {
            func_020ca368(&v2->mUnk_98);
        }
    }
    v3 = gDogManager;
    v3->mUnk_7408 = func_020ca3a8(a0, v3->mUnk_7404);
    v4 = gDogManager;
    v4->mUnk_741c = func_020ca3a8(a0, v4->mUnk_7418);
}

void func_02043794(void) {
    s16 v1;
    struct Unk020c7c48W *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = gDogManager->mDogLoaders[v1];
        if (v2) {
            func_020c8000(v2);
        }
    }
}

void func_020436d8(struct DogObject *a0) {
    s16 v1;
    struct Unk020c7c48W *v2;
    struct Unk020cf098 *v3;
    struct Unk020c7c48W *v4;
    s32 v5;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = gDogManager->mDogLoaders[v1];
        if (v2) {
            func_020c8050(v2, a0);
        }
    }
    for (v5 = 0; v5 < 3; v5 = (s16) (v5 + 1)) {
        v3 = gDogManager->mUnk_19[v5] != 0 ? &gDogManager->mDogSaveData[v5] : 0;
        if (v3 && (v4 = gDogManager->mDogLoaders[v5]) != 0) {
            func_020c7fa4(v4, v3->mUnk_00, v3->mUnk_02);
        }
    }
}

static inline struct ItemObject *func_02043418_inline(s16 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

static inline struct DogObject *func_02043418_inline2(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

static inline s32 func_02043418_inline3(struct DogObject *a0) {
    if (func_02043418_inline(a0->mTargetId - 3)) {
        return 1;
    }
    return a0->mHeldItem ? 1 : 0;
}

static inline void func_02043418_inline4(s32 a0, s32 a1) {
    gDogManager->mUnk_04 = a0;
    gDogManager->mUnk_28 = a1;
}

void func_02043418(void) {
    struct ItemObject *v1;
    struct DogObject *v2;
    s8 v3;

    gDogManager->mUnk_04 = 0;
    v1 = func_02043418_inline(data_02159e94->mUnk_7a);
    if (v1) {
        if ((reg_GX_POWCNT & 0x8000) >> 15) {
            switch (v1->mStatus.mState) {
                case 0:
                case 1:
                case 2:
                case 3:
                default:
                    func_02043418_inline4(0, 0);
                    return;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    func_02043418_inline4(2, 0);
                    return;
            }
        }
        switch (v1->mStatus.mState) {
            case 0:
                func_02043418_inline4(0, 0);
                return;
            case 2:
            case 3:
                func_02043418_inline4(2, 0x1f4);
                return;
        }
        for (v3 = 0; v3 < 3; v3++) {
            v2 = func_02043418_inline2(v3);
            if (v2 && func_02043418_inline3(v2)) {
                func_02043418_inline4(2, 0xc8);
                return;
            }
        }
        if (gDogManager->mUnk_28 == 0) {
            return;
        }
        gDogManager->mUnk_28--;
        gDogManager->mUnk_04 = 2;
        return;
    }
    func_02043418_inline4(0, 0);
}

static inline struct DogObject *func_02043124_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

static inline s32 func_02043124_inline2(struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return 1;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_02043124_inline3(struct DogObject *a0) {
    if (func_02043124_inline2(a0)) {
        return 0;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return 0;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_02043124_inline4(void) {
    s8 v1;
    struct DogObject *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2 && !func_02043124_inline3(v2)) {
            return 0;
        }
    }
    return 1;
}

static inline void func_02043124_inline5(struct DogObject *a0, s32 a1, s16 a2) {
    a0->mSaveDataPending = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mSaveData->mUnk_18[a1] = a2;
}

void func_02043124(void) {
    s8 v1;
    struct DogObject *v2;

    if (data_02159e7c->mUnk_00 == 0) {
        if (func_02043124_inline4()) {
            for (v1 = 0; v1 < 3; v1++) {
                v2 = func_02043124_inline(v1);
                if (v2) {
                    v2->mUnk_aa = 1;
                    func_02043124_inline5(v2, 6, 0x2710);
                    if (func_02043124_inline3(v2)) {
                        v2->mUnk_a8 = 1;
                        v2->mCounters.mUnk_12 = 0;
                        v2->mUnk_f0 = 1;
                        v2->mUnk_a5 = 0;
                    }
                }
            }
        }
    }
    gDogManager->mUnk_26 = 0;
}

void func_02042f1c(void) {
    s8 v1;
    struct DogObject *v2;

    if (data_02159e7c->mUnk_00 != 0) {
        return;
    }
    if (func_020d5068() <= 0x1e) {
        return;
    }
    if (!func_02043124_inline4()) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2) {
            func_02040ea8(v2);
        }
    }
    gDogManager->mUnk_26 = 0xb4;
}

static inline u16 func_02042a40_inline(u16 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_02042a40(void) {
    s8 v1;
    struct DogObject *v2;
    s16 v3;
    struct DogManager *v4;

    v4 = gDogManager;
    if (v4->mUnk_26 == 0) {
        return;
    }
    v4->mUnk_26--;
    if (v4->mUnk_26 != 0) {
        return;
    }
    if (!func_02043124_inline4()) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2 && v2->mSaveData->mUnk_72 != 0 &&
            v2->mSaveData->mUnk_18[2] <= data_02139acc[v2->mSaveData->mUnk_10[1] - 1] + 0x3e8 &&
            func_02043124_inline3(v2)) {
            v2->mUnk_aa = 1;
            v2->mSaveDataPending = 1;
            v2->mSaveData->mUnk_18[6] = 0x2710;
            switch (v2->mUnk_8d) {
                default:
                    v3 = func_02042a40_inline(5);
                    break;
                case 3:
                    v3 = func_02042a40_inline(5) + 0xa;
                    break;
                case 4:
                    v3 = func_02042a40_inline(5) + 0x14;
                    break;
            }
            if (func_02043124_inline3(v2)) {
                func_02029190(v2, 1, 0, v3);
            }
        }
    }
}

s32 func_02042a2c(void) {
    return gDogManager->mUnk_09;
}

s32 func_020429fc(void) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = 0;
    if (v1->mUnk_09 == -1) {
        return v2;
    }
    if (v1->mUnk_40 == 1) {
        v2 = 1;
    }
    return v2;
}

s32 func_020429a4(void) {
    struct DogManager *v1;
    s32 v2;
    struct DogObject *v3;

    v1 = gDogManager;
    v2 = v1->mUnk_09;
    v3 = v2 < 0 || v2 >= 3 ? 0 : v1->mDogs[v2];
    if (v3 && v3->mState == 0x47d) {
        return 1;
    }
    return 0;
}

s32 func_020428cc(s32 a0) {
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct DogObject *v1;

    if (gDogManager->mUnk_09 == -1) {
        v2 = 0;
        v3 = data_02159e94;
        if (v3->mUnk_26 == 2 && v3->mUnk_2e == 1) {
            v2 = 1;
        }
        if (v2 != 0) {
            v1 = func_02043124_inline(a0);
            if (v1) {
                gDogManager->mUnk_09 = a0;
                gDogManager->mUnk_40 = 0;
                v1->mState = 0x478;
                v1->mUnk_a4 = 0;
                v1->mUnk_f2 = 0;
                v1->mUnk_a6 = 0;
                v1->mCounters.mUnk_16 = 0;
                v1->mUnk_a3 = 0;
                v1->mUnk_f8 = -1;
                v1->mCounters.mUnk_18 = 0;
                return 1;
            }
        }
    }
    return 0;
}

static inline struct DogObject *func_020426ec_inline2(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

s32 func_02042864(s32 a0) {
    struct DogManager *v1;
    struct DogObject *v2;

    v1 = gDogManager;
    if (a0 == v1->mUnk_09) {
        v2 = func_020426ec_inline2(a0);
        if (v2) {
            v1->mUnk_40 = v2->mSaveData->mUnk_88 * (s16) 0xa + 0x12c;
            return 1;
        }
    }
    return 0;
}

void func_02042834(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (v1->mUnk_09 == -1) {
        v1->mUnk_09 = a0;
        gDogManager->mUnk_40 = 1;
    }
}

void func_020427d4(s32 a0) {
    struct DogManager *v1;
    struct DogObject *v2;

    v1 = gDogManager;
    if (v1->mUnk_09 != -1) {
        return;
    }
    v2 = a0 < 0 || a0 >= 3 ? 0 : v1->mDogs[a0];
    if (!v2) {
        return;
    }
    v1->mUnk_09 = a0;
    gDogManager->mUnk_40 = 1;
}

static inline s32 func_020426ec_inline(void) {
    s32 v1;

    v1 = 0;
    if (gDogManager->mUnk_09 != -1 && gDogManager->mUnk_40 == 1) {
        v1 = 1;
    }
    return v1;
}

static inline void func_020426ec_inline3(struct DogObject *a0, s32 a1, s16 a2) {
    a0->mSaveDataPending = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mSaveData->mUnk_18[a1] = a2;
}

void func_020426ec(void) {
    struct DogObject *v1;

    if (!func_020426ec_inline()) {
        return;
    }
    v1 = func_020426ec_inline2(gDogManager->mUnk_09);
    if (!v1) {
        return;
    }
    func_020426ec_inline3(v1, 0, 0x1388);
    func_020426ec_inline3(v1, 1, 0);
    func_020426ec_inline3(v1, 5, 0);
    v1->mUnk_a8 = 0;
    v1->mCounters.mUnk_12 = 0;
    v1->mUnk_f0 = 0x59;
    v1->mUnk_a5 = 2;
    gDogManager->mUnk_40 = 0;
}

void func_020426b8(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (a0 != v1->mUnk_09) {
        return;
    }
    v1->mUnk_09 = -1;
    gDogManager->mUnk_40 = 0;
}

void func_0204262c(void) {
    struct DogManager *v1;
    s32 v2;
    struct DogObject *v3;

    v1 = gDogManager;
    v2 = v1->mUnk_09;
    if (v2 == -1) {
        return;
    }
    v3 = v2 < 0 || v2 >= 3 ? 0 : v1->mDogs[v2];
    if (!v3) {
        return;
    }
    v3->mUnk_a8 = 0;
    v3->mCounters.mUnk_12 = 0;
    v3->mUnk_f0 = 0x59;
    v3->mUnk_a5 = 3;
    gDogManager->mUnk_09 = -1;
    gDogManager->mUnk_40 = 0;
}

s32 func_02042618(void) {
    return gDogManager->mUnk_14;
}

static inline struct ItemObject *func_02042324_inline(s32 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

char data_02139c0c[] = "Tan_taste_b.nsbca";
struct Unk02139c20 data_02139c20 = {{0x1f, 0x1c, 0x1d, 0x1e, 0x1b, 0x20, 0x21, 0x22, 0x23}};
u16 data_02139c34[9] = {0x7d0, 0x7d0, 0x1770, 0x1770, 0x1770, 0x7d0, 0x7d0, 0x1770, 0x1770};
struct Unk01ffb34cF data_0213a07c[22] = {
    {615, 20, 1, 0}, {33, 20, 0, 0},  {33, 10, 1, 0}, {0, 10, 1, 0},  {34, 20, 1, 0}, {35, 20, 1, 0},
    {390, 5, 1, 0},  {394, 5, 1, 0},  {395, 5, 1, 0}, {387, 5, 1, 0}, {577, 5, 1, 0}, {37, 10, 1, 0},
    {37, 10, 1, 0},  {482, 5, 1, 0},  {443, 5, 1, 0}, {387, 5, 2, 0}, {376, 5, 1, 0}, {36, 10, 1, 0},
    {37, 10, 1, 0},  {36, 10, -1, 1}, {38, 10, 1, 0}, {39, 10, 1, 0},
};
char data_02139b38[] = "wink_d.nsbtp";
u16 data_02139c48[9] = {0xbb8, 0xbb8, 0x2328, 0x2328, 0x2328, 0xbb8, 0xbb8, 0x2328, 0x2328};
char data_02139b58[] = "wink_f.nsbtp";
s16 data_02139a84[5] = {0, 1, 2, 3, 3};
s16 data_02139a90[5] = {2400, 2000, 1600, 1200, 600};

void func_02042324(void) {
    s16 v1;
    s16 v8;
    s32 v2;
    s32 v3;
    struct Unk020c7c48W *v4;
    struct DogObject *v5;
    struct ItemObject *v6;
    struct Unk020c7c48W *v7;

    func_02043418();
    {
        u16 b0[3] = {3, 0x3c, 0xe10};

        for (v8 = 0; v8 < 3; v8++) {
            (&gDogManager->mUnk_38)[v8]++;
            if ((&gDogManager->mUnk_38)[v8] >= b0[v8]) {
                (&gDogManager->mUnk_38)[v8] = 0;
            }
        }
    }
    func_02042a40();
    func_020208f4();
    if (gDogManager->mUnk_40 > 1) {
        gDogManager->mUnk_40--;
    }
    gDogManager->mUnk_14 = 0;
    v2 = gDogManager->mUnk_09;
    if (v2 != -1) {
        v5 = func_020426ec_inline2(v2);
        if (v5 && (v5->mUnk_b5 & 4) != 0) {
            gDogManager->mUnk_14 = 1;
        }
    }
    v3 = gDogManager->mUnk_11;
    if (v3 != -1) {
        v4 = gDogManager->mDogLoaders[v3];
        if (func_020c7ae4(v4, gDogManager->mUnk_12) != 0) {
            func_020c7ab8(v4, gDogManager->mUnk_12);
            func_020c7a6c(v4, gDogManager->mUnk_12);
            gDogManager->mUnk_10 = 0;
            gDogManager->mUnk_11 = -1;
            gDogManager->mUnk_12 = -1;
        }
    }
    if (data_02159e7c->mUnk_00 == 3) {
        func_ov006_0215f7d8();
    }
    if (data_02159e7c->mUnk_00 == 0xc && func_ov004_0216c608() != 0) {
        v5 = func_020426ec_inline2(gDogManager->mUnk_06);
        if (v5) {
            v5->mCollisionMask &= ~2;
        }
    }
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v2 = data_02159e94->mUnk_7a;
        v6 = func_02042324_inline(v2);
        if (v6) {
            v5 = func_020426ec_inline2(gDogManager->mUnk_06);
            if (v5) {
                v5->mCollisionMask &= ~2;
            }
        }
    }
    for (v1 = 0; v1 < 3; v1++) {
        v7 = gDogManager->mDogLoaders[v1];
        if (v7) {
            func_020c7c48(v7);
        }
    }
}

void func_020422d8(void) {
    s16 v1;
    struct Unk020c7c48W *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = gDogManager->mDogLoaders[v1];
        if (v2) {
            func_020c7bb0(v2);
        }
    }
}

s32 func_020422c0(s32 a0) {
    return gDogManager->mUnk_16[a0];
}

s32 func_02042268(s32 a0) {
    struct DogManager *v1;
    struct DogManager *v2;

    v1 = gDogManager;
    if (v1->mUnk_16[a0] == -1) {
        v1->mUnk_15 = v1->mUnk_15 + 1;
        v2 = gDogManager;
        v2->mUnk_16[a0] = v2->mUnk_15;
    }
    return gDogManager->mUnk_16[a0];
}

void func_020421c4(s32 a0) {
    s16 v1;

    if (gDogManager->mUnk_16[a0] == -1) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        if (gDogManager->mUnk_16[v1] > gDogManager->mUnk_16[a0]) {
            gDogManager->mUnk_16[v1]--;
        }
    }
    gDogManager->mUnk_15--;
    gDogManager->mUnk_16[a0] = -1;
}

void func_02042120(struct Unk0207d42cB **a0, struct Unk020c9f38 *a1) {
    struct ItemObject *v1;
    s32 v2;
    struct DogManager *v3;

    v1 = func_020dcbf0(a0, 0);
    data_0214da80 = (struct Unk0203b934_108 *) v1;
    func_020ca4f4(a1, &v1->mModelObject.mNode);
    v2 = data_02159e7c->mUnk_00;
    if (v2 != 0 && v2 != 0x11 && v2 != 8 && v2 != 0x10) {
        return;
    }
    v3 = gDogManager;
    v3->mUnk_60 = func_0200c360(a0, a1);
    func_020ca4f4(a1, gDogManager->mUnk_60);
}

void func_02041ffc(struct Unk0207d42cB **a0, struct Unk020c9f38 *a1) {
    void *v1;
    struct Unk0203e3b4 *v2;
    s16 v3;
    struct DogManager *v4;

    v1 = func_020ca574(a0);
    func_020ca4b0(v1, func_02024148);
    func_020ca4f4(a1, v1);
    for (v3 = 0; v3 < 3; v3++) {
        v2 = func_020caa6c(a0, 0x8c, gDogManager->mUnk_7408);
        v2->mUnk_00.mModelFlags |= 8;
        v2->mUnk_00.mMatId = 0;
        v2->mUnk_00.mShpId = 0;
        func_020ca4b0(&v2->mUnk_00.mNode, func_0203e3b4);
        func_020ca7ac(&v2->mUnk_00, 8);
        func_020ca7a0(&v2->mUnk_00, func_020c91d0(0));
        v2->mUnk_88 = v3;
        gDogManager->mUnk_740c[v3] = v2;
        func_020ca4f4(a1, &gDogManager->mUnk_740c[v3]->mUnk_00.mNode);
    }
    v4 = gDogManager;
    v4->mUnk_7420 = func_02041bfc(a0);
    func_020ca4f4(a1, &gDogManager->mUnk_7420->mUnk_00.mNode);
}

void func_02041e98(s32 a0) {
    struct DogObject *v1;
    s16 v2;

    v1 = func_020426ec_inline2(a0);
    if (gDogManager->mUnk_1c[a0] != 0) {
        return;
    }
    if (!v1) {
        return;
    }
    func_0203e860(v1);
    func_0203e6b8(v1);
    if (v1->mSaveDataPending) {
        func_020d0454(&gDogManager->mDogSaveData[a0], a0);
        v1->mSaveDataPending = 0;
    }
    for (v2 = 0; v2 < 0x14; v2++) {
        if (v1->mEntrySavePending[v2]) {
            func_020cf924(&gDogManager->mUnk_1ab8[a0].mUnk_00[v2], a0, v2);
            func_020cf7bc(gDogManager->mUnk_64c8[a0].mUnk_00[v2], a0, v2);
            v1->mEntrySavePending[v2] = 0;
        }
    }
}

struct DogManager **func_02041de0(void) {
    s8 v1;
    struct DogObject *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_020426ec_inline2(v1);
        func_02041e98(v1);
        if (v2) {
            func_0203e5f0(v2);
        }
    }
    func_020c6e68();
    func_02043bbc();
    if (data_02159e7c->mUnk_00 == 0) {
        data_02139a48 = 0;
    }
    data_0214da80 = 0;
    gDogManager = 0;
    return &gDogManager;
}

struct Unk0203e1d4 *func_02041bfc(struct Unk0207d42cB **a0) {
    struct Unk0203e1d4 *v1;
    struct Unk0203e1d4 *v5;
    struct DogObject *v2;
    s8 v3;
    s32 v4;
    MtxFx43 b0;
    MtxFx43 b1;
    MtxFx43 b2;

    v1 = func_020caa6c(a0, 0x11c, gDogManager->mUnk_741c);
    v5 = v1;
    v1->mUnk_88 = -1;
    v1->mUnk_8a = 0;
    for (v3 = 0; v3 < 3; v3++) {
        v2 = func_020426ec_inline2(v3);
        if (v2) {
            v4 = data_0213aa1c[v2->mSaveData->mUnk_00].mUnk_28 >> 4 << 1;
            MTX_RotX43_(&b0, data_02124e64[v4], data_02124e64[v4 + 1]);
            v4 = data_0213aa1c[v2->mSaveData->mUnk_00].mUnk_2a >> 4 << 1;
            MTX_RotY43_(&b1, data_02124e64[v4], data_02124e64[v4 + 1]);
            v4 = data_0213aa1c[v2->mSaveData->mUnk_00].mUnk_2c >> 4 << 1;
            MTX_RotZ43_(&b2, data_02124e64[v4], data_02124e64[v4 + 1]);
            func_01ff810c(&b1, &b0, &v5->mUnk_8c[v3]);
            func_01ff810c(&b2, &v1->mUnk_8c[v3], &v5->mUnk_8c[v3]);
        }
    }
    func_020ca78c(&v1->mUnk_00, 0x5294);
    func_020ca778(&v1->mUnk_00, 0);
    func_020ca764(&v1->mUnk_00, 0);
    func_020ca750(&v1->mUnk_00, 0x4210);
    func_020ca73c(&v1->mUnk_00, 3);
    func_020ca9b8(&v1->mUnk_00, a0, 1);
    func_020ca4b0(&v1->mUnk_00.mNode, func_0203e1d4);
    return v1;
}

s32 func_02041be4(struct DogObject *a0) {
    return data_02139c48[a0->mUnk_8d];
}

s16 data_02139a5c[3] = {2, 0, 0};
char data_02139b18[] = "wink_b.nsbtp";
struct Unk02139e4c data_02139e4c = {{0, 2, 2, 2, 2, 2}, 2, {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1,
                                                            1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}};
u16 data_02139a9c[5] = {0x258, 0x384, 0x1e0, 0x12c, 0x384};

static inline s32 func_02041a2c_inline(s32 a0) {
    struct Unk02139a6c b0 = {{0x1388, 0x9c4, 0x1d4c, 0x1388, 0x2710}};

    return b0.mUnk_00[a0];
}

void func_02041a2c(struct DogObject *a0) {
    struct Unk020cf098 *v1;

    if (a0->mUnk_8d >= 5) {
        a0->mSaveDataPending = 1;
        a0->mSaveData->mUnk_18[2] = 0;
        if (data_02159e7c->mUnk_00 == 0x11 && a0->mSaveData->mUnk_72 == 4) {
            a0->mSaveDataPending = 1;
            a0->mSaveData->mUnk_18[5] = 0;
        }
    }
    v1 = a0->mSaveData;
    if (v1->mUnk_18[2] > data_02139acc[v1->mUnk_10[1] - 1]) {
        a0->mConditionKind = 5;
        return;
    }
    if (v1->mUnk_18[0] < data_02139ac0[v1->mUnk_10[0] - 1]) {
        a0->mConditionKind = 4;
        return;
    }
    if (v1->mUnk_18[6] > data_02139bbc[a0->mUnk_8d]) {
        a0->mConditionKind = 3;
        return;
    }
    if (v1->mUnk_18[5] > data_02139c34[a0->mUnk_8d] || v1->mUnk_88 >= func_02041a2c_inline(a0->mUnk_8e)) {
        a0->mConditionKind = 2;
        return;
    }
    if (v1->mUnk_18[1] > data_02139ba8[a0->mUnk_8d]) {
        a0->mConditionKind = 1;
    } else {
        a0->mConditionKind = 0;
    }
}

s32 func_020419ec(struct Unk020cf098 *a0) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    for (v3 = 0; v3 < 5; v3 = (s8) (v3 + 1)) {
        if (v2 <= a0->mUnk_50[(s16) v3]) {
            v2 = a0->mUnk_50[(s16) v3];
            v1 = v3;
        }
    }
    return v1;
}

static inline s32 func_02041914_inline(struct RTCTime *a0, struct Unk020cf098 *a1) {
    s32 v1;

    v1 = a1->mUnk_74;
    v1 = a0->mMinute - v1;
    return v1;
}

s32 func_02041914(struct DogObject *a0) {
    struct RTCTime *v1;
    struct Unk020cf098 *v2;
    s16 v3;
    s16 v4;
    struct Unk02139a78 b0;

    v1 = &data_0214d750->mUnk_2c;
    v2 = a0->mSaveData;
    v3 = v1->mHour - v2->mUnk_75;
    v4 = func_02041914_inline(v1, v2);
    b0 = data_02139a78;
    if (v4 < 0) {
        v4 += 0x3c;
        v3--;
    }
    if (v3 < 0) {
        v3 += 0x18;
    }
    return (s16) (v3 * 0x3c + v4) < b0.mUnk_00[a0->mUnk_8e];
}

static inline s16 func_020412ec_inline(s64 a0) {
    if (a0 < -20000) {
        a0 = -20000;
    }
    if (a0 > 20000) {
        a0 = 20000;
    }
    return a0;
}

static inline s16 func_020412ec_inline2(s16 a0) {
    if (a0 < 0) {
        a0 = 0;
    }
    if (a0 > 0x2710) {
        a0 = 0x2710;
    }
    return a0;
}

static inline void func_020412ec_inline3(struct DogObject *a0, s32 a1, s16 a2) {
    a0->mSaveDataPending = 1;
    a0->mSaveData->mUnk_18[(s16) a1] = func_020412ec_inline2(a2);
}

static inline s16 func_020412ec_inline4(struct DogObject *a0, u32 a1) {
    return a0->mSaveData->mUnk_18[(s16) a1];
}

static inline struct Unk020208f4K *func_020412ec_inline5(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 20) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

static inline void func_020412ec_inline6(struct DogObject *a0, s32 a1, s16 a2) {
    func_020412ec_inline3(a0, a1, a2);
}

static inline s32 func_020412ec_inline7(struct DogObject *a0, s32 a1, s64 a2) {
    s16 v1 = func_020412ec_inline(a2);
    s16 v2 = func_020412ec_inline4(a0, a1);
    s32 v3 = (0x2710 - v2) / 8;

    func_020412ec_inline6(a0, a1, v2 + v1);
    return v3;
}

static inline void func_020412ec_inline8(struct Unk020cf098 *a0, s16 a1) {
    a0->mUnk_88 = a1;
    if (a0->mUnk_88 < 0) {
        a0->mUnk_88 = 0;
    } else if (a0->mUnk_88 > 0x2710) {
        a0->mUnk_88 = 0x2710;
    }
}

static inline s32 func_020412ec_inline9(struct RTCTime *a0, struct Unk020cf098 *a1) {
    s32 v1;

    v1 = a1->mUnk_74;
    v1 = a0->mMinute - v1;
    return v1;
}

static inline s16 func_020412ec_inline10(s16 a0, s64 a1) {
    if (a1 > 7500) {
        a0 = 2500;
    } else {
        a0 -= a1;
    }
    if (a0 < 2500) {
        a0 = 2500;
    }
    return a0;
}

static inline void func_020412ec_inline11(struct DogObject *a0, s32 a1, s64 a2) {
    s16 v1 = func_020412ec_inline(a2);

    func_020412ec_inline3(a0, a1, func_020412ec_inline4(a0, a1) + v1);
}

void func_020412ec(struct DogObject *a0, s64 a1) {
    s64 v1 = a1 / 60;
    s64 v2 = v1 / 60;
    s32 v3;
    s32 v4;

    {
        struct RTCTime *v5 = &data_0214d750->mUnk_2c;
        struct Unk020cf098 *v6 = a0->mSaveData;
        s16 v7 = v5->mHour - v6->mUnk_75;
        s16 v8 = func_020412ec_inline9(v5, v6);
        struct Unk02139a78 b9 = data_02139a78;

        if (v8 < 0) {
            v8 += 60;
            v7--;
        }
        if (v7 < 0) {
            v7 += 24;
        }
        if ((s16) (v7 * 60 + v8) < b9.mUnk_00[a0->mUnk_8e]) {
            a0->mSaveDataPending = 1;
            a0->mSaveData->mUnk_18[2] = 0x2710;
        }
    }
    func_020412ec_inline11(a0, 7, -v1);
    v4 = func_020412ec_inline7(a0, 3, v1 * 8);
    v3 = func_020412ec_inline7(a0, 4, v1 * 8);
    func_020412ec_inline11(a0, 6, a1 * 4);
    if (v4 < v1 || v3 < v1) {
        s64 v10;
        s16 v11;

        if (v4 < v3) {
            v10 = (v1 - v4) * 3;
        } else {
            v10 = (v1 - v3) * 3;
        }
        if (v10 < 0) {
            v10 = 0;
        }
        if (v10 > 20000) {
            v10 = 20000;
        }
        a0->mSaveDataPending = 1;
        v11 = a0->mSaveData->mUnk_88 + (s16) v10;
        if (v11 < 0) {
            func_020412ec_inline8(a0->mSaveData, 0);
        } else if (v11 >= 0x2710) {
            func_020412ec_inline8(a0->mSaveData, 0x2710);
        } else {
            func_020412ec_inline8(a0->mSaveData, v11);
        }
    }
    {
        s64 v12 = v2 * 6;
        s16 i;

        for (i = 0; i < 6; i++) {
            s16 v11 = func_020412ec_inline4(a0, i + 8);

            if (v11 > 2500) {
                func_020412ec_inline3(a0, i + 8, func_020412ec_inline10(v11, v12));
            }
        }
        for (i = 0; i < 4; i++) {
            s16 v11 = func_020412ec_inline4(a0, i + 14);

            if (v11 > 2500) {
                func_020412ec_inline3(a0, i + 14, func_020412ec_inline10(v11, v12));
            }
        }
        for (i = 0; i < 20; i++) {
            struct Unk020208f4K *v6 = func_020412ec_inline5(a0, i);

            if (v6 != 0) {
                s16 v11 = v6->mUnk_02;

                if (v11 > 2500) {
                    if (v12 > 7500) {
                        v11 = 2500;
                    } else {
                        v11 -= v12;
                    }
                    a0->mSaveDataPending = 1;
                    if (v11 < 2500) {
                        v11 = 2500;
                    }
                    v6->mUnk_02 = v11;
                }
            }
        }
    }
}

void func_02041288(struct DogObject *a0) {
    u8 *v1;

    v1 = &a0->mSaveDataPending;
    *v1 = 1;
    a0->mSaveData->mUnk_18[0] = 0x2710;
    *v1 = 1;
    a0->mSaveData->mUnk_18[2] = 0;
    *v1 = 1;
    a0->mSaveData->mUnk_18[1] = 0x2710;
    *v1 = 1;
    a0->mSaveData->mUnk_18[5] = 0;
    *v1 = 1;
    a0->mSaveData->mUnk_18[6] = 0;
}

static inline void func_020410e8_inline(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;
    s16 v3;

    v1 = a0->mBaseDogReactionLevels[a1];
    v2 = v1 + 0x1388;
    v3 = v1 + 0xffffec78;
    if (a2 > v2) {
        a2 = v2;
    }
    if (a2 < v3) {
        a2 = v3;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    a0->mDogReactionLevels[a1] = a2;
}

static inline s32 func_020410e8_inline2(s32 a0) {
    return (&data_02159e7c->mUnk_20)[(s16) a0].mUnk_10;
}

s32 func_020410e8(struct DogObject *a0) {
    s8 v2;
    s32 v1;

    v1 = 1;
    for (v2 = 0; v2 < 3; v2++) {
        switch (func_020410e8_inline2(v2)) {
            case 0:
                func_020410e8_inline(a0, v2, 0);
                v1 = 0;
                break;
            case 1:
                func_020410e8_inline(a0, v2, 0x1388);
                break;
            case 2:
                func_020410e8_inline(a0, v2, 0x2710);
                v1 = 2;
                break;
        }
    }
    return v1;
}

void func_0204103c(struct DogObject *a0) {
    s32 v1;
    u8 *v2;

    a0->mUnk_488 = 0;
    v1 = func_020410e8(a0);
    switch (v1) {
        default:
            if (v1 == 2) {
                a0->mUnk_488 = a0->mUnk_488 + 1;
            }
            break;
        case 1:
            a0->mUnk_488 = a0->mUnk_488 + 2;
            break;
        case 0:
            a0->mUnk_488 = a0->mUnk_488 + 3;
            break;
    }
    v2 = &a0->mSaveDataPending;
    *v2 = 1;
    a0->mSaveData->mUnk_18[0] = 0x2710;
    *v2 = 1;
    a0->mSaveData->mUnk_18[2] = 0;
    *v2 = 1;
    a0->mSaveData->mUnk_18[6] = 0;
    *v2 = 1;
    a0->mSaveData->mUnk_18[1] = 0;
    *v2 = 1;
    a0->mSaveData->mUnk_18[5] = 0;
}

void func_02040ea8(struct DogObject *a0) {
    s64 v1;
    struct DogManager *v2;
    s32 v3;
    s16 v4;
    struct DogManager *v5;
    s32 v6;
    s16 v7;
    s32 v8;
    struct DogManager *v9;
    s32 v10;

    v1 = func_020d5068();
    func_020412ec(a0, v1);
    v2 = gDogManager;
    v3 = v2->mRandomSeed * 0x10dcd + 1;
    v4 = (u16) (v3 & 0xfff);
    v2->mRandomSeed = v3;
    a0->mPos.x = MUL_FIXED12_ROUNDED(v4, 0x14000) - 0xa000;
    a0->mPos.y = 0;
    v5 = gDogManager;
    v6 = v5->mRandomSeed * 0x10dcd + 1;
    v5->mRandomSeed = v6;
    v7 = (u16) (v6 & 0xfff);
    a0->mPos.z = MUL_FIXED12_ROUNDED(v7, 0x14000) - 0xa000;
    func_02041a2c(a0);
    v8 = a0->mConditionKind;
    switch (v8) {
        case 0:
        case 1:
        case 2:
        case 3:
            a0->mState = 0x257;
            return;
        case 4:
            a0->mState = a0->mDogIndex + 4;
            return;
        case 5:
            v9 = gDogManager;
            v10 = v9->mRandomSeed * 0x10dcd + 1;
            v9->mRandomSeed = v10;
            a0->mState = (a0->mDogIndex << 1) + 7 + (u16) ((u32) (v10 << 0x10) >> 0x1f);
            return;
        default:
            return;
    }
}

void func_02040e48(struct Unk02040e48 *a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mUnk_10c = (u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) + 0x3c;
}

static inline void func_0203ec80_inline(struct Unk02027f7cD *a0) {
    struct Unk0214d750B *v5 = data_0214d750;
    struct RTCTime *v4 = &v5->mUnk_2c;
    struct RTCDate *v3 = &v5->mUnk_1c;

    a0->mUnk_10[5] = v3->mYear;
    a0->mUnk_10[4] = v3->mMonth;
    a0->mUnk_10[3] = v3->mDay;
    a0->mUnk_10[2] = v4->mHour;
    a0->mUnk_10[1] = v4->mMinute;
    a0->mUnk_10[0] = v4->mSecond;
    a0->mUnk_10[6] = 0;
    a0->mUnk_10[7] = 0;
}

static inline s32 func_0203ec80_inline2(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline struct Unk020cf098 *func_0203ec80_inline3(s32 i) {
    return (s8) gDogManager->mUnk_19[i] != 0 ? &gDogManager->mDogSaveData[(u32) i] : NULL;
}

static inline s32 func_0203ec80_inline4(void) {
    s32 v1 = gDogManager->mRandomSeed * 0x10dcd + 1;

    gDogManager->mRandomSeed = v1;
    return v1;
}

static inline u16 func_0203ec80_inline5(u32 a0) {
    return (u16) (((u16) func_0203ec80_inline4() * a0) >> 16);
}

static inline s32 func_0203ec80_inline6(void) {
    s16 v1 = (u16) (func_0203ec80_inline4() & 0xfff);

    return func_0203ec80_inline2(v1, 0x14000) - 0xa000;
}

static inline struct Unk020208f4K *func_0203ec80_inline7(struct DogObject *a0, s32 i) {
    if (i < 0 || i >= 0x14) {
        return NULL;
    }
    return &a0->mSaveData->mUnk_90[(s16) i];
}

static inline void func_0203ec80_inline8(struct DogObject *a0, s32 a1, s32 a2) {
    struct Unk0203ec80F *v1 = func_0200c488(a1, a2);

    if (v1 != NULL) {
        a0->mPos = v1->mUnk_08;
        a0->mFrontAxis.x = data_02124e64[(v1->mUnk_04 >> 4) * 2];
        a0->mFrontAxis.y = 0;
        a0->mFrontAxis.z = data_02124e64[(v1->mUnk_04 >> 4) * 2 + 1];
    }
}

static inline void func_0203ec80_inline9(struct DogObject *a0) {
    a0->mPos.x = func_0203ec80_inline6();
    a0->mPos.y = 0;
    a0->mPos.z = func_0203ec80_inline6();
}

static inline void func_0203ec80_inline10(struct DogObject *a0, s32 i, s32 a2) {
    a0->mSaveDataPending = 1;
    a0->mSaveData->mUnk_18[i] = a2;
}

static inline void func_0203ec80_inline11(s8 a0) {
    struct DogManager *v1 = gDogManager;

    if (v1->mUnk_07 == -1) {
        v1->mUnk_08 = a0;
        v1->mUnk_07 = v1->mUnk_08;
    }
}

static inline void func_0203ec80_inline12(struct DogObject *a0) {
    func_02041a2c(a0);
    switch (a0->mConditionKind) {
        case 0:
        case 1:
        case 2:
        case 3:
            a0->mState = 0x257;
            break;
        case 4:
            a0->mState = a0->mDogIndex + 4;
            break;
        case 5:
            a0->mState = a0->mDogIndex * 2 + 7 + func_0203ec80_inline5(2);
            break;
    }
}

static inline void func_0203ec80_inline13(s8 a0) {
    if (gDogManager->mUnk_09 == -1) {
        gDogManager->mUnk_09 = a0;
        gDogManager->mUnk_40 = 0;
    }
}

static inline void func_0203ec80_inline14(struct Unk020cf098 *a0, s32 a1) {
    s16 v1 = a0->mUnk_88 + a1;

    if (v1 < 0) {
        a0->mUnk_88 = 0;
        if (a0->mUnk_88 < 0) {
            a0->mUnk_88 = 0;
        } else if (a0->mUnk_88 > 0x2710) {
            a0->mUnk_88 = 0x2710;
        }
    } else if (v1 >= 0x2710) {
        a0->mUnk_88 = 0x2710;
        if (a0->mUnk_88 < 0) {
            a0->mUnk_88 = 0;
        } else if (a0->mUnk_88 > 0x2710) {
            a0->mUnk_88 = 0x2710;
        }
    } else {
        a0->mUnk_88 = v1;
        if (a0->mUnk_88 < 0) {
            a0->mUnk_88 = 0;
        } else if (a0->mUnk_88 > 0x2710) {
            a0->mUnk_88 = 0x2710;
        }
    }
}

static inline s16 func_0203ec80_inline18(struct Unk020cf098 *a0, s32 i) {
    return a0->mUnk_50[(s16) i];
}

static inline s8 func_0203ec80_inline15(struct Unk020cf098 *a0) {
    s8 i;
    s8 v1 = 0;
    s32 v2 = 0;

    for (i = 0; i < 5; i++) {
        s16 v3 = func_0203ec80_inline18(a0, i);

        if (v2 <= v3) {
            v2 = v3;
            v1 = i;
        }
    }
    return v1;
}

static inline void func_0203ec80_inline16(Vec3 *a0, s32 x, s32 y, s32 z) {
    a0->x = x;
    a0->y = y;
    a0->z = z;
}

static inline struct Unk020d9938C *func_0203ec80_inline17(s32 i) {
    return &(&data_02159e7c->mUnk_20)[(s16) i];
}

void func_0203ec80(struct Unk0203ec80E *a0, s32 a1) {
    s16 v16;
    s16 v13;
    s16 i;
    struct DogObject *v5;
    struct Unk020c95fcV *v3;
    struct Unk020c93d4 *v4;
    s32 v6;
    s32 v7;
    struct Unk020d0668 v17;

    if (a1 == 0) {
        v5 = a0->mUnk_94;
        v5->mSaveData = func_0203ec80_inline3(a0->mUnk_78);
        func_020ca4b0(&v5->mModelObject.mNode, func_01ffb34c);
        func_020ca7d8(&v5->mModelObject, 2, (s32(*)()) func_01ffb034);
        func_020ca7d8(&v5->mModelObject, 3, (s32(*)()) func_01ffad94);
        func_020ca7d8(&v5->mModelObject, 4, (s32(*)()) func_01ffabf4);
        func_020ca7d8(&v5->mModelObject, 5, (s32(*)()) func_01ffabc0);
        func_020ca7d8(&v5->mModelObject, 6, (s32(*)()) func_01ffb024);
        func_020ca7d8(&v5->mModelObject, 7, (s32(*)()) func_01ffad84);
        func_020ca7d8(&v5->mModelObject, 8, (s32(*)()) func_01ffabe4);
        func_020ca7d8(&v5->mModelObject, 9, (s32(*)()) func_01ffab98);
        func_020ca7d8(&v5->mModelObject, 0xa, (s32(*)()) func_01ffa590);
        func_020ca7d8(&v5->mModelObject, 0xb, (s32(*)()) func_01ffa10c);
        func_020ca7d8(&v5->mModelObject, 0xc, (s32(*)()) func_01ff9b1c);
        switch (data_0213aa1c[v5->mSaveData->mUnk_00].mUnk_11) {
            case 0:
                func_020ca7d8(&v5->mModelObject, 0xd, (s32(*)()) func_01ff9418);
                func_020ca7d8(&v5->mModelObject, 0xe, (s32(*)()) func_01ff93f8);
                func_020ca7d8(&v5->mModelObject, 0xf, (s32(*)()) func_01ff9408);
                func_020ca7d8(&v5->mModelObject, 0x10, (s32(*)()) func_01ff93e8);
                break;
            case 1:
            case 2:
            case 3:
                func_020ca7d8(&v5->mModelObject, 0xd, (s32(*)()) func_01ff9418);
                func_020ca7d8(&v5->mModelObject, 0xf, (s32(*)()) func_01ff9408);
                break;
        }
        func_020ca7d8(&v5->mModelObject, 0x11, (s32(*)()) func_01ff93c0);
        func_020ca7d8(&v5->mModelObject, 0x12, (s32(*)()) func_01ff92c0);
        func_020ca7d8(&v5->mModelObject, 0x16, (s32(*)()) func_01ff929c);
        func_020ca7d8(&v5->mModelObject, 0x1a, (s32(*)()) func_01ff9274);
        switch (data_0213aa1c[v5->mSaveData->mUnk_00].mUnk_13) {
            case 0:
                func_020ca7d8(&v5->mModelObject, 0x1b, (s32(*)()) func_01ff8e40);
                break;
            case 1:
                func_020ca7d8(&v5->mModelObject, 0x1b, (s32(*)()) func_01ff8e40);
                func_020ca7d8(&v5->mModelObject, 0x1c, (s32(*)()) func_01ff8aa0);
                break;
            case 2:
                func_020ca7d8(&v5->mModelObject, 0x1b, (s32(*)()) func_01ff8e40);
                func_020ca7d8(&v5->mModelObject, 0x1c, (s32(*)()) func_01ff8aa0);
                func_020ca7d8(&v5->mModelObject, 0x1d, (s32(*)()) func_01ff8a30);
                break;
        }
        v5->mModelObject.mModelFlags |= 4;
        v5->mModelObject.mModelFlags |= 0x10;
        func_020ca78c(&v5->mModelObject, 0x5294);
        func_020ca778(&v5->mModelObject, 0);
        func_020ca764(&v5->mModelObject, 0);
        func_020ca750(&v5->mModelObject, 0x4210);
        func_020ca73c(&v5->mModelObject, 3);
        v7 = v5->mSaveData->mUnk_08;
        v5->mModelObject.mScale.x = v7;
        v5->mModelObject.mScale.y = v7;
        v5->mModelObject.mScale.z = v7;
        v5->mDogIndex = a0->mUnk_78;
        v5->mUnk_e8 = a0->mUnk_7a & 0xff;
        v5->mUnk_948 = 0;
        v5->mUnk_b9 = 0;
        v5->mUnk_b8 = 0;
        v5->mStateLookMode = 0;
        for (i = 0; i < 4; i++) {
            v5->mNextAnimIds[i] = -1;
            v5->mUnk_15a[i] = -1;
            v5->mAnimIds[i] = -1;
            v5->mUnk_16a[i] = 0;
            v5->mUnk_172[i] = 0;
            v5->mUnk_ca[i] = 0;
            v5->mUnk_ce[i] = 0;
            v5->mUnk_c6[i] = 0;
            v5->mUnk_be[i] = 0;
            v5->mUnk_c2[i] = 0;
            v5->mUnk_ba[i] = 0;
            v5->mUnk_17c[i] = 0;
        }
        v5->mAnimFrameIndex = 0;
        v5->mMouthAnimFrameIndex = 0;
        v5->mBaseAnimId = 0;
        v5->mUnk_14c = 0;
        v5->mUnk_ad = 0;
        if (v5->mLookMode != 0 && (u32) ((s8) (v5->mConditionKind - 4) & 0xff) <= 1) {
            v5->mLookMode = 1;
        } else {
            v5->mLookMode = 0;
        }
        v5->mUnk_95 = 0;
        v5->mUnk_96 = 0;
        v5->mUnk_98 = 0;
        v5->mUnk_99 = 0;
        v5->mUnk_9a = 0;
        v5->mUnk_9b = 0;
        v5->mUnk_9c = 0;
        v5->mWinkKind = 0;
        v5->mUnk_9d = 0;
        v5->mUnk_9e = 0;
        v5->mUnk_9f = 0;
        v5->mUnk_b7 = 0;
        v5->mUnk_f0 = 0x6f;
        v5->mUnk_a5 = 0;
        v5->mUnk_a3 = 0;
        v5->mUnk_f8 = -1;
        v5->mUnk_a4 = 0;
        v5->mUnk_f2 = 0;
        v5->mUnk_f4 = 0;
        v5->mUnk_a6 = 0;
        v5->mUnk_a7 = 0;
        v5->mUnk_f6 = -1;
        v5->mPendingEventKind = 0;
        v5->mUnk_b1 = 0;
        v5->mUnk_b2 = 0;
        v5->mUnk_12a = 0;
        v5->mHeldItem = 0;
        v5->mUnk_12e = 0;
        v5->mStateFrames = 0;
        v5->mUnk_fe = 0;
        v5->mCounters.mUnk_00 = 0;
        v5->mCounters.mUnk_02 = 0;
        v5->mCounters.mUnk_04 = 0;
        v5->mCounters.mUnk_06 = 0;
        v5->mCounters.mUnk_08 = 0;
        v5->mCounters.mUnk_0a = 0;
        v5->mUnk_ae = 1;
        v5->mCounters.mUnk_0c = func_0203ec80_inline5(0x1e) + 0x3c;
        v5->mCounters.mUnk_0e = 0;
        v5->mCounters.mUnk_10 = 0;
        v5->mCounters.mUnk_12 = 0;
        v5->mCounters.mUnk_14 = 0;
        v5->mCounters.mUnk_16 = 0;
        v5->mCounters.mUnk_18 = 0;
        v5->mCounters.mUnk_1a = 0;
        v5->mCounters.mUnk_1c = 0;
        v5->mCounters.mUnk_1e = 0;
        v5->mUnk_120 = 0;
        v5->mUnk_284 = 0;
        v5->mUnk_288 = 0;
        if (data_0213aa1c[v5->mSaveData->mUnk_00].mUnk_10 == 0) {
            v5->mUnk_28c = 0;
        } else {
            v5->mUnk_28c = -0x570;
        }
        v5->mUnk_290 = 0x1000;
        v5->mUnk_294 = 0x1000;
        v5->mUnk_130 = -1;
        v5->mUnk_298 = 0;
        func_0203ec80_inline16(&v5->mSideAxis, v5->mModelObject.mModelMtx.mRows[0].x,
                               v5->mModelObject.mModelMtx.mRows[0].y, v5->mModelObject.mModelMtx.mRows[0].z);
        func_0203ec80_inline16(&v5->mUpAxis, v5->mModelObject.mModelMtx.mRows[1].x,
                               v5->mModelObject.mModelMtx.mRows[1].y, v5->mModelObject.mModelMtx.mRows[1].z);
        func_0203ec80_inline16(&v5->mFrontAxis, v5->mModelObject.mModelMtx.mRows[2].x,
                               v5->mModelObject.mModelMtx.mRows[2].y, v5->mModelObject.mModelMtx.mRows[2].z);
        v7 = v5->mSaveData->mUnk_08;
        MTX_Scale43_((u8 *) &v5->mUnk_1b0, v7, v7, v7);
        func_01ff810c(&v5->mModelObject.mModelMtx, &v5->mUnk_1b0, &v5->mWorldMtx);
        func_0203ec80_inline16(&v5->mWorldMtx.mRows[3], v5->mModelObject.mPos.x, v5->mModelObject.mPos.y,
                               v5->mModelObject.mPos.z);
        func_02066fe4(&v5->mModelObject.mModelMtx, &v5->mUnk_210);
        func_0203ec80_inline16(&v5->mUnk_210.mRows[3], -v5->mModelObject.mPos.x, -v5->mModelObject.mPos.y,
                               -v5->mModelObject.mPos.z);
        v5->mMoveState = 1;
        v5->mUnk_a1 = 0;
        v5->mSpeed = 0;
        v5->mTurnSpeed = 0;
        v5->mTurnFactor = 0;
        v5->mTurnAnimOffset = 0;
        v5->mUnk_ab = 0;
        v5->mDecayFactor = 0;
        v5->mCurrentSpeed = 0;
        v5->mCurrentTurnSpeed = 0;
        v5->mCurrentDecayFactor = 0;
        v5->mGravity = -0x148;
        v5->mVelocity.x = 0;
        v5->mVelocity.y = 0;
        v5->mVelocity.z = 0;
        v5->mMoveTargetPos.x = 0;
        v5->mMoveTargetPos.y = 0;
        v5->mMoveTargetPos.z = 0;
        v5->mFaceTargetPos.x = 0;
        v5->mFaceTargetPos.y = 0;
        v5->mFaceTargetPos.z = 0;
        v5->mUnk_348[1].x = 0;
        v5->mUnk_348[1].y = 0;
        v5->mUnk_348[1].z = 0;
        v5->mPos.x = 0;
        v5->mPos.y = 0;
        v5->mPos.z = 0;
        v5->mPrevPos.x = 0;
        v5->mPrevPos.y = 0;
        v5->mPrevPos.z = 0;
        v5->mPosChange.x = 0;
        v5->mPosChange.y = 0;
        v5->mPosChange.z = 0;
        v5->mSoundPos.x = 0;
        v5->mSoundPos.y = 0;
        v5->mSoundPos.z = 0;
        v5->mCollisionPos.x = 0;
        v5->mCollisionPos.y = 0;
        v5->mCollisionPos.z = 0;
        v5->mUnk_2c4.x = 0;
        v5->mUnk_2c4.y = 0;
        v5->mUnk_2c4.z = 0;
        v5->mUnk_2d0.x = 0;
        v5->mUnk_2d0.y = 0;
        v5->mUnk_2d0.z = 0;
        v5->mUnk_2dc.x = 0;
        v5->mUnk_2dc.y = 0;
        v5->mUnk_2dc.z = 0;
        v5->mUnk_2e8.x = 0;
        v5->mUnk_2e8.y = 0;
        v5->mUnk_2e8.z = 0;
        v5->mUnk_33c.x = 0;
        v5->mUnk_33c.y = 0;
        v5->mUnk_33c.z = 0;
        v5->mUnk_348[0].x = 0;
        v5->mUnk_348[0].y = 0;
        v5->mUnk_348[0].z = 0;
        v5->mUnk_360.x = 0;
        v5->mUnk_360.y = 0;
        v5->mUnk_360.z = 0;
        v5->mUnk_36c.x = 0;
        v5->mUnk_36c.y = 0;
        v5->mUnk_36c.z = 0;
        v5->mUnk_378.x = 0;
        v5->mUnk_378.y = 0;
        v5->mUnk_378.z = 0;
        v5->mUnk_384.x = 0;
        v5->mUnk_384.y = 0;
        v5->mUnk_384.z = 0;
        v5->mUnk_490.x = 0;
        v5->mUnk_490.y = 0;
        v5->mUnk_490.z = 0;
        v5->mUnk_390.x = 0;
        v5->mUnk_390.y = 0;
        v5->mUnk_390.z = 0;
        v5->mUnk_39c.x = 0;
        v5->mUnk_39c.y = 0;
        v5->mUnk_39c.z = 0;
        v5->mUnk_3a8.x = 0;
        v5->mUnk_3a8.y = 0;
        v5->mUnk_3a8.z = 0;
        v5->mLookTargetPos.x = 0;
        v5->mLookTargetPos.y = 0;
        v5->mLookTargetPos.z = 0;
        v5->mUnk_7cc.x = 0;
        v5->mUnk_7cc.y = 0;
        v5->mUnk_7cc.z = 0;
        v5->mUnk_7d8.x = 0;
        v5->mUnk_7d8.y = 0;
        v5->mUnk_7d8.z = 0;
        v5->mUnk_7e4.x = 0;
        v5->mUnk_7e4.y = 0;
        v5->mUnk_7e4.z = 0;
        v5->mUnk_7f0.x = 0;
        v5->mUnk_7f0.y = 0;
        v5->mUnk_7f0.z = 0;
        v5->mUnk_7fc.x = 0;
        v5->mUnk_7fc.y = 0;
        v5->mUnk_7fc.z = 0;
        v5->mUnk_450 = 0;
        v5->mUnk_454 = 0;
        v5->mUnk_458 = 0x1000;
        v5->mUnk_45c = 0x1000;
        v5->mUnk_460 = 0x1000;
        v5->mConditionKind = 0;
        v5->mStateConditionKind = 0;
        v5->mUnk_8d = 0;
        v5->mUnk_8e = 0;
        v5->mUnk_89 = -1;
        v5->mUnk_8a = -1;
        v5->mSaveDataPending = 0;
        for (i = 0; i < 0x14; i++) {
            v5->mEntrySavePending[i] = 0;
        }
        v5->mUnk_a9 = 0xf;
        v5->mTargetId = -1;
        for (i = 0; i < 2; i++) {
            v5->mRecentTargetIds[i] = -1;
            v5->mRecentTargetTimers[i] = 0;
        }
        v5->mUnk_29c = 0;
        v5->mUnk_b6 = 0;
        v5->mUnk_b3 = 0;
        v5->mUnk_b4 = 0;
        v5->mUnk_b5 = 0;
        MTX_Identity43_(&v5->mUnk_49c);
        MTX_Identity43_(&v5->mUnk_4cc);
        MTX_Identity43_(&v5->mUnk_4fc);
        MTX_Identity43_(&v5->mUnk_52c);
        MTX_Identity43_(&v5->mUnk_55c);
        for (v13 = 0; v13 < 2; v13++) {
            v5->mUnk_8f[v13] = 0;
            v5->mUnk_91[v13] = 0;
            v5->mUnk_438[v13] = 0x1000;
            v5->mUnk_440[v13] = 0x1000;
            v5->mUnk_448[v13] = 0x1000;
            v5->mTouchPoints[v13].x = 0;
            v5->mTouchPoints[v13].y = 0;
            v5->mTouchPoints[v13].z = 0;
            v5->mUnk_30c[v13].x = 0;
            v5->mUnk_30c[v13].y = 0;
            v5->mUnk_30c[v13].z = 0;
            v5->mUnk_324[v13].x = 0;
            v5->mUnk_324[v13].y = 0;
            v5->mUnk_324[v13].z = 0;
            v5->mUnk_3c0[v13].x = 0;
            v5->mUnk_3c0[v13].y = 0;
            v5->mUnk_3c0[v13].z = 0;
            v5->mUnk_3f0[v13].x = 0;
            v5->mUnk_3f0[v13].y = 0;
            v5->mUnk_3f0[v13].z = 0;
            v5->mUnk_3d8[v13].x = 0;
            v5->mUnk_3d8[v13].y = 0;
            v5->mUnk_3d8[v13].z = 0;
            v5->mUnk_408[v13].x = 0;
            v5->mUnk_408[v13].y = 0;
            v5->mUnk_408[v13].z = 0;
            MTX_Identity43_(&v5->mUnk_64c[v13]);
            MTX_Identity43_(&v5->mUnk_58c[v13]);
            MTX_Identity43_(&v5->mUnk_5ec[v13]);
            MTX_Identity43_(&v5->mUnk_6ac[v13]);
            MTX_Identity43_(&v5->mUnk_70c[v13]);
        }
        v5->mUnk_808 = 0;
        for (i = 0; i < 3; i++) {
            v5->mUnk_80c[i] = 0;
        }
        v5->mUnk_420.x = 0;
        v5->mUnk_420.y = 0;
        v5->mUnk_420.z = 0;
        v5->mUnk_42c.x = 0;
        v5->mUnk_42c.y = 0;
        v5->mUnk_42c.z = 0;
        MTX_Identity43_(&v5->mUnk_76c);
        MTX_Identity43_(&v5->mUnk_79c);
        v5->mUnk_818 = 0;
        v5->mUnk_12c = v5->mSaveData->mUnk_64e;
        v5->mUnk_a8 = 0;
        v5->mUnk_918 = 0;
        v5->mCollisionMask = 0x10;
        v5->mCollisionFlags = 0;
        v5->mPushPriority = 1;
        v5->mPushOffset.x = 0;
        v5->mPushOffset.y = 0;
        v5->mPushOffset.z = 0;
        for (i = 0; i < 8; i++) {
            (&v5->mStep)[i] = 0;
        }
        v5->mUnk_484 = 0;
        v5->mUnk_488 = 0;
        v5->mUnk_48c = 0;
        v5->mUnk_122 = 0;
        v5->mUnk_124 = 0;
        v5->mUnk_126 = 0;
        v5->mUnk_128 = 0;
        v5->mUnk_aa = 0;
        func_02009b0c(v5);
        func_0202321c(v5);
        for (i = 0; i < 3; i++) {
            v5->mDogReactionLevels[i] = 0x1388;
            v5->mBaseDogReactionLevels[i] = 0x1388;
            if (i != v5->mDogIndex) {
                s16 v11;
                s16 v12;
                s32 v14;
                struct Unk020cf098 *v15;
                struct Unk020d0304 *v18;

                v14 = 0;
                v15 = func_0203ec80_inline3(i);
                if (func_0203ec80_inline3(i) != NULL) {
                    v18 = &v15->mUnk_640B;
                    func_020d0668(&v17);
                    for (v11 = 0; v11 < 0x10; v11++) {
                        struct Unk02027f7cD *v10 = &v5->mSaveData->mUnk_650[v11];

                        if (v10 != NULL) {
                            if (v10->mUnk_00.mUnk_00.mUnk_00 == v18->mUnk_00.mUnk_00 &&
                                v10->mUnk_00.mUnk_00.mUnk_04 == v18->mUnk_00.mUnk_04 &&
                                v10->mUnk_00.mUnk_08 == v18->mUnk_08 && v10->mUnk_00.mUnk_0a == v18->mUnk_0a) {
                                func_0203ec80_inline(v10);
                                v5->mDogReactionLevels[i] = v10->mUnk_0e;
                                v5->mBaseDogReactionLevels[i] = v10->mUnk_0c;
                                v14 = 1;
                            }
                            if ((v17.mUnk_00 == 0 && v17.mUnk_04 == 0) ||
                                func_020d058c((struct Unk020d0668 *) v10->mUnk_10, &v17) != 0) {
                                v12 = v11;
                                v17 = *(struct Unk020d0668 *) v10->mUnk_10;
                            }
                        }
                    }
                    if (v14 == 0) {
                        struct Unk02027f7cD *v10 = &v5->mSaveData->mUnk_650[v12];

                        if (v10 != NULL) {
                            vu16 z = 0;

                            MIi_CpuClear16(z, v10, sizeof(*v10));
                            v10->mUnk_00 = *v18;
                            v5->mBaseDogReactionLevels[i] = func_0203ec80_inline5(0x2710);
                            v5->mDogReactionLevels[i] = v5->mBaseDogReactionLevels[i];
                            v10->mUnk_0c = v5->mDogReactionLevels[i];
                            v10->mUnk_0e = v10->mUnk_0c;
                            func_0203ec80_inline(v10);
                        }
                    }
                }
            }
        }
        switch (data_02159e7c->mUnk_00) {
            default:
                func_0203ec80_inline9(v5);
                v5->mState = 0x257;
                break;
            case 0x11:
                func_0203ec80_inline10(v5, 0, 0x2710);
                func_0203ec80_inline10(v5, 6, 0);
                func_0203ec80_inline10(v5, 2, 0);
                func_0203ec80_inline10(v5, 1, 0);
                func_0203ec80_inline10(v5, 5, 0);
                switch (v5->mSaveData->mUnk_72) {
                    case 2:
                        func_0203ec80_inline9(v5);
                        v5->mState = 0x477;
                        break;
                    case 4: {
                        Vec3 v8;
                        s32 v14;
                        s32 v11;

                        func_020a5c2c(&v8);
                        v14 = FX_Atan2Idx(v8.x, v8.z) >> 4;
                        v11 = data_02159e78->mUnk_0c - 0x2008;
                        v5->mPos.x = func_0203ec80_inline2(v11, data_02124e64[v14 * 2]);
                        v5->mPos.y = 0;
                        v5->mPos.z = func_0203ec80_inline2(v11, data_02124e64[v14 * 2 + 1]);
                        v5->mTargetId = 0xa;
                        func_020dc2bc(data_0214da80, v5->mDogIndex);
                        func_0203ec80_inline11(v5->mDogIndex);
                        v5->mState = 0xec;
                        break;
                    }
                }
                break;
            case 0:
                if (v5->mSaveData->mUnk_72 == 0) {
                    v5->mState = 0x256;
                } else if (data_02139a48 != 0) {
                    func_020412ec(v5, func_020ce618());
                    func_0203ec80_inline9(v5);
                    func_0203ec80_inline12(v5);
                } else if (func_0203ec80_inline17(v5->mDogIndex)->mUnk_00 & 4) {
                    func_0203ec80_inline13(v5->mDogIndex);
                    v5->mState = 0x479;
                    if (data_02159e7c->mUnk_14 >= 0x2329) {
                        v5->mCounters.mUnk_10 = 0x13;
                    }
                } else {
                    func_0203ec80_inline9(v5);
                    func_0203ec80_inline12(v5);
                }
                break;
            case 3:
                func_02041288(v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mState = 0x4d3;
                v5->mUnk_89 = 0;
                v5->mCollisionMask |= 5;
                func_020a5900(v5->mUnk_89);
                break;
            case 1:
                func_02041288(v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mTargetId = 0xa;
                v5->mState = 0x394;
                break;
            case 4:
                func_02041288(v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mTargetId = 0xa;
                func_0203ec80_inline11(v5->mDogIndex);
                v5->mState = 0x394;
                break;
            case 0x8003:
                func_02041288(v5);
                func_0203ec80_inline8(v5, 0, 0);
                v5->mState = 0;
                v5->mCollisionMask |= 2;
                break;
            case 8:
                func_0203ec80_inline8(v5, 0, 0);
                v5->mTargetId = 0xa;
                v5->mState = 0x43d;
                break;
            case 0x10:
                func_0203ec80_inline8(v5, 0, 0);
                v5->mTargetId = 0xa;
                v5->mState = 0x451;
                break;
            case 9:
                v5->mPos.x = 0xa000;
                v5->mPos.y = 0;
                v5->mPos.z = 0xa000;
                v5->mState = 0x4a5;
                v5->mMoveTargetPos.x = 0xa000;
                v5->mMoveTargetPos.y = 0x2000;
                v5->mMoveTargetPos.z = -0x1000;
                v5->mSaveDataPending = 1;
                func_0203ec80_inline14(v5->mSaveData, -0xbb8);
                v5->mUnk_488 = 0;
                break;
            case 0xc:
                v5->mCollisionMask |= 7;
                if (gDogManager->mUnk_1c[v5->mDogIndex] != 0) {
                    func_0203ec80_inline8(v5, 0, 1);
                } else {
                    func_0203ec80_inline8(v5, 0, 0);
                }
                func_0204103c(v5);
                v5->mState = 0x4cc;
                break;
            case 0xa:
                func_02041288(v5);
                func_020410e8(v5);
                func_0203ec80_inline9(v5);
                v5->mState = 0x257;
                break;
            case 7:
                func_0203ec80_inline8(v5, 0, 0);
                v5->mState = 0x4b8;
                v5->mMoveTargetPos.x = 0xa000;
                v5->mMoveTargetPos.y = 0x2000;
                v5->mMoveTargetPos.z = -0x1000;
                func_0203ec80_inline10(v5, 2, 0);
                func_0203ec80_inline10(v5, 6, 0);
                v5->mUnk_488 = 0;
                break;
            case 0xb:
                if (gDogManager->mUnk_1c[v5->mDogIndex] != 0) {
                    v5->mState = 0x479;
                } else {
                    func_0203ec80_inline8(v5, 0, 0);
                    v5->mState = 0x257;
                }
                break;
            case 0xe:
                v5->mPos.x = 0;
                v5->mPos.y = 0;
                v5->mPos.z = 0;
                v5->mState = 0x47f;
                break;
            case 0x8004:
                func_0203ec80_inline9(v5);
                v5->mState = 0;
                break;
        }
        data_02135cc4[v5->mState](v5);
        v5->mPrevState = v5->mState;
        v5->mEnteredState = v5->mPrevState;
        v5->mBaseAnimId = v5->mNextAnimIds[0];
        v5->mStateLookMode = v5->mLookMode;
        v5->mStateConditionKind = v5->mConditionKind;
        v5->mUnk_450 = data_0213a47c[v5->mLookMode].mUnk_00;
        v5->mUnk_454 = data_0213a47c[v5->mLookMode].mUnk_08;
        func_020ca9b8(&v5->mModelObject, (struct Unk0207d42cB **) a0->mUnk_6c, 5);
        func_020caa40(&v5->mModelObject, a0->mUnk_6c);
        v5->mUnk_17c[0] = func_020c7a3c(a0, 0);
        v3 = v5->mModelObject.mNsbcaAnims;
        func_020c95fc(v3, v5->mUnk_17c[0]);
        func_020c7ab8(a0, 0);
        v5->mUnk_ba[0] = 1;
        v3->mUnk_14.mUnk_00 = 0;
        for (i = 1; i < 5; i++) {
            struct Unk020c95fcV *v10 = &v5->mModelObject.mNsbcaAnims[i];

            func_020ca7f0(&v5->mModelObject, i, data_02139ab4[i]);
            func_020c95fc(v10, v5->mUnk_17c[0]);
            v10->mUnk_14.mUnk_0c = 0;
            v10->mUnk_14.mUnk_08 = 0x1000;
            v10->mUnk_14.mUnk_00 = 0;
        }
        func_020ca970(&v5->mModelObject, (struct Unk0207d42cB **) a0->mUnk_6c, 1);
        v4 = v5->mModelObject.mNsbtpAnims;
        func_020c93d4(v4, func_020c6ea0(data_02139ce4[0]));
        v4->mUnk_00 = 2;
        v4->mUnk_08 = 0x1000;
        func_02041a2c(v5);
        v5->mUnk_8e = func_0203ec80_inline15(v5->mSaveData);
        v5->mUnk_8d = v5->mUnk_8e;
        switch (v5->mSaveData->mUnk_72) {
            case 0:
            case 1:
            case 2:
                if (v5->mUnk_8e != 3 && v5->mUnk_8e != 4) {
                    v5->mUnk_8d = 5;
                } else {
                    v5->mUnk_8d = 7;
                }
                break;
            case 3:
            case 4:
                if (v5->mUnk_8e != 3 && v5->mUnk_8e != 4) {
                    v5->mUnk_8d = 6;
                } else {
                    v5->mUnk_8d = 8;
                }
                break;
        }
        func_0208a664(&v5->mSound, v5->mDogIndex, v5->mSaveData);
        for (i = 0; i < 3; i++) {
            func_0208aa80(&v5->mSound, i, 0, 0);
        }
        gDogManager->mDogs[a0->mUnk_78] = v5;
        if (data_02159e7c->mUnk_00 != 8 && data_02159e7c->mUnk_00 != 0x10 && v5->mSaveData->mUnk_06 != -1) {
            func_021154b4(a0->mUnk_78, v5->mSaveData->mUnk_06);
        }
        v6 = func_02094e54(a0->mUnk_78, gDogManager->mUnk_1ab8[v5->mDogIndex].mUnk_00);
        for (v16 = 0; v16 < 0x14; v16++) {
            struct Unk020208f4K *v9 = func_0203ec80_inline7(v5, v16);

            if (v9 != NULL && v9->mUnk_00 != 0 && (v6 & (1 << v16)) != 0) {
                func_0202405c(v5, v9);
            }
        }
    } else if (a1 == 1) {
        if (a0->mUnk_94 != NULL) {
            func_0203e5f0(a0->mUnk_94);
        }
    }
}

static inline void func_0203eb70_inline(struct DogObject *a0, s32 a1, s16 a2) {
    a0->mSaveDataPending = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mSaveData->mUnk_18[a1] = a2;
}

void func_0203eb70(struct DogObject *a0) {
    func_0203eb70_inline(a0, 0, 0x1388);
    func_0203eb70_inline(a0, 2, 0x7d0);
    func_0203eb70_inline(a0, 3, a0->mSaveData->mUnk_18[3] + 0xc8);
    func_0203eb70_inline(a0, 4, a0->mSaveData->mUnk_18[4] + 0xc8);
    func_0203eb70_inline(a0, 1, 0x2710);
    func_0203eb70_inline(a0, 5, 0);
    func_0203eb70_inline(a0, 6, 0);
    func_0203eb70_inline(a0, 7, a0->mSaveData->mUnk_18[7] - 0x1f4);
}

void func_0203e860(struct DogObject *a0) {
    switch (data_02159e7c->mUnk_00) {
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_0203eb70_inline(a0, 1, 0);
                func_0203eb70_inline(a0, 5, 0);
            } else {
                func_0203eb70(a0);
            }
            break;
        case 1:
            func_0203eb70(a0);
            break;
        case 4:
            func_0203eb70_inline(a0, 0, 0x1388);
            func_0203eb70_inline(a0, 2, 0x7d0);
            func_0203eb70_inline(a0, 3, a0->mSaveData->mUnk_18[3] + 0x64);
            func_0203eb70_inline(a0, 4, a0->mSaveData->mUnk_18[4] + 0x64);
            func_0203eb70_inline(a0, 1, 0x2710);
            func_0203eb70_inline(a0, 5, 0);
            func_0203eb70_inline(a0, 6, 0);
            func_0203eb70_inline(a0, 7, a0->mSaveData->mUnk_18[7] - 0xc8);
            break;
        case 8:
            func_0203eb70_inline(a0, 0, 0x2710);
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            func_0203eb70_inline(a0, 6, 0);
            break;
        case 16:
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            break;
        case 12:
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            break;
        case 10:
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            break;
        case 11:
            func_0203eb70_inline(a0, 0, 0x1388);
            func_0203eb70_inline(a0, 2, 0x7d0);
            func_0203eb70_inline(a0, 1, 0);
            func_0203eb70_inline(a0, 5, 0);
            func_0203eb70_inline(a0, 6, 0);
            break;
    }
}

static inline struct DogObject *func_0203de80_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

void func_0203e6b8(struct DogObject *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    struct DogObject *v4;
    s16 v5;
    struct Unk02027f7cD *v6;
    struct Unk020d0304 *v8;
    struct Unk0214d750B *v9;
    struct RTCDate *v10;
    struct RTCTime *v11;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 0xa) {
        return;
    }
    if (v1 == 0xc) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = func_0203de80_inline(v2);
        if (v2 != a0->mDogIndex && v4 != 0) {
            v5 = 0;
            v6 = a0->mSaveData->mUnk_650;
            do {
                if (v6 != 0) {
                    v8 = &v4->mSaveData->mUnk_640B;
                    if (v6->mUnk_00.mUnk_00.mUnk_00 == v4->mSaveData->mUnk_640B.mUnk_00.mUnk_00 &&
                        v6->mUnk_00.mUnk_00.mUnk_04 == v8->mUnk_00.mUnk_04 && v6->mUnk_00.mUnk_08 == v8->mUnk_08 &&
                        v6->mUnk_00.mUnk_0a == v8->mUnk_0a) {
                        v9 = data_0214d750;
                        v6->mUnk_10[5] = v9->mUnk_1c.mYear;
                        v10 = &v9->mUnk_1c;
                        v6->mUnk_10[4] = v10->mMonth;
                        v6->mUnk_10[3] = v10->mDay;
                        v11 = &v9->mUnk_2c;
                        v6->mUnk_10[2] = v9->mUnk_2c.mHour;
                        v6->mUnk_10[1] = v11->mMinute;
                        v6->mUnk_10[0] = v11->mSecond;
                        v6->mUnk_10[6] = v3;
                        v6->mUnk_10[7] = v3;
                        v6->mUnk_0e = a0->mDogReactionLevels[v2];
                        a0->mSaveDataPending = 1;
                        break;
                    }
                }
                v5++;
                v6++;
            } while (v5 < 0x10);
        }
        v2++;
    } while (v2 < 3);
}

void func_0203e5f0(struct DogObject *a0) {
    s8 v1;
    struct Unk020c7c48W *v2;
    s32 v3;

    v1 = 0;
    v2 = gDogManager->mDogLoaders[a0->mDogIndex];
    v3 = 0;
    do {
        if (a0->mUnk_ba[v1] != 0) {
            func_020c7a6c(v2, v1);
            a0->mUnk_ba[v1] = v3;
        }
        if (a0->mUnk_c2[v1] == 1) {
            gDogManager->mUnk_11 = a0->mDogIndex;
            gDogManager->mUnk_12 = v1;
        }
        v1++;
    } while (v1 < 4);
    if (func_021156d0() != 0) {
        func_02115428(a0->mDogIndex);
    }
    func_02094e54(a0->mDogIndex, 0);
    func_02089e1c(&a0->mSound);
}

void func_0203e5e8(struct DogObject *a0, s32 a1) {
    a0->mState = a1;
}

void func_0203e5ac(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mNextAnimIds[a1] = (s16) a2;
    switch (a1) {
        default:
            return;
        case 0:
            a0->mUnk_148B = a2;
            return;
        case 2:
            if (a2 >= 0x14) {
                a0->mUnk_14c = a2;
            }
            return;
    }
}

void func_0203e3b4(struct Unk0203e3b4 *a0) {
    s32 v1;
    struct DogObject *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    Vec3 *v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = a0->mUnk_88;
    v2 = func_0203de80_inline(v1);
    if (v2 != 0 && (v3 = v2->mState) != 0x47a && v3 != 0x47f) {
        v4 = 0;
        a0->mUnk_00.mModelFlags &= ~1;
        v5 = v2->mSaveData->mUnk_08;
        v7 = MUL_FIXED12_ROUNDED(v5, 0xb54);
        a0->mUnk_00.mScale.x = v7;
        a0->mUnk_00.mScale.y = v7;
        a0->mUnk_00.mScale.z = v7;
        if (v2->mUnk_9e != 0 || v2->mUnk_460 < 0x1000) {
            v4 = 1;
        }
        if (v4 != 0) {
            v8 = &b36;
            b24.x = 0;
            b24.y = 0x1000;
            b24.z = 0;
            *v8 = v2->mFrontAxis;
            VEC_CrossProduct(&b24, v8, &b12);
            func_01ff8980(&b12);
            VEC_CrossProduct(&b12, &b24, &b36);
            a0->mUnk_00.mModelMtx.mRows[0].x = b12.x;
            a0->mUnk_00.mModelMtx.mRows[0].y = b12.y;
            a0->mUnk_00.mModelMtx.mRows[0].z = b12.z;
            a0->mUnk_00.mModelMtx.mRows[1].x = b24.x;
            a0->mUnk_00.mModelMtx.mRows[1].y = b24.y;
            a0->mUnk_00.mModelMtx.mRows[1].z = b24.z;
            a0->mUnk_00.mModelMtx.mRows[2].x = b36.x;
            a0->mUnk_00.mModelMtx.mRows[2].y = b36.y;
            a0->mUnk_00.mModelMtx.mRows[2].z = b36.z;
        } else {
            a0->mUnk_00.mModelMtx = v2->mModelObject.mModelMtx;
        }
        v9 = &a0->mUnk_00.mPos;
        *v9 = v2->mUnk_33c;
        v10 = &b0;
        *v10 = v2->mPushOffset;
        VEC_Add(v9, v10, v9);
        a0->mUnk_00.mPos.y = v2->mUnk_918;
    } else {
        a0->mUnk_00.mModelFlags |= 1;
    }
    func_01ffe160(a0);
}

static inline struct Unk020c95fcV *func_0203e1d4_inline(struct Unk0203e1d4 *a0) {
    return a0->mUnk_00.mNsbcaAnims;
}

void func_0203e1d4(struct Unk0203e1d4 *a0) {
    s32 v1;
    struct DogObject *v2;
    s32 v3;
    struct Unk020c95fcV *v4;
    MtxFx43 *v5;
    MtxFx43 *v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 *v9;
    s32 v10;
    Vec3 b0;
    Vec3 b12;

    v1 = a0->mUnk_88;
    v2 = func_0203de80_inline(v1);
    if (v2 != 0) {
        v3 = a0->mUnk_8a;
        a0->mUnk_8a = v2->mUnk_9d;
        if (a0->mUnk_8a != 0) {
            v4 = func_0203e1d4_inline(a0);
            a0->mUnk_00.mModelFlags &= ~1;
            a0->mUnk_00.mScale = data_0213aa1c[v2->mSaveData->mUnk_00].mUnk_30;
            func_020271d8(v2, &a0->mUnk_00.mModelMtx, 0x11);
            v5 = &a0->mUnk_00.mModelMtx;
            func_01ff810c(v5, &v2->mWorldMtx, v5);
            v6 = &a0->mUnk_00.mModelMtx;
            func_01ff810c(&a0->mUnk_8c[a0->mUnk_88], v6, v6);
            v7 = &b12;
            *v7 = data_0213aa1c[v2->mSaveData->mUnk_00].mUnk_3c;
            func_01ff8058(v7, &a0->mUnk_00.mModelMtx, &a0->mUnk_00.mPos);
            a0->mUnk_00.mModelMtx.mRows[3].x = 0;
            a0->mUnk_00.mModelMtx.mRows[3].y = 0;
            a0->mUnk_00.mModelMtx.mRows[3].z = 0;
            v8 = &b0;
            *v8 = v2->mPushOffset;
            v9 = &a0->mUnk_00.mPos;
            VEC_Add(v9, v8, v9);
            v10 = a0->mUnk_8a;
            if (v10 != v3) {
                func_020c95fc(v4, func_020c6ea0(data_02139ccc[v10]));
                v4->mUnk_14.mUnk_08 = 0;
                v4->mUnk_14.mUnk_00 = 0;
                v4->mUnk_04 = 0;
                v4->mUnk_06 = 5;
            }
            v4->mUnk_14.mUnk_0c = v2->mMouthAnimFrameIndex << 0xc;
        } else {
            a0->mUnk_88 = -1;
            a0->mUnk_8a = 0;
            a0->mUnk_00.mModelFlags |= 1;
        }
    } else {
        a0->mUnk_88 = -1;
        a0->mUnk_8a = 0;
        a0->mUnk_00.mModelFlags |= 1;
    }
    func_01ffe160(a0);
}

void func_0203e138(struct Unk0203e1d4 *a0, s32 a1) {
    s8 v3;
    s32 v1;
    struct DogObject *v4;

    if (a0->mUnk_88 != -1) {
        return;
    }
    v1 = 1;
    for (v3 = 0; v3 < 3; v3++) {
        v4 = func_0203de80_inline(v3);
        if (v4 == 0) {
            v1 = 1;
            break;
        }
        if (v4->mSaveData->mUnk_06 != -1) {
            v1 = 0;
        }
    }
    if (v1 != 0) {
        a0->mUnk_88 = a1;
        a0->mUnk_8a = 0;
    }
}

static inline u8 func_0203dfa0_inline(struct DogObject *a0, s16 a1) {
    a0->mSaveData->mUnk_10[a1]++;
    return a0->mSaveData->mUnk_10[a1];
}

s16 data_02139c70[5][2] = {{2, 1}, {-1, -1}, {0, -1}, {-1, -1}, {-1, -1}};
s32 data_02139cfc[7] = {0x10000, 0x10000, 0x10000, 0x10000, 0x20000, 0x20000, 0x1000};
void (*data_02139ea8[25])(void *) = {
    (void (*)(void *)) func_0203b40c,
    (void (*)(void *)) func_0203b40c,
    (void (*)(void *)) func_0203b3c4,
    (void (*)(void *)) func_0203b384,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    0,
    0,
    0,
    0,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    (void (*)(void *)) func_02033c98,
    0,
    0,
    0,
    0,
    (void (*)(void *)) func_0203b40c,
    (void (*)(void *)) func_0203b40c,
};
s32 data_02139d18[7] = {0x24000, 0x24000, 0x24000, 0x24000, 0x48000, 0x48000, 0x4000};
struct Unk01ffada4_108 data_02139b98[2] = {{0x73b, 0x5b6}, {0x37b, 0x35a}};
s16 data_02139b88[8] = {0x2710, 0, 0, 0x7d0, 0x3e8, 0, 0, 0x1f40};
struct Unk01ffb34cF data_02139f84[20] = {
    {615, 20, 1, 0}, {0, 10, 1, 0},  {53, 10, 1, 0}, {49, 10, 1, 0}, {40, 60, 1, 0}, {46, 60, 1, 0}, {45, 100, 1, 0},
    {44, 100, 1, 0}, {54, 10, 1, 0}, {50, 10, 1, 0}, {41, 10, 1, 0}, {47, 10, 1, 0}, {55, 10, 1, 0}, {51, 10, 1, 0},
    {42, 10, 1, 0},  {48, 10, 1, 0}, {0, 1, 1, 60},  {52, 1, 1, 0},  {43, 1, 1, 0},  {43, 1, 1, 0},
};
s16 data_0213a60c[15][15] = {{-1, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                             {160, -1, 180, 181, 187, 192, 193, 204, 205, 222, 223, 226, 227, 230, 231},
                             {161, 173, -1, 181, 190, 194, 193, 206, 213, 220, 223, 224, 225, 230, 231},
                             {162, 174, 180, -1, 191, 192, 195, 212, 207, 222, 221, 224, 225, 230, 231},
                             {163, 175, 184, 185, -1, 196, 197, 208, 209, 222, 223, 226, 227, 230, 231},
                             {164, 176, 182, 179, 188, -1, 197, 210, 213, 220, 223, 224, 227, 230, 231},
                             {165, 177, 178, 183, 189, 196, -1, 212, 211, 222, 221, 226, 225, 230, 231},
                             {166, 176, 184, 185, 190, 198, 199, -1, 213, 222, 223, 226, 227, 230, 231},
                             {167, 177, 184, 185, 191, 198, 199, 212, -1, 222, 223, 226, 227, 230, 230},
                             {168, 176, 184, 185, 190, 200, 199, 214, 213, -1, 223, 226, 227, 230, 231},
                             {169, 177, 184, 185, 191, 198, 201, 212, 215, 222, -1, 226, 227, 230, 231},
                             {166, 176, 184, 185, 190, 198, 199, 216, 213, 222, 223, -1, 227, 230, 231},
                             {167, 177, 184, 185, 191, 198, 199, 212, 217, 222, 223, 226, -1, 230, 231},
                             {170, 176, 184, 185, 190, 198, 199, 218, 213, 222, 223, 226, 227, -1, 231},
                             {171, 177, 184, 185, 191, 198, 199, 212, 219, 222, 223, 226, 227, 230, -1}};
s32 (*data_02139cb4[6])() = {(s32(*)()) func_020266e8, (s32(*)()) func_0202674c, (s32(*)()) func_02026a9c,
                             (s32(*)()) func_02026928, (s32(*)()) func_020268cc, (s32(*)()) func_0202686c};
u16 data_02139ba8[9] = {0x7d0, 0x7d0, 0x1770, 0x1770, 0x1770, 0x7d0, 0x7d0, 0x1770, 0x1770};
s32 data_02139d34[7] = {0x40000, 0x40000, 0x40000, 0x40000, 0x80000, 0x80000, 0x9000};
char data_02139c5c[] = "Tan_breath_a.nsbca";

void func_0203dfa0(struct DogObject *a0, s32 a1) {
    s8 b0[2] = {1, 3};
    struct Unk020cf098 *v10;
    s32 v8;
    s32 v11;
    s32 v9;
    s8 *v14;

    if ((a1 << 1) + 1 != a0->mSaveData->mUnk_72) {
        return;
    }
    a0->mSaveDataPending = 1;
    if (func_0203dfa0_inline(a0, a1 + 5) < b0[a1]) {
        return;
    }
    a0->mSaveDataPending = 1;
    v8 = 0;
    a0->mSaveData->mUnk_72 = (a1 << 1) + 2;
    v9 = 0;
    v10 = a0->mSaveData;
    for (v11 = 0; v11 < 5; v11 = (s8) (v11 + 1)) {
        if (v9 <= v10->mUnk_50[(s16) v11]) {
            v9 = v10->mUnk_50[(s16) v11];
            v8 = v11;
        }
    }
    a0->mUnk_8e = v8;
    v14 = (s8 *) &a0->mUnk_8d;
    *v14 = a0->mUnk_8e;
    switch (a0->mSaveData->mUnk_72) {
        case 0:
        case 1:
        case 2:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                *v14 = 5;
                return;
            }
            a0->mUnk_8d = 7;
            return;
        case 3:
        case 4:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                *v14 = 6;
                return;
            }
            a0->mUnk_8d = 8;
            return;
    }
}

void func_0203df68(struct DogObject *a0, s32 a1) {
    if (a1 < 0) {
        return;
    }
    if (a1 >= 0x14) {
        return;
    }
    a0->mUnk_a3 = 1;
    a0->mUnk_f8 = a1;
    a0->mCounters.mUnk_18 = 0xb4;
    a0->mCounters.mUnk_1e = 0;
}

static inline struct DogObject *func_0203de80_inline2(struct DogObject *a0) {
    s16 v1;
    struct DogObject *v2;

    for (v1 = 0; v1 < 3; v1++) {
        if (v1 != a0->mDogIndex) {
            v2 = func_0203de80_inline(v1);
            if (v2) {
                return v2;
            }
        }
    }
    return 0;
}

static inline void func_0203de80_inline3(struct DogObject *a0, s16 a1) {
    a0->mSaveDataPending = 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 > 0x2710) {
        a1 = 0x2710;
    }
    a0->mSaveData->mUnk_18[6] = a1;
}

void func_0203de80(struct DogObject *a0) {
    struct DogObject *v1;

    v1 = a0;
    if (func_0203de80_inline2(v1)) {
        func_0203de80_inline3(v1, 0);
    } else {
        func_0203de80_inline3(v1, data_02139bbc[v1->mUnk_8d] >> 1);
    }
}

static inline struct Unk020208f4K *func_0203d4b0_inline(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

static inline s32 func_0203d4b0_inline2(struct DogObject *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u16 v2;

    if (a1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v1 = (v2 >= 0x4f && v2 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v2];
    return a1->mUnk_02 < data_02134fa8[v1->mUnk_02 - 1][a0->mSaveData->mUnk_10[3] - 1] ? 1 : 2;
}

static inline BOOL func_0203d4b0_inline3(struct DogObject *a0, s16 a1, u8 a2) {
    return a0->mUnk_f0 == a1 + 0xc && a0->mUnk_a5 == a2;
}

static inline s16 func_0203d4b0_inline4(struct DogObject *a0, u16 a1, u8 a2) {
    struct Unk020208f4K *v1;
    s16 i;

    for (i = 0; i < 0x14; i++) {
        v1 = func_0203d4b0_inline(a0, i);
        if (v1 != 0 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return i;
        }
    }
    return -1;
}

static inline void func_0203d4b0_inline5(struct DogObject *a0, s32 a1, s32 a2) {
    struct Unk020cf098 *v1;
    s32 v2;
    s32 v3;

    a0->mSaveDataPending = 1;
    v1 = a0->mSaveData;
    v2 = v1->mUnk_3c[a1] - 0x1388;
    v3 = v1->mUnk_3c[a1] + 0x1388;
    if (a2 < v2) {
        a2 = v2;
    }
    if (a2 > v3) {
        a2 = v3;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    v1->mUnk_50[a1] = a2;
}

void func_0203d4b0(struct DogObject *a0, s16 a1, s32 a2) {
    struct Unk020208f4K *v1;
    struct Unk020208f4K *v2;

    v1 = func_0203d4b0_inline(a0, a1);
    if (func_0203d4b0_inline2(a0, v1) != 2) {
        return;
    }
    if (a0->mUnk_a4 != 0 && a0->mUnk_f2B == v1->mUnk_00 && a0->mUnk_a6 == v1->mUnk_28) {
        return;
    }
    if (func_0203d4b0_inline3(a0, v1->mUnk_00, v1->mUnk_28)) {
        return;
    }
    if (a2 == 0) {
        if (a1 >= 0 && a1 < 0x14) {
            a0->mUnk_a3 = 1;
            a0->mUnk_f8 = a1;
            a0->mCounters.mUnk_18 = 0xb4;
            a0->mCounters.mUnk_1e = 0;
        }
        if (a0->mConditionKind == 3) {
            a0->mSaveDataPending = 1;
            a0->mSaveData->mUnk_18[1] = 0x2710;
        }
        func_0203de80(a0);
        a0->mUnk_122 = 0;
        switch (v1->mUnk_00) {
            case 9:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 4 && v2->mUnk_28 == 1) {
                    func_02028ca0(a0, 0x28, 1);
                    return;
                }
                break;
            case 0x23:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0) {
                    if (v2->mUnk_00 == 9 && v2->mUnk_28 == 1) {
                        switch (v1->mUnk_28) {
                            case 1:
                            case 3:
                            case 5:
                            case 7:
                                func_02028ca0(a0, 0x29, 1);
                                return;
                            case 2:
                            case 4:
                            case 6:
                            case 8:
                                func_02028ca0(a0, 0x29, 2);
                                return;
                        }
                    }
                    if (v2->mUnk_00 == 7) {
                        func_02028ca0(a0, 0x2c, 1);
                        return;
                    }
                    if (v2->mUnk_00 == 8) {
                        func_02028ca0(a0, 0x2c, 2);
                        return;
                    }
                }
                break;
            case 0x25:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0) {
                    if (v2->mUnk_00 == 9 && v2->mUnk_28 == 2) {
                        func_02028ca0(a0, 0x2a, 1);
                        return;
                    }
                    if (v2->mUnk_00 == 7) {
                        func_02028ca0(a0, 0x2d, 1);
                        return;
                    }
                    if (v2->mUnk_00 == 8) {
                        func_02028ca0(a0, 0x2d, 2);
                        return;
                    }
                    if (v2->mUnk_00 == 3 && v2->mUnk_28 == 1) {
                        func_02028ca0(a0, 0x2e, 1);
                        return;
                    }
                }
                break;
            case 8:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 7) {
                    func_02028ca0(a0, 0x2b, 1);
                    return;
                }
                break;
            case 7:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 8) {
                    func_02028ca0(a0, 0x2b, 2);
                    return;
                }
                break;
            case 0x20:
                v2 = func_0203d4b0_inline(a0, func_0203d4b0_inline4(a0, a0->mUnk_f0 - 0xc, a0->mUnk_a5));
                if (v2 != 0 && v2->mUnk_02 >= 0x7d0 && v2->mUnk_00 == 0x20) {
                    if (v1->mUnk_28 == 2 && v2->mUnk_28 == 1) {
                        func_02028ca0(a0, 0x2b, 1);
                        return;
                    }
                    if (v1->mUnk_28 == 1 && v2->mUnk_28 == 2) {
                        func_02028ca0(a0, 0x2b, 2);
                        return;
                    }
                }
                break;
        }
    }
    func_02028ca0(a0, (s16) (v1->mUnk_00 + 0xc), v1->mUnk_28);
    if (a2 != 0) {
        return;
    }
    a0->mSaveDataPending = 1;
    if (a1 == 0) {
        func_0203d4b0_inline5(a0, 1, a0->mSaveData->mUnk_50[1] - 0xa);
        func_0203d4b0_inline5(a0, 2, a0->mSaveData->mUnk_50[2] + 0xa);
    }
    v1->mUnk_02 += 0x32;
    if (v1->mUnk_02 > 0x2710) {
        v1->mUnk_02 = 0x2710;
    }
}

static inline u16 func_0203d0cc_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_0203d0cc_inline2(struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return 1;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203d0cc_inline3(struct DogObject *a0) {
    if (func_0203d0cc_inline2(a0)) {
        return 0;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return 0;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

void func_0203d0cc(struct DogObject *a0) {
    s16 v1;

    if (a0->mConditionKind == 3) {
        a0->mSaveDataPending = 1;
        a0->mSaveData->mUnk_18[1] = 0x2710;
    }
    func_0203de80(a0);
    if (a0->mDogIndex == func_020a5d54()) {
        switch (a0->mUnk_8d) {
            default:
                v1 = func_0203d0cc_inline(5);
                break;
            case 3:
                v1 = func_0203d0cc_inline(5) + 0xa;
                break;
            case 4:
                v1 = func_0203d0cc_inline(5) + 0x14;
                break;
        }
        if (func_0203d0cc_inline3(a0)) {
            func_02029190(a0, 1, 2, v1);
        }
        return;
    }
    switch (a0->mUnk_8d) {
        default:
            v1 = func_0203d0cc_inline(5);
            break;
        case 3:
            v1 = func_0203d0cc_inline(5) + 0xa;
            break;
        case 4:
            v1 = func_0203d0cc_inline(5) + 0x14;
            break;
    }
    if (func_0203d0cc_inline3(a0)) {
        func_02029190(a0, 1, 1, v1);
    }
}

static inline u16 func_0203b934_inline(u16 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline BOOL func_0203b934_inline2(struct DogObject *a0, s16 a1) {
    if (a1 >= 0 && a1 < 20 && (a0->mUnk_940 & (1 << a1)) != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline struct Unk020208f4K *func_0203b934_inline3(struct DogObject *a0, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) i];
}

static inline u8 *func_0203b934_inline4(s32 a0, s32 a1) {
    return &data_02134fa8[a0][a1];
}

static inline s32 func_0203b934_inline5(struct DogObject *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u16 v2;

    if (a1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v1 = (v2 >= 0x4f && v2 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v2];
    return a1->mUnk_02 < *func_0203b934_inline4(v1->mUnk_02 - 1, a0->mSaveData->mUnk_10[3] - 1) ? 1 : 2;
}

static inline BOOL func_0203b934_inline6(struct DogObject *a0, u16 a1) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *v1 = func_0203b934_inline3(a0, i);

        if (func_0203b934_inline5(a0, v1) == 2 && v1->mUnk_00 == a1) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline7(const struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return TRUE;
    }
    if (a0->mUnk_f0 == 0x57) {
        return TRUE;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return TRUE;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline8(const struct DogObject *a0) {
    if (func_0203b934_inline7(a0)) {
        return FALSE;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return FALSE;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x53) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x54) {
        return FALSE;
    }
    return TRUE;
}

static inline void func_0203b934_inline9(struct DogObject *a0, s16 a1, u8 a2, u8 a3) {
    if (func_0203b934_inline8(a0)) {
        a0->mUnk_a8 = a3;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = a1;
        a0->mUnk_a5 = a2;
    }
}

static inline void func_0203b934_inline10(struct DogObject *a0, s32 a1, s32 a2, s16 a3) {
    if (func_0203b934_inline8(a0)) {
        func_02029190(a0, a1, a2, a3);
    }
}

static inline struct ItemObject *func_0203b934_inline11(s16 i) {
    if (i < 0 || gItemManager->mItemCount <= i) {
        return 0;
    }
    return gItemManager->mItems[i];
}

static inline BOOL func_0203b934_inline12(struct DogObject *a0) {
    if (a0->mState >= 0x4dd && a0->mState <= 0x4ee) {
        return TRUE;
    }
    return FALSE;
}

static inline void func_0203b934_inline13(struct DogObject *a0) {
    s16 i;

    for (i = 0; i < 2; i++) {
        a0->mRecentTargetIds[i] = -1;
    }
}

static inline s16 func_0203b934_inline14(struct DogObject *a0) {
    switch (a0->mUnk_8d) {
        default:
            return func_0203b934_inline(5);
        case 3:
            return func_0203b934_inline(5) + 10;
        case 4:
            return func_0203b934_inline(5) + 20;
    }
}

static inline BOOL func_0203b934_inline15(struct DogObject *a0) {
    return a0->mState >= 0x3ba && a0->mState <= 0x3bf;
}

static inline BOOL func_0203b934_inline16(struct DogObject *a0) {
    return a0->mUnk_f0 == 0x4b || a0->mState == 0x3b9 || func_0203b934_inline15(a0);
}

static inline BOOL func_0203b934_inline17(struct DogObject *a0) {
    return a0->mState >= 0x413 && a0->mState <= 0x41c;
}

static inline BOOL func_0203b934_inline18(struct DogObject *a0) {
    return func_0203b934_inline16(a0) || func_0203b934_inline17(a0);
}

static inline BOOL func_0203b934_inline19(struct DogObject *a0) {
    return a0->mState >= 0x3c0 && a0->mState <= 0x412;
}

static inline BOOL func_0203b934_inline20(struct DogObject *a0) {
    return a0->mUnk_f0 == 0x4b || a0->mState == 0x3b8 || func_0203b934_inline19(a0);
}

static inline BOOL func_0203b934_inline21(s16 a0) {
    if (a0 >= 1 && a0 <= 12) {
        return TRUE;
    }
    return a0 == 0x261;
}

static inline BOOL func_0203b934_inline22(struct DogObject *a0) {
    if (a0->mConditionKind != 5) {
        return FALSE;
    }
    if (func_0203b934_inline21(a0->mState)) {
        return TRUE;
    }
    if (a0->mState >= 0x318 && a0->mState <= 0x33b && func_0203b934_inline21(a0->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline23(s16 a0) {
    if (a0 >= 1 && a0 <= 12) {
        return TRUE;
    }
    return a0 == 0x262;
}

static inline BOOL func_0203b934_inline24(struct DogObject *a0) {
    if (a0->mConditionKind != 4) {
        return FALSE;
    }
    if (func_0203b934_inline23(a0->mState)) {
        return TRUE;
    }
    if (a0->mState >= 0x318 && a0->mState <= 0x33b && func_0203b934_inline23(a0->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline25(const struct ItemObject *a0) {
    if (a0->mStatus.mState == 4 || a0->mStatus.mState == 5) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_0203b934_inline26(struct Unk0203b934_108 *a0) {
    return a0->mUnk_34;
}

static inline BOOL func_0203b934_inline27(const struct DogObject *a0, s16 a1, u8 a2) {
    return a0->mUnk_f0 == a1 && a0->mUnk_a5 == a2;
}

void func_0203b934(struct DogObject *a0) {
    s8 v1 = func_020a5d54();
    struct Unk0203b934_108 *v10 = data_02159e94;
    s32 v2 = func_0203b934_inline26(v10);
    s16 v3 = v10->mUnk_3a;
    s32 v5 = (v10->mUnk_38 & (1 << a0->mDogIndex)) ? 1 : 0;

    if (gDogManager->mUnk_0d != 1) {
        return;
    }
    switch (data_02159e7c->mUnk_00) {
        case 2:
        case 6:
        case 7:
        case 8:
        case 13:
        case 14:
        case 15:
        case 16:
        default:
            return;
        case 9:
            if (func_0203b934_inline2(a0, v2)) {
                a0->mUnk_488 = 0;
            }
        case 12:
            return;
        case 17:
            if (!func_0203b934_inline6(a0, 3)) {
                return;
            }
            if (a0->mUnk_f0 == 0xf) {
                return;
            }
            if (v2 < 0 || v2 >= 20) {
                return;
            }
            a0->mUnk_aa = 2;
            func_0203d4b0(a0, v2, 0);
            break;
        case 3:
            if (v2 != -2 && v2 != -5) {
                return;
            }
            if (func_0203b934_inline12(a0)) {
                return;
            }
            a0->mUnk_aa = 2;
            func_0203b934_inline9(a0, 9, 0, 0);
            break;
        case 1: {
            struct ItemObject *v11;
            s32 v6;

            if (v2 != -2 && v2 != -5 && !func_0203b934_inline2(a0, v2)) {
                return;
            }
            v6 = 0;
            v11 = func_0203b934_inline11(v10->mUnk_7a);
            if (v11 != 0 && func_0203b934_inline25(v11) && a0->mDogIndex == v11->mStatus.mHolderIndex) {
                v6 = 1;
            }
            if (a0->mState >= 0x35e && a0->mState <= 0x3af) {
                a0->mUnk_aa = 2;
                func_0203b934_inline9(a0, 0x4b, 1, 1);
            } else if (v6 != 0) {
                s32 v7 = 0;

                if (func_0203b934_inline2(a0, v2)) {
                    v7 = 1;
                }
                a0->mUnk_aa = 2;
                func_0203b934_inline10(a0, 3, v7, 0);
            } else {
                func_0203b934_inline13(a0);
            }
            break;
        }
        case 4:
            if (v2 == -1) {
                return;
            }
            if (data_0214da80 == 0) {
                return;
            }
            if (v1 != -1 && v1 != a0->mDogIndex) {
                return;
            }
            if (!func_0203b934_inline8(a0)) {
                return;
            }
            if (v2 < 0 || v2 >= 20) {
                return;
            }
            if (func_0203b934_inline2(a0, v2)) {
                return;
            }
            a0->mUnk_aa = 2;
            func_0203d4b0(a0, v2, 0);
            break;
        case 0:
        case 5:
        case 10:
        case 11:
        case 18:
            if (v2 == -1) {
                return;
            }
            if (data_0214da80 == 0) {
                return;
            }
            if (v1 != -1 && v1 != a0->mDogIndex) {
                return;
            }
            if (!func_0203b934_inline8(a0)) {
                return;
            }
            if (gDogManager->mUnk_04 == 2) {
                s32 v6 = 0;
                s32 v7 = 0;
                s32 v8 = 0;
                s32 v9 = 0;
                struct ItemObject *v11 = func_0203b934_inline11(v10->mUnk_7a);

                if (v11 != 0) {
                    if (v11->mStatus.mState == 3) {
                        v8 = 1;
                    }
                    if (func_0203b934_inline25(v11)) {
                        v6 = 1;
                        if (a0->mDogIndex == v11->mStatus.mHolderIndex) {
                            v7 = 1;
                        }
                    }
                }
                if (func_0203b934_inline2(a0, v2) && v5 != 0) {
                    v9 = 1;
                }
                if (v2 != -2 && v2 != -5 && v9 == 0) {
                    return;
                }
                if (v7 != 0) {
                    a0->mUnk_aa = 2;
                    if (func_0203b934_inline18(a0)) {
                        return;
                    }
                    func_0203b934_inline10(a0, 3, v9, func_0203b934_inline14(a0));
                } else if (v6 != 0) {
                    a0->mUnk_aa = 2;
                    func_0203b934_inline10(a0, 0, 0, func_0203b934_inline14(a0));
                } else if (v8 != 0 || func_0203b934_inline22(a0) || func_0203b934_inline24(a0)) {
                    a0->mUnk_aa = 2;
                    if (func_0203b934_inline20(a0)) {
                        return;
                    }
                    func_0203b934_inline10(a0, 2, v9, func_0203b934_inline14(a0));
                } else {
                    func_0203b934_inline13(a0);
                }
            } else if (v2 == -2 || v2 == -5) {
                if (a0->mDogIndex != gDogManager->mUnk_07 && (a0->mUnk_f0 == 0x6f || a0->mUnk_f0 <= 0)) {
                    if (v3 > 0) {
                        a0->mUnk_aa = 2;
                        func_0203d0cc(a0);
                    } else {
                        a0->mUnk_aa = 2;
                        func_0203b934_inline10(a0, 0, 0, func_0203b934_inline14(a0));
                    }
                } else if (func_0203b934_inline27(a0, 0xd, 1)) {
                    if (v1 == a0->mDogIndex) {
                        a0->mUnk_aa = 2;
                        func_0203b934_inline9(a0, 0xd, 3, 0);
                    } else {
                        a0->mUnk_aa = 2;
                        func_0203b934_inline9(a0, 0xd, 2, 0);
                    }
                }
            } else {
                if (v5 == 0) {
                    return;
                }
                if (v2 < 0 || v2 >= 20) {
                    return;
                }
                a0->mUnk_aa = 2;
                func_0203d4b0(a0, v2, 0);
            }
            break;
    }
}

s32 func_0203b920(struct DogObject *a0) {
    return (u16) (a0->mUnk_f0 - 0xc);
}

void *func_0203b8e8(u32 a0, s32 a1) {
    if (a0 >= 0x4f && a0 < 0x63) {
        return data_02138ed4.mUnk_13c + a1;
    }
    return data_02138ed4.mUnk_00[a0] + a1;
}

static inline s32 func_0203b474_inline(struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return 1;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203b474_inline2(struct DogObject *a0) {
    if (func_0203b474_inline(a0)) {
        return 0;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return 0;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_0203b474_inline3(s32 a0) {
    if (a0 >= 0 && a0 <= 0xe3) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203b474_inline4(struct DogObject *a0) {
    if (func_0203b474_inline3(a0->mState)) {
        return 1;
    }
    if (a0->mState >= 0x318 && a0->mState <= 0x33b && func_0203b474_inline3(a0->mPrevState)) {
        return 1;
    }
    return 0;
}

static inline struct Unk02023674B *func_0203b474_inline5(u16 a0, u8 a1) {
    if (a0 >= 0x4f && a0 < 0x63) {
        return data_02138ed4.mUnk_13c + a1;
    }
    return data_02138ed4.mUnk_00[a0] + a1;
}

static inline s32 func_0203b474_inline6(struct DogObject *a0) {
    if (a0->mSaveData->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    if (a0->mSaveData->mUnk_18[4] >= 0x2710) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203b474_inline8(struct DogObject *a0) {
    return a0->mUnk_f0 > 0xc && a0->mUnk_f0 < 0x6f;
}

static inline void func_0203b474_inline7(struct DogObject *a0, s32 a1, s32 a3) {
    s16 a2;

    a2 = a0->mSaveData->mUnk_18[a1] + a3;
    a0->mSaveDataPending = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mSaveData->mUnk_18[a1] = a2;
}

void func_0203b474(struct DogObject *a0) {
    s16 v1;
    struct Unk02023674B *v2;
    u8 v3;

    if (a0->mEnteredState == a0->mState) {
        return;
    }
    a0->mStateFrames = 0;
    for (v1 = 0; v1 < 8; v1++) {
        (&a0->mStep)[v1] = 0;
    }
    a0->mPrevState = a0->mEnteredState;
    a0->mEnteredState = a0->mState;
    if (func_0203b474_inline8(a0)) {
        v2 = func_0203b474_inline5(a0->mUnk_f0 - 0xc, a0->mUnk_a5);
        if (v2 && a0->mPrevState == v2->mUnk_08) {
            a0->mUnk_a8 = 0;
            a0->mCounters.mUnk_12 = 0;
            a0->mUnk_f0 = 0x6f;
            a0->mUnk_a5 = 0;
            a0->mUnk_a3 = 0;
            if (a0->mDogIndex == gDogManager->mUnk_07 && v2->mUnk_04 == 0) {
                v3 = (s16) ((s32 *) &data_02139dd0)[data_0213b3e0[a0->mNextAnimIds[0]].mUnk_07];
                if (func_0203b474_inline2(a0)) {
                    a0->mUnk_a8 = 0;
                    a0->mCounters.mUnk_12 = 0;
                    a0->mUnk_f0 = 0xb;
                    a0->mUnk_a5 = v3;
                }
                a0->mTargetId = 0xa;
            }
        }
    }
    a0->mNextAnimIds[1] = 0;
    a0->mNextAnimIds[2] = 0;
    a0->mNextAnimIds[3] = 0;
    a0->mUnk_8f[0] = 0;
    a0->mUnk_8f[1] = 0;
    a0->mUnk_91[0] = 0;
    a0->mUnk_91[1] = 0;
    a0->mLookMode = 0;
    a0->mWinkKind = 0;
    a0->mUnk_98 = 0;
    a0->mUnk_99 = 0;
    a0->mUnk_9e = 0;
    a0->mUnk_12e = 0;
    a0->mGravity = -0x148;
    a0->mUnk_ab = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_948 = 0;
    a0->mUnk_b9 = 0;
    if (!func_0203b474_inline4(a0)) {
        a0->mStateConditionKind = a0->mConditionKind;
    }
    data_02135cc4[a0->mState](a0);
    a0->mBaseAnimId = a0->mNextAnimIds[0];
    a0->mStateLookMode = a0->mLookMode;
    if (data_02135274[data_021357d4[a0->mState]].mUnk_04 < 0 || !func_0203b474_inline6(a0)) {
        func_0203b474_inline7(a0, 0, data_02135274[data_021357d4[a0->mState]].mUnk_04);
    }
    func_0203b474_inline7(a0, 1, data_02135274[data_021357d4[a0->mState]].mUnk_06);
}

void func_0203b458(struct DogObject *a0) {
    a0->mCurrentSpeed = a0->mSpeed;
    a0->mCurrentTurnSpeed = a0->mTurnSpeed;
    a0->mCurrentDecayFactor = a0->mDecayFactor;
}

void func_0203b40c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2dc.x;
    a0->mLookTargetPos.x = v1 + (a0->mUnk_2e8.x - v1 << 4);
    v2 = a0->mUnk_2dc.y;
    a0->mLookTargetPos.y = v2 + (a0->mUnk_2e8.y - v2 << 4);
    v3 = a0->mUnk_2dc.z;
    a0->mLookTargetPos.z = v3 + (a0->mUnk_2e8.z - v3 << 4);
    a0->mUnk_12e = 0;
}

void func_0203b3c4(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mMoveState == 1) {
        a0->mLookTargetPos = a0->mMoveTargetPos;
    } else {
        a0->mLookTargetPos = a0->mFaceTargetPos;
    }
    func_02033c98(a0);
}

void func_0203b384(struct DogObject *a0) {
    a0->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_02033c98(a0);
}

static inline u16 func_0203b0dc_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline void *func_0203b0dc_inline2(void) {
    if (data_0215a070 != 0) {
        return data_0215a070->mUnk_00;
    }
    return 0;
}

Vec3 data_02139af0 = {0, 0x1800, 0x1800};
struct Unk01ffb34cF data_0213a7d0[98] = {
    {615, 20, 1, 0},  {390, 20, 1, 0}, {391, 20, 1, 0}, {393, 20, 1, 0},  {392, 20, 1, 0},  {394, 20, 1, 0},
    {395, 20, 1, 0},  {387, 20, 1, 0}, {388, 20, 1, 0}, {389, 20, 1, 0},  {403, 10, 1, 0},  {443, 20, 1, 0},
    {105, 20, 1, 0},  {112, 20, 1, 0}, {111, 20, 1, 0}, {114, 10, 1, 0},  {113, 10, 1, 0},  {468, 20, 2, 0},
    {74, 20, 1, 0},   {468, 20, 1, 0}, {8, 20, 1, 0},   {468, 5, 1, 0},   {468, 5, 2, 0},   {431, 5, 1, 0},
    {375, 5, 1, 0},   {375, 5, 1, 0},  {380, 5, 1, 0},  {380, 5, 1, 0},   {379, 5, 1, 0},   {379, 5, 1, 0},
    {537, 20, 2, 0},  {474, 20, 1, 0}, {475, 20, 1, 0}, {476, 20, 1, 0},  {553, 40, 1, 0},  {551, 40, 1, 0},
    {387, 20, 1, 0},  {468, 20, 1, 0}, {531, 20, 1, 0}, {533, 20, 1, 0},  {112, 20, 1, 0},  {111, 20, 1, 0},
    {114, 5, 1, 0},   {113, 5, 1, 0},  {101, 20, 1, 0}, {119, 20, 1, 23}, {119, 20, 1, 61}, {119, 20, 1, 80},
    {387, 5, 1, 0},   {7, 5, 1, 0},    {113, 30, 1, 0}, {114, 30, 1, 0},  {363, 10, 1, 0},  {362, 10, 1, 0},
    {101, 10, 1, 0},  {101, 10, 1, 0}, {102, 10, 1, 0}, {102, 10, 1, 0},  {525, 10, 1, 0},  {527, 10, 1, 0},
    {529, 10, 1, 0},  {67, 10, 1, 0},  {69, 10, 1, 0},  {68, 10, 1, 0},   {439, 10, 1, 0},  {395, 10, 1, 0},
    {114, 100, 1, 0}, {390, 10, 1, 0}, {403, 10, 1, 0}, {406, 10, 1, 0},  {405, 10, 1, 0},  {408, 10, 1, 0},
    {407, 10, 1, 0},  {412, 10, 1, 0}, {411, 10, 1, 0}, {414, 10, 1, 0},  {413, 10, 1, 0},  {417, 10, 1, 0},
    {415, 10, 1, 0},  {421, 10, 1, 0}, {419, 10, 1, 0}, {424, 10, 1, 0},  {424, 10, 1, 0},  {426, 10, 1, 0},
    {426, 10, 1, 0},  {423, 10, 1, 0}, {423, 10, 1, 0}, {425, 10, 1, 0},  {425, 10, 1, 0},  {428, 10, 1, 0},
    {428, 10, 1, 0},  {430, 10, 1, 0}, {430, 10, 1, 0}, {427, 10, 1, 0},  {427, 10, 1, 0},  {429, 10, 1, 0},
    {429, 10, 1, 0},  {32, 10, 1, 0},
};
struct Unk02139dd0 data_02139dd0 = {0, 3, 3, 3, 4, 4, 4, 5, 6, 5, 6, 5, 6, 7, 8};
s32 data_02139a48 = 1;
struct Unk0203ec80K data_0213a47c[25] = {
    {0x1000, 0x40, 0x1000, 0x40}, {0x1000, 0x10, 0x1000, 0x10}, {0x200, 0x80, 0x200, 0x80},
    {0x200, 0x80, 0x200, 0x80},   {0x80, 0x40, 0x80, 0x40},     {0x200, 0x80, 0x200, 0x80},
    {0x200, 0x80, 0x200, 0x80},   {0x400, 0x100, 0x400, 0x100}, {0x800, 0x200, 0x800, 0x200},
    {0x100, 0x40, 0x100, 0x40},   {0x1000, 0x80, 0x198, 0x198}, {0x1000, 0x80, 0x400, 0x100},
    {0x1000, 0x80, 0x800, 0x200}, {0x1000, 0x80, 0x100, 0x40},  {0x200, 0x80, 0x1000, 0x80},
    {0x400, 0x100, 0x1000, 0x80}, {0x800, 0x200, 0x1000, 0x80}, {0x100, 0x40, 0x1000, 0x80},
    {0x80, 0x40, 0x800, 0x200},   {0x1000, 0x80, 0x200, 0x80},  {0x1000, 0x80, 0x80, 0x40},
    {0x200, 0x80, 0x200, 0x80},   {0x100, 0x40, 0x100, 0x40},   {0x1000, 0x80, 0x1000, 0x80},
    {0x1000, 0x10, 0x1000, 0x10}};
u16 data_02139bbc[9] = {0x1770, 0x1770, 0xe10, 0xe10, 0xe10, 0x1770, 0x1770, 0xe10, 0xe10};

void func_0203b0dc(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    struct DogObject *v4;
    struct Unk020cf098 *v5;

    v4 = a0;
    v5 = v4->mSaveData;
    v1 = v5->mUnk_18[7] >> 9;
    {
        struct Unk02139bd0 b0 = {{-2, -1, -2, -2, -2, -2, -2, -2, -2}};

        if (data_02135274[data_021357d4[a0->mState]].mUnk_00 < 0 ||
            !(v5->mUnk_18[3] >= 0x2710 ? 1 : v5->mUnk_18[4] >= 0x2710)) {
            func_0203b474_inline7(v4, 0, data_02135274[data_021357d4[a0->mState]].mUnk_00);
        }
        func_0203b474_inline7(v4, 1, data_02135274[data_021357d4[a0->mState]].mUnk_02);
        func_0203b474_inline7(v4, 5, b0.mUnk_00[a0->mUnk_8d]);
    }
    func_02041a2c(a0);
    if (a0->mCounters.mUnk_12 != 0) {
        a0->mCounters.mUnk_12--;
    }
    for (v3 = 0; v3 < 2; v3++) {
        if (a0->mRecentTargetTimers[v3] > 0) {
            a0->mRecentTargetTimers[v3]--;
        }
        if (a0->mRecentTargetTimers[v3] == 0) {
            a0->mRecentTargetIds[v3] = -1;
        }
    }
    if (v1 >= 5) {
        return;
    }
    if (a0->mCounters.mUnk_0a != 0) {
        a0->mCounters.mUnk_0a--;
        if (a0->mCounters.mUnk_0a != 0) {
            return;
        }
        v2 = a0->mDogIndex;
        func_02081208(func_0203b0dc_inline2(), 0x33, data_02138444[v2]);
        return;
    }
    a0->mCounters.mUnk_0a = (v1 + 1) * 0x28 + func_0203b0dc_inline(0xd);
}

s32 func_0203b0ac(struct DogObject *a0) {
    struct Unk020cf098 *v1;

    v1 = a0->mSaveData;
    if (v1->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    return v1->mUnk_18[4] >= 0x2710;
}

static inline s32 func_0203aa00_inline(struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return 1;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203aa00_inline2(struct DogObject *a0) {
    if (func_0203aa00_inline(a0) != 0) {
        return 0;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return 0;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline struct ItemObject *func_0203aa00_inline3(s32 a0) {
    return a0 < 0 || gItemManager->mItemCount <= a0 ? 0 : gItemManager->mItems[a0];
}

static inline s32 func_0203aa00_inline4(const struct DogObject *a0) {
    return a0->mUnk_8d;
}

static inline s32 func_0203aa00_inline5(struct Unk020cf098 *a0) {
    if (a0->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    return a0->mUnk_18[4] >= 0x2710 ? 1 : 0;
}

void func_0203aa00(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk020cf098 *v3;
    u16 v4;
    struct Unk020cf098 *v5;
    s16 v6;
    struct Unk020cf098 *v7;
    s16 v9;
    s32 v10;
    struct DogManager *v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v19;
    struct DogManager *v20;
    s32 v21;
    struct ItemObject *v24;

    v1 = a0->mCounters.mUnk_10;
    if (v1 > 0) {
        a0->mCounters.mUnk_10 = v1 - 1;
        v2 = a0->mCounters.mUnk_10;
        if (v2 == 0x12) {
            func_020093f8(a0, 0x6e, 5, 0, 0);
        } else if (v2 == 0) {
            func_0200925c(a0, 0x6e, 5);
        }
    }
    if (a0->mTargetId == 0xa && (u32) (a0->mCounters.mUnk_02 = a0->mCounters.mUnk_02 + 1) >= 0x3c) {
        a0->mCounters.mUnk_02 = 0;
        a0->mSaveDataPending = 1;
        v3 = a0->mSaveData;
        v4 = v3->mUnk_64e + 1;
        if (v4 < 0x2710) {
            v3->mUnk_64e = v4;
        } else {
            v3->mUnk_64e = 0x2710;
        }
        if (gDogManager->mUnk_1c[a0->mDogIndex] == 0) {
            func_020ce8e0(1);
        }
        a0->mSaveDataPending = 1;
        v5 = a0->mSaveData;
        v5->mUnk_64c = v5->mUnk_64c + 1;
        if (v5->mUnk_64c > 0xea5f) {
            v5->mUnk_64c = 0xea5f;
        }
        func_0203dfa0(a0, 0);
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        func_0203de80(a0);
    } else {
        v6 = a0->mSaveData->mUnk_18[6] + 4;
        a0->mSaveDataPending = 1;
        if (v6 < 0) {
            v6 = 0;
        }
        if (v6 > 0x2710) {
            v6 = 0x2710;
        }
        a0->mSaveData->mUnk_18[6] = v6;
    }
    v7 = a0->mSaveData;
    if (func_0203aa00_inline5(v7) != 0) {
        v9 = v7->mUnk_18[0] - 0xa;
        a0->mSaveDataPending = 1;
        if (v9 < 0) {
            v9 = 0;
        }
        if (v9 > 0x2710) {
            v9 = 0x2710;
        }
        a0->mSaveData->mUnk_18[0] = v9;
    }
    v10 = a0->mCounters.mUnk_04;
    if (v10 != 0 && (a0->mCounters.mUnk_04 = v10 - 1) == 0) {
        a0->mSaveDataPending = 1;
        a0->mSaveData->mUnk_18[2] = 0;
    }
    v11 = gDogManager;
    v12 = v11->mRandomSeed * 0x10dcd + 1;
    v13 = (u16) (v12 & 0xfff);
    v11->mRandomSeed = v12;
    a0->mUnk_29c = (s32) ((((s64) v13 << 0x10) + 0x800) >> 12);
    v14 = 0;
    if (a0->mUnk_f0 != 0x6f) {
        return;
    }
    if (a0->mConditionKind != 3) {
        return;
    }
    if (data_02159e7c->mUnk_00 != 0) {
        return;
    }
    v16 = a0->mSaveData->mUnk_18[6];
    v15 = data_02139bbc[a0->mUnk_8d];
    if (v16 > v15 + 0x1a4) {
        v19 = v15 - 0x4b0;
        a0->mSaveDataPending = 1;
        if (v19 < 0) {
            v19 = 0;
        }
        if (v19 > 0x2710) {
            v19 = 0x2710;
        }
        a0->mSaveData->mUnk_18[6] = v19;
    } else if (v16 > v15 + 0x168) {
        switch (func_0203aa00_inline4(a0)) {
            case 1:
            case 2:
            case 3:
                v14 = 0xf;
                break;
            case 0:
                v14 = 0x1e;
                break;
            default:
                v14 = 0x3c;
                break;
            case 4:
                v14 = 0x2d;
                break;
        }
    } else if (v16 > v15 + 0xf0) {
        switch (func_0203aa00_inline4(a0)) {
            case 4:
                break;
            case 1:
            case 2:
            case 3:
                v14 = 0x3c;
                break;
            case 0:
                v14 = 0x78;
                break;
            default:
                v14 = 0xf0;
                break;
        }
    }
    if (v14 == 0) {
        return;
    }
    v20 = gDogManager;
    v21 = v20->mRandomSeed * 0x10dcd + 1;
    v20->mRandomSeed = v21;
    if ((u16) ((u32) (v14 * (u16) v21) >> 0x10) != 0) {
        return;
    }
    v24 = func_0203aa00_inline3(data_02159e94->mUnk_7a);
    if (v24 && (u16) (s16) (v24->mStatus.mState - 4) <= 1 && a0->mDogIndex == v24->mStatus.mHolderIndex) {
        a0->mUnk_aa = 2;
        if (func_0203aa00_inline2(a0) == 0) {
            return;
        }
        a0->mUnk_a8 = 1;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = 3;
        a0->mUnk_a5 = 0;
    } else {
        a0->mUnk_aa = 1;
        if (func_0203aa00_inline2(a0) == 0) {
            return;
        }
        a0->mUnk_a8 = 1;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = 1;
        a0->mUnk_a5 = 0;
    }
}

static inline u16 func_020399e8_inline(u16 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline void func_020399e8_inline2(struct DogObject *a0, s32 i, s16 a2) {
    a0->mSaveDataPending = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mSaveData->mUnk_18[(s16) i] = a2;
}

static inline s16 func_020399e8_inline3(struct DogObject *a0, u32 i) {
    return a0->mSaveData->mUnk_18[(s16) i];
}

static inline struct Unk020208f4K *func_020399e8_inline4(struct DogObject *a0, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) i];
}

static inline u8 *func_020399e8_inline5(s32 a0, s32 a1) {
    return &data_02134fa8[a0][a1];
}

static inline s32 func_020399e8_inline6(struct DogObject *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u16 v2;

    if (a1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v1 = (v2 >= 0x4f && v2 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v2];
    return a1->mUnk_02 < *func_020399e8_inline5(v1->mUnk_02 - 1, a0->mSaveData->mUnk_10[3] - 1) ? 1 : 2;
}

static inline BOOL func_020399e8_inline7(struct DogObject *a0, u16 a1) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *v1 = func_020399e8_inline4(a0, i);

        if (func_020399e8_inline6(a0, v1) == 2 && v1->mUnk_00 == a1) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline struct DogObject *func_020399e8_inline8(struct DogManager *a0, s16 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return (struct DogObject *) a0->mDogs[i];
}

static inline struct DogObject *func_020399e8_inline9(struct DogManager *a0, const struct DogObject *a1) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (i != a1->mDogIndex) {
            struct DogObject *v1 = func_020399e8_inline8(a0, i);

            if (v1 != 0) {
                return v1;
            }
        }
    }
    return 0;
}

static inline struct ItemObject *func_020399e8_inline10(s16 i) {
    if (i < 0 || gItemManager->mItemCount <= i) {
        return 0;
    }
    return gItemManager->mItems[i];
}

static inline struct ItemObject *func_020399e8_inline11(struct DogObject *a0) {
    return func_020399e8_inline10(a0->mTargetId - 3);
}

static inline s16 func_020399e8_inline12(struct Unk020cf098 *a0, s32 i) {
    return a0->mUnk_50[(s16) i];
}

static inline s32 func_020399e8_inline13(struct DogObject *a0, struct ItemObject *a1, u32 i) {
    s32 v2;
    s8 *v1;

    v1 = data_0213fc58[a1->mStatus.mKind];
    v2 = v1[(s16) i];
    v2 += func_020399e8_inline12(a0->mSaveData, i);
    return v2;
}

static inline void func_020399e8_inline14(struct DogObject *a0, s32 i, s32 a2) {
    s32 v1;
    s32 v2;

    a0->mSaveDataPending = 1;
    v1 = a0->mSaveData->mUnk_3c[(s16) i] - 5000;
    v2 = a0->mSaveData->mUnk_3c[(s16) i] + 5000;
    if (a2 < v1) {
        a2 = v1;
    }
    if (a2 > v2) {
        a2 = v2;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mSaveData->mUnk_50[(s16) i] = a2;
}

static inline void func_020399e8_inline15(struct Unk020cf098 *a0, s16 a1) {
    a0->mUnk_88 = a1;
    if (a0->mUnk_88 < 0) {
        a0->mUnk_88 = 0;
    } else if (a0->mUnk_88 > 0x2710) {
        a0->mUnk_88 = 0x2710;
    }
}

static inline BOOL func_020399e8_inline16(struct Unk020cf098 *a0) {
    return a0->mUnk_18[3] >= 0x2710 ? 1 : a0->mUnk_18[4] >= 0x2710;
}

static inline s16 func_020399e8_inline17(struct Unk020208f4K *a0) {
    return a0->mUnk_02;
}

static inline s32 func_020399e8_inline18(struct Unk020cf098 *a0) {
    s8 i;
    s32 v1 = 0;
    s32 v2 = 0;

    for (i = 0; i < 5; i++) {
        if (v2 <= func_020399e8_inline12(a0, i)) {
            v2 = func_020399e8_inline12(a0, i);
            v1 = i;
        }
    }
    return v1;
}

static inline u16 func_020399e8_inline19(struct Unk020cf098 *a0, s16 i) {
    return a0->mUnk_7e8[i];
}

static inline u16 func_020399e8_inline20(struct DogObject *a0, s16 i) {
    return func_020399e8_inline19(a0->mSaveData, i);
}

static inline u16 func_020399e8_inline21(struct DogObject *a0, s16 i) {
    return func_020399e8_inline20(a0, i);
}

static inline s32 func_020399e8_inline22(struct RTCTime *a0, struct Unk020cf098 *a1) {
    s32 v1;

    v1 = a1->mUnk_74;
    v1 = a0->mMinute - v1;
    return v1;
}

void func_020399e8(struct DogObject *a0) {
    func_020399e8_inline2(a0, 3, func_020399e8_inline3(a0, 3) + 8);
    func_020399e8_inline2(a0, 4, func_020399e8_inline3(a0, 4) + 8);
    switch (data_02159e7c->mUnk_00) {
        case 3:
        case 10:
            func_020399e8_inline2(a0, 7, func_020399e8_inline3(a0, 7) - 50);
            break;
        case 7:
            func_020399e8_inline2(a0, 7, func_020399e8_inline3(a0, 7) - 10);
            break;
        case 8:
        case 16:
            break;
        default:
            func_020399e8_inline2(a0, 7, func_020399e8_inline3(a0, 7) - 1);
            break;
    }
    {
        struct RTCTime *v9 = &data_0214d750->mUnk_2c;
        struct Unk020cf098 *v8 = a0->mSaveData;
        s16 v6 = v9->mHour - v8->mUnk_75;
        s16 v7 = func_020399e8_inline22(v9, v8);
        struct Unk02139a78 v10 = data_02139a78;

        if (v7 < 0) {
            v7 += 60;
            v6--;
        }
        if (v6 < 0) {
            v6 += 24;
        }
        if ((s16) (v6 * 60 + v7) < v10.mUnk_00[a0->mUnk_8e]) {
            func_020399e8_inline2(a0, 2, v8->mUnk_18[2] + 1000);
        } else {
            func_020399e8_inline2(a0, 2, v8->mUnk_18[2] + 100);
        }
    }
    if (func_020399e8_inline16(a0->mSaveData)) {
        struct Unk020cf098 *v8;
        s16 v11;

        a0->mSaveDataPending = 1;
        v8 = a0->mSaveData;
        v11 = v8->mUnk_88 + 3;
        if (v11 < 0) {
            func_020399e8_inline15(v8, 0);
        } else if (v11 >= 0x2710) {
            func_020399e8_inline15(v8, 0x2710);
        } else {
            func_020399e8_inline15(v8, v11);
        }
    }
    a0->mCounters.mUnk_14 = a0->mCounters.mUnk_14 + 1;
    if (a0->mCounters.mUnk_14 >= 60) {
        s16 i;

        a0->mCounters.mUnk_14 = 0;
        for (i = 0; i < 6; i++) {
            s16 v11 = func_020399e8_inline3(a0, i + 8);

            if (v11 > 2500) {
                v11 -= 6;
                if (v11 < 2500) {
                    v11 = 2500;
                }
                func_020399e8_inline2(a0, i + 8, v11);
            }
        }
        for (i = 0; i < 4; i++) {
            s16 v11 = func_020399e8_inline3(a0, i + 14);

            if (v11 > 2500) {
                v11 -= 6;
                if (v11 < 2500) {
                    v11 = 2500;
                }
                func_020399e8_inline2(a0, i + 14, v11);
            }
        }
        for (i = 0; i < 20; i++) {
            struct Unk020208f4K *v8 = func_020399e8_inline4(a0, i);

            if (v8 != 0 && func_020399e8_inline17(v8) > 2500) {
                s16 v11 = func_020399e8_inline17(v8) - 6;

                if (v11 < 2500) {
                    v11 = 2500;
                }
                a0->mSaveDataPending = 1;
                v8->mUnk_02 = v11;
            }
        }
        if (a0->mSaveData->mUnk_88 >= 0x2710 && gDogManager->mUnk_1c[a0->mDogIndex] == 0) {
            func_020ce8e0(-2);
        }
        if (a0->mSaveData->mUnk_18[7] <= 0 && gDogManager->mUnk_1c[a0->mDogIndex] == 0) {
            func_020ce8e0(-1);
        }
    }
    {
        struct ItemObject *v8 = func_020399e8_inline11(a0);

        if (v8 != 0) {
            s16 i;

            for (i = 0; i < 5; i++) {
                func_020399e8_inline14(a0, i, func_020399e8_inline13(a0, v8, i));
            }
            for (i = 0; i < 4; i++) {
                func_020399e8_inline14(a0, i + 5, func_020399e8_inline13(a0, v8, i + 5));
            }
            func_0203dfa0(a0, 0);
        }
    }
    {
        a0->mUnk_8e = func_020399e8_inline18(a0->mSaveData);
        a0->mUnk_8d = a0->mUnk_8e;
    }
    switch (a0->mSaveData->mUnk_72) {
        case 0:
        case 1:
        case 2:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 5;
            } else {
                a0->mUnk_8d = 7;
            }
            break;
        case 3:
        case 4:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 6;
            } else {
                a0->mUnk_8d = 8;
            }
            break;
    }
    if (a0->mState >= 0x3b0 && a0->mState <= 0x3b7) {
        func_020399e8_inline2(a0, 11, func_020399e8_inline3(a0, 11) + 50);
    }
    if (a0->mCounters.mUnk_0c != 0) {
        a0->mCounters.mUnk_0c--;
    }
    if (data_02159e7c->mUnk_00 == 11) {
        struct DogObject *v3 = func_020399e8_inline9(gDogManager, a0);
        s16 i;
        s32 v4;

        if (gDogManager->mUnk_1c[a0->mDogIndex] == 0) {
            return;
        }
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        for (i = 0; i < 8; i++) {
            u16 v5 = func_020399e8_inline21(a0, i);

            if (v5 != 0 && v5 < 99 && func_020399e8_inline7(a0, v5) && !func_020399e8_inline7(v3, v5)) {
                v4 = v5;
                if (func_020399e8_inline(2) != 0) {
                    break;
                }
            }
        }
        if (v4 == 0) {
            return;
        }
        func_02028ca0(a0, (s16) (v4 + 12), 1);
    } else if (data_02159e7c->mUnk_00 == 0) {
        s16 i;
        s32 v4;
        struct Unk020208f4K b0;

        if (func_020399e8_inline(10) != 0) {
            return;
        }
        v4 = 0;
        for (i = 0; i < 8; i++) {
            u16 v5 = func_020399e8_inline21(a0, i);

            if (v5 != 0 && v5 < 99 && !func_020399e8_inline7(a0, v5)) {
                v4 = v5;
                if (func_020399e8_inline(2) != 0) {
                    break;
                }
            }
        }
        if (v4 != 0) {
            func_02028ca0(a0, (s16) (v4 + 12), 1);
            return;
        }
        for (b0.mUnk_00 = 0x4f; b0.mUnk_00 < 0x63; b0.mUnk_00++) {
            if (func_020399e8_inline7(a0, b0.mUnk_00) && func_020399e8_inline(2) != 0) {
                break;
            }
        }
        if (!func_020399e8_inline7(a0, b0.mUnk_00)) {
            return;
        }
        func_02028ca0(a0, (s16) (b0.mUnk_00 + 12), 3);
    }
}

s32 func_020399a4(struct DogObject *a0) {
    s32 v2;
    s32 v1;

    v1 = a0->mDogIndex;
    v2 = 1;
    if (v1 != func_020a5d54() && v1 != gDogManager->mUnk_07) {
        v2 = 0;
    }
    return v2;
}

static inline void func_02039948_inline(struct Unk020b89fc *a0, s32 a1) {
    a0->mUnk_6c = a1;
}

void func_02039948(struct DogObject *a0) {
    if (a0->mDogIndex == gDogManager->mUnk_07) {
        func_02039948_inline(&func_020a5fcc()->mUnk_88, 1);
        return;
    }
    func_02039948_inline(&func_020a5fcc()->mUnk_88, 0);
}

static inline u16 func_02039708_inline(u16 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u16) ((u32) (a0 * (u16) v2) >> 0x10);
}

static inline void func_02039708_inline2(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mNextAnimIds[a1] = a2;
    switch (a1) {
        default:
            return;
        case 0:
            a0->mUnk_148B = a2;
            return;
        case 2:
            if (a2 >= 0x14) {
                a0->mUnk_14c = a2;
            }
            return;
    }
}

static inline s32 func_02039708_inline3(struct DogObject *a0, s32 a1) {
    struct Unk020c95fcV *v1;

    if (a0->mAnimIds[a1] == a0->mNextAnimIds[a1] && (v1 = &a0->mModelObject.mNsbcaAnims[data_02139b78[a1].mUnk_00])) {
        if (a0->mUnk_be[a1] > 0) {
            if (v1->mUnk_14.mUnk_0c >> 0xc >= v1->mUnk_14.mUnk_04 - 1) {
                return 1;
            }
        } else if (v1->mUnk_14.mUnk_0c >> 0xc <= 1) {
            return 1;
        }
    }
    return 0;
}

void func_02039708(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s16 a4, u16 a5) {
    s32 v1;
    s32 v7;

    v1 = a0->mNextAnimIds[a1];
    if (a2 == v1) {
        v7 = func_02039708_inline(a5);
        switch (v7) {
            default:
                return;
            case 0:
                func_02039708_inline2(a0, a1, a3);
                return;
            case 1:
                func_02039708_inline2(a0, a1, a4);
                return;
        }
    } else if (v1 == 0) {
        func_02039708_inline2(a0, a1, a2);
    } else {
        if (func_02039708_inline3(a0, a1) == 0) {
            return;
        }
        func_02039708_inline2(a0, a1, a2);
    }
}

void func_020396cc(struct DogObject *a0) {
    a0->mWinkKind = 0;
    func_02039708(a0, 2, 0, 0x14, 4, 0x64);
}

void func_0203968c(void *a0) {
    struct DogObject *v1;

    v1 = a0;
    v1->mWinkKind = 0;
    func_02039708(a0, 2, 0xc, 0x15, 7, 0x64);
}

void func_0203964c(struct DogObject *a0) {
    a0->mWinkKind = 1;
    func_02039708(a0, 2, 3, 0x10, 0xc, 0x64);
}

void func_02039600(struct DogObject *a0) {
    a0->mWinkKind = 2;
    func_02039708(a0, 2, 3, 8, 4, data_02139be4[a0->mUnk_8d]);
}

void func_020395c4(struct DogObject *a0) {
    a0->mWinkKind = 2;
    func_02039708(a0, 2, 0x12, 0x14, 3, 0xc8);
}

void func_02039588(struct DogObject *a0) {
    a0->mWinkKind = 5;
    func_02039708(a0, 2, 5, 3, 0x14, 0x12c);
}

void func_020394f8(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 5:
            func_02039588(a0);
            return;
        case 4:
            func_020395c4(a0);
            return;
        case 3:
            func_02039600(a0);
            return;
        case 2:
            func_0203964c(a0);
            return;
        case 1:
            func_0203968c(a0);
            return;
        case 0:
            func_020396cc(a0);
            return;
        default:
            return;
    }
}

s32 func_020394dc(struct DogObject *a0) {
    a0->mState = a0->mPrevState;
    a0->mUnk_8a = -1;
    return 1;
}

static inline s32 func_02039294_inline(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline void func_02039294_inline2(Vec3 *a0, s32 a1, s32 a2) {
    a0->x += a1;
    a0->z += a2;
}

void func_02039294(Vec3 *a0, Vec3 *a1, Vec3 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v1;
    s32 v2;
    long v6;

    v1 = a2->x - a1->x;
    v2 = a2->z - a1->z;
    v6 = a4;
    v3 = func_02039294_inline(v1, a3) + func_02039294_inline(v2, v6);
    if (v3 <= 0) {
        return;
    }
    v4 = func_02039294_inline(v1, v1) + func_02039294_inline(v2, v2);
    if (v4 == 0) {
        return;
    }
    if (v4 >= a6) {
        return;
    }
    v5 = a7 << 12;
    if (v4 >= a7 * v5) {
        return;
    }
    v4 = FX_Sqrt(v4);
    v3 = func_02039294_inline(v5 - v4, v3);
    v3 = func_02039294_inline(v3, a5);
    v3 = func_01ff8958(v3 * 5, v4);
    if (func_02039294_inline(v1, v6) + func_02039294_inline(v2, -a3) > 0) {
        func_02039294_inline2(a0, func_02039294_inline(-a4, v3), func_02039294_inline(a3, v3));
    } else {
        func_02039294_inline2(a0, func_02039294_inline(v6, v3), func_02039294_inline(-a3, v3));
    }
}

s32 func_02039268(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mNextAnimIds[0];
    if (v1 >= 0x14 && v1 <= 0x16) {
        a0->mState = 0x260;
        return 1;
    }
    return 0;
}

static inline u16 func_0203913c_inline(s32 *a0, u16 a1) {
    s32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) ((u32) ((u16) v1 * a1) >> 16);
}

static inline u8 func_0203913c_inline2(struct DogObject *a0) {
    return data_02139e0c[0][a0->mUnk_8d];
}

s32 func_0203913c(void *a0, void *a1, s32 a2) {
    struct DogObject *v1;
    Vec3 *v4;
    s16 v2;
    s32 v3;

    v1 = a0;
    v4 = a1;
    v2 = (func_02039294_inline(v4->x - v1->mPos.x, v1->mSideAxis.x) +
              func_02039294_inline(v4->z - v1->mPos.z, v1->mSideAxis.z) >=
          0)
             ? 1
             : 0;
    v3 = func_0203913c_inline(&gDogManager->mRandomSeed, 5) + 5 - func_0203913c_inline2(v1);
    switch (v3) {
        case 0:
            v1->mState = 0x259;
            v1->mUnk_8a = a2;
            return 1;
        case 1:
            v1->mState = v2 + 0x25a;
            v1->mUnk_8a = a2;
            return 1;
        default:
            v1->mState = v2 + 0x25c;
            v1->mUnk_8a = a2;
            return 1;
    }
}

void func_02039128(struct DogObject *a0) {
    a0->mMoveTargetPos = a0->mPos;
}

void func_0203910c(void *a0) {
    struct DogObject *v1;

    v1 = a0;
    VEC_Add(&v1->mPos, &v1->mFrontAxis, &v1->mFaceTargetPos);
}

void func_020390b8(void *a0, s32 a1) {
    const s16 *v1;
    Vec3 *v2;
    MtxFx43 b0;

    v1 = data_02124e64;
    MTX_RotY43_(&b0, v1[a1 >> 4 << 1], v1[(a1 >> 4 << 1) + 1]);
    v2 = &((struct DogObject *) a0)->mFrontAxis;
    func_01ff8058(v2, &b0, v2);
}

void func_02038ce8(struct DogObject *a0, Vec3 *a1, s32 *a2, s32 *a3, s32 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 *v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    const s16 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    Vec3 *v21;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a1->x - a0->mPos.x;
    v2 = a1->z - a0->mPos.z;
    v3 = a0->mFrontAxis.x;
    v4 = a0->mFrontAxis.z;
    v5 = 0;
    if (MUL_FIXED12_ROUNDED(v3, v1) + MUL_FIXED12_ROUNDED(v4, v2) > 0) {
        v5 = 1;
    }
    *a3 = v5;
    if (*a3 != 0) {
        v14 = FX_Atan2Idx(v1, v2) >> 4 << 1;
        v15 = data_02124e64;
        v16 = a0->mSideAxis.x;
        v17 = v15[v14];
        v18 = a0->mSideAxis.z;
        v19 = v15[v14 + 1];
        v20 = MUL_FIXED12_ROUNDED(v16, v17) + MUL_FIXED12_ROUNDED(v18, v19);
        if (v20 > 0) {
            *a4 = 1;
            a0->mTurnFactor = a0->mTurnFactor + 0x400;
            if (a0->mTurnFactor > v20) {
                a0->mTurnFactor = v20;
            }
            if (v20 > 0x80) {
                a0->mTurnAnimOffset = data_0213b3e0[a0->mNextAnimIds[0]].mUnk_06 << 1;
                a0->mUnk_a1 = 1;
            } else {
                a0->mTurnAnimOffset = 0;
                a0->mUnk_a1 = 0;
            }
        } else {
            *a4 = 0;
            a0->mTurnFactor = a0->mTurnFactor - 0x400;
            if (a0->mTurnFactor < v20) {
                a0->mTurnFactor = v20;
            }
            if (v20 < -0x80) {
                a0->mTurnAnimOffset = (data_0213b3e0[a0->mNextAnimIds[0]].mUnk_06 << 1) + 1;
                a0->mUnk_a1 = 2;
            } else {
                a0->mTurnAnimOffset = 0;
                a0->mUnk_a1 = 0;
            }
        }
        v21 = &a0->mFrontAxis;
        v22 = a0->mCurrentTurnSpeed;
        v23 = a0->mTurnFactor;
        func_01ff832c(MUL_FIXED12_ROUNDED(v22, v23), &a0->mSideAxis, v21, v21);
        v24 = a0->mCurrentTurnSpeed;
        *a2 = MUL_FIXED12_ROUNDED(v20, v24) * -0x24;
        return;
    }
    v6 = a0->mSideAxis.x;
    v7 = a0->mSideAxis.z;
    if (MUL_FIXED12_ROUNDED(v6, v1) + MUL_FIXED12_ROUNDED(v7, v2) > 0) {
        *a4 = 1;
        a0->mTurnFactor = a0->mTurnFactor + 0x400;
        if (a0->mTurnFactor > 0x1000) {
            a0->mTurnFactor = 0x1000;
        }
        v12 = a0->mCurrentTurnSpeed;
        v13 = a0->mTurnFactor;
        func_01ff832c(MUL_FIXED12_ROUNDED(v12, v13), &a0->mSideAxis, &a0->mFrontAxis, &a0->mFrontAxis);
        *a2 = a0->mCurrentTurnSpeed * -0x24;
        a0->mTurnAnimOffset = data_0213b3e0[a0->mNextAnimIds[0]].mUnk_06 << 1;
        a0->mUnk_a1 = 3;
        return;
    }
    *a4 = 0;
    a0->mTurnFactor = a0->mTurnFactor - 0x400;
    if (a0->mTurnFactor < -0x1000) {
        a0->mTurnFactor = -0x1000;
    }
    v8 = &a0->mFrontAxis;
    v9 = a0->mCurrentTurnSpeed;
    v10 = a0->mTurnFactor;
    func_01ff832c(MUL_FIXED12_ROUNDED(v9, v10), &a0->mSideAxis, v8, v8);
    *a2 = a0->mCurrentTurnSpeed * 0x24;
    a0->mTurnAnimOffset = (data_0213b3e0[a0->mNextAnimIds[0]].mUnk_06 << 1) + 1;
    a0->mUnk_a1 = 4;
}

static inline s32 func_02038588_inline(s32 a0) {
    if (a0 < 0xccd) {
        return 0;
    }
    if (a0 <= 0x119a) {
        return 1;
    }
    return 2;
}

static inline s32 func_020387f0_inline2(s32 a0) {
    return MUL_FIXED12_ROUNDED_S64(a0, a0);
}

static inline struct DogObject *func_020387f0_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

void func_020387f0(struct DogObject *a0, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    Vec3 b1;
    struct DogObject *v4;
    struct Unk02036164B *v5;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v6;
    u16 v7;
    s16 i;

    b1 = a0->mMoveTargetPos;
    if (a7 & 1) {
        if (MUL_FIXED12_ROUNDED_S64(a0->mPos.x, a0->mPos.x) + MUL_FIXED12_ROUNDED_S64(a0->mPos.z, a0->mPos.z) >
            func_020387f0_inline2(data_02159e78->mUnk_0c - 0x3000)) {
            b1.x = 0;
            b1.y = 0;
            b1.z = 0;
        }
    }
    if (a7 & 0x76) {
        v7 = FX_Atan2Idx(a4, a5);
        v1 = FX_Sqrt(a6);
        v2 = data_02124e64[(v7 >> 4) * 2];
        v3 = data_02124e64[(v7 >> 4) * 2 + 1];
        if (a7 & 2) {
            for (i = 0; i < 3; i++) {
                if (i == a0->mDogIndex) {
                    continue;
                }
                v4 = func_020387f0_inline(i);
                if (v4 == 0) {
                    continue;
                }
                func_02039294(&b1, &a0->mPos, &v4->mPos, v2, v3, v1, a6, 8);
            }
        } else if (a7 & 4) {
            for (i = 0; i < 3; i++) {
                if (i == a0->mDogIndex) {
                    continue;
                }
                v4 = func_020387f0_inline(i);
                if (v4 == 0) {
                    continue;
                }
                func_02039294(&b1, &a0->mPos, &v4->mPos, v2, v3, v1, a6, 5);
            }
        }
        if (a7 & 0x10) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294(&b1, &a0->mPos, &v5->mUnk_08, v2, v3, v1, a6, 8);
            }
        } else if (a7 & 0x20) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294(&b1, &a0->mPos, &v5->mUnk_08, v2, v3, v1, a6, 3);
            }
        } else if (a7 & 0x40) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294(&b1, &a0->mPos, &v5->mUnk_08, v2, v3, v1, a6, 2);
            }
        }
    }
    if (a7 & 0x200) {
        v6 = data_02159e78->mUnk_0c - MUL_FIXED12_ROUNDED_S64(a0->mSaveData->mUnk_08, 0x14cc);
        if (MUL_FIXED12_ROUNDED_S64(b1.x, b1.x) + MUL_FIXED12_ROUNDED_S64(b1.z, b1.z) >
            MUL_FIXED12_ROUNDED_S64(v6, v6)) {
            v7 = FX_Atan2Idx(b1.x, b1.z);
            b1.x = MUL_FIXED12_ROUNDED_S64(v6, data_02124e64[(v7 >> 4) * 2]);
            b1.z = MUL_FIXED12_ROUNDED_S64(v6, data_02124e64[(v7 >> 4) * 2 + 1]);
        }
    }
    func_02038ce8(a0, &b1, a1, a2, a3);
}

static inline s8 *func_02038620_inline(const struct ItemObject *a0) {
    return data_0213ef80[a0->mStatus.mKind];
}

s32 func_02038620(struct DogObject *a0, struct ItemObject *a1) {
    s16 v5;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 *v4;
    s32 v6;
    s32 v7;

    v1 = 0;
    if (a1->mStatus.mCategory == 0 && (func_020abb3c(a1) == 0 || a0->mSaveData->mUnk_18[3] <= 0x12c)) {
        return 0;
    }
    if (a1->mStatus.mCategory == 1 && (func_020abb3c(a1) == 0 || a0->mSaveData->mUnk_18[4] <= 0x96)) {
        return 0;
    }
    v2 = a0->mUnk_8e;
    v3 = data_0213ef80[a1->mStatus.mKind][v2];
    if (v3 != 0) {
        v1 += v3 * 0x29 * a0->mSaveData->mUnk_50[(s16) v2];
    }
    v4 = func_02038620_inline(a1);
    for (v5 = 5; v5 < 0xc; v5++) {
        v6 = v4[v5];
        if (v6 != 0) {
            switch (v5) {
                case 5:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mSaveData->mUnk_50[5];
                    break;
                case 6:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mSaveData->mUnk_50[6];
                    break;
                case 7:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mSaveData->mUnk_50[7];
                    break;
                case 8:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mSaveData->mUnk_50[8];
                    break;
                case 9:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mSaveData->mUnk_18[3];
                    break;
                case 0xa:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mSaveData->mUnk_18[4];
                    break;
                case 0xb:
                    v7 = v6 * 0x29;
                    v1 += v7 * (a1->mStatus.mMoveLevel >> 0xc);
                    break;
            }
        }
    }
    return v1;
}

s32 func_02038588(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v5;
    s32 v6;
    struct DogObject *v7;

    v2 = data_02139ffc[data_02159e78->mUnk_06];
    v1 = a0->mSaveData->mUnk_0c;
    v3 = func_02038588_inline(v1);
    for (v5 = 5; v5 > 0; v5--) {
        v6 = data_02135014[v2][(s16) v3][v5];
        if (v6 >= 0 && v6 <= a1) {
            return v5;
        }
    }
    return v5;
}

s32 func_02038514(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s16 v4;
    s32 v5;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = func_02038588_inline(v1);
    for (v4 = 5; v4 > 0; v4--) {
        v5 = data_02135014[2][(s16) v2][v4];
        if (v5 >= 0 && v5 <= a1) {
            return v4;
        }
    }
    return v4;
}

s32 func_020384a0(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s16 v4;
    s32 v5;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = func_02038588_inline(v1);
    for (v4 = 5; v4 > 0; v4--) {
        v5 = data_02135014[3][(s16) v2][v4];
        if (v5 >= 0 && v5 <= a1) {
            return v4;
        }
    }
    return v4;
}

static inline s32 func_020383b0_inline(u16 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u16) ((u32) ((u16) v2 * a0) >> 0x10);
}

s32 func_020383b0(struct DogObject *a0) {
    s32 v5;
    s16 v4;
    s32 v8;
    s32 v3;
    s32 v7;

    v8 = data_02159e78->mUnk_06;
    v3 = data_02139ffc[v8] + 2;
    v4 = func_020383b0_inline(0x64);
    v5 = 0;
    do {
        v4 -= data_02135154[v3].mUnk_00[a0->mUnk_8d].mUnk_00[v5];
        if (v4 < 0) {
            break;
        }
        v5 = (s16) (v5 + 1);
    } while (v5 < 4);
    v7 = a0->mConditionKind;
    switch (v7) {
        case 4:
        case 5:
            v5 = 0;
            break;
        case 1:
            v5++;
            if (v5 >= 4) {
                v5--;
            }
            break;
    }
    return v5;
}

s32 func_020382c4(struct DogObject *a0) {
    s32 v3;
    s32 v5;
    s32 v7;
    s16 v4;

    v3 = data_02139ffc[data_02159e78->mUnk_06];
    v4 = func_020383b0_inline(0x64);
    v5 = 0;
    do {
        v4 -= data_02135154[v3].mUnk_00[a0->mUnk_8d].mUnk_00[v5];
        if (v4 < 0) {
            break;
        }
        v5 = (s16) (v5 + 1);
    } while (v5 < 4);
    v7 = a0->mConditionKind;
    switch (v7) {
        case 4:
        case 5:
            v5 = 0;
            break;
        case 1:
            v5++;
            if (v5 >= 4) {
                v5--;
            }
            break;
    }
    return v5;
}

s32 func_0203820c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 4:
        case 5:
            return 1;
        case 1:
            return data_02139ffc[data_02159e78->mUnk_06] == 0 ? 2 : 3;
        default:
            v2 = a0->mUnk_8d;
            switch (v2) {
                default:
                    return data_02139ffc[data_02159e78->mUnk_06] == 0 ? 2 : 3;
                case 3:
                    return 2;
                case 4:
                case 7:
                case 8:
                    return 1;
            }
    }
}

static inline s32 func_02038094_inline2(s32 a0) {
    if (a0 < 0xccd) {
        return 0;
    }
    if (a0 <= 0x119a) {
        return 1;
    }
    return 2;
}

static inline s32 func_0203801c_inline(void) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return v2;
}

static inline s32 func_02037fb8_inline(s32 a0) {
    s32 v2;

    v2 = func_02038094_inline2(a0);
    switch (v2) {
        case 0:
            return 0x16;
        case 1:
        default:
            return 0x15;
        case 2:
            return 0x14;
    }
}

static inline struct ItemObject *func_02038094_inline(s16 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

static inline s16 *func_02038094_inline3(struct DogObject *a0, s32 a1) {
    s32 v1 = func_02038094_inline2(a0->mSaveData->mUnk_0c);

    return data_02135014[a1][(s16) v1];
}

s32 func_02038094(struct DogObject *a0) {
    struct ItemObject *v3;
    s32 v5;
    s16 *v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v3 = func_02038094_inline(a0->mTargetId - 3);
    if (v3) {
        v5 = func_02038620(a0, v3) << 4 >> 0x10;
        v8 = func_02038094_inline3(a0, data_02139ffc[data_02159e78->mUnk_06]);
        for (v9 = 5; v9 > 0; v9--) {
            v10 = v8[v9];
            if (v10 >= 0 && v10 <= v5) {
                break;
            }
        }
        switch (v9) {
            case 0:
                v11 = 0;
                break;
            case 1:
                v11 = 1;
                break;
            case 2:
                v11 = 2;
                break;
            default:
                v11 = 3;
                break;
        }
        v12 = a0->mConditionKind;
        switch (v12) {
            default:
                return v11;
            case 4:
            case 5:
                return 0;
            case 1:
                v13 = v11 + 1;
                if (v13 >= 4) {
                    v13--;
                }
                return v13;
        }
    }
    return 0;
}

s32 func_02038060(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    return func_02038094_inline2(v1);
}

s32 func_0203801c(void) {
    return (s16) ((u16) ((u32) (func_0203801c_inline() << 0x10) >> 0x1f) + 0x154);
}

s32 func_02037fb8(struct DogObject *a0) {
    return func_02037fb8_inline(a0->mSaveData->mUnk_0c);
}

s32 func_02037f70(void) {
    return (s16) ((u16) ((u32) (func_0203801c_inline() << 0x10) >> 0x1f) + 0x13f);
}

s32 func_02037f28(void) {
    return (s16) ((u16) ((u32) (func_0203801c_inline() << 0x10) >> 0x1f) + 0x141);
}

void func_02037ed0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mBaseAnimId;
    if (v1 < 0x11) {
        return;
    }
    if (v1 > 0x16) {
        return;
    }
    a0->mNextAnimIds[0] = v1;
    data_02139cb4[a0->mBaseAnimId - 0x11](a0);
}

void func_02037e18(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    switch (a1) {
        case 0:
            a0->mBaseAnimId = 0x11;
            return;
        case 1:
            a0->mBaseAnimId = 0x12;
            return;
        case 2:
            a0->mBaseAnimId = 0x13;
            return;
        case 3:
            a0->mBaseAnimId = func_02037fb8_inline(a0->mSaveData->mUnk_0c);
            return;
    }
}

void func_02037e08(struct DogObject *a0, s32 a1) {
    a0->mBaseAnimId = a1 + 0x11;
}

void func_02037d34(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_0203820c(a0);
    switch (v1) {
        case 0:
            a0->mBaseAnimId = 0x11;
            return;
        case 1:
            a0->mBaseAnimId = 0x12;
            return;
        case 2:
            a0->mBaseAnimId = 0x13;
            return;
        case 3:
            a0->mBaseAnimId = func_02037fb8_inline(a0->mSaveData->mUnk_0c);
            return;
        default:
            return;
    }
}

static inline s16 *func_02037c80_inline(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = data_02139ffc[data_02159e78->mUnk_06];
    v2 = func_02038094_inline2(a0);
    return data_02135014[v1][(s16) v2];
}

void func_02037c80(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v5;
    s32 v6;

    v2 = data_02139ffc[data_02159e78->mUnk_06];
    v1 = a0->mSaveData->mUnk_0c;
    v3 = func_02038094_inline2(v1);
    for (v5 = 5; v5 > 0; v5--) {
        v6 = data_02135014[v2][(s16) v3][v5];
        if (v6 >= 0 && v6 <= a1) {
            break;
        }
    }
    a0->mBaseAnimId = v5 + 0x11;
}

void func_02037c00(struct DogObject *a0, s32 a1) {
    s32 v5;
    s16 v4;
    s32 v2;
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = func_02038094_inline2(v1);
    for (v4 = 5; v4 > 0; v4--) {
        v5 = data_02135014[3][(s16) v2][v4];
        if (v5 >= 0 && v5 <= a1) {
            break;
        }
    }
    a0->mBaseAnimId = v4 + 0x11;
}

void func_02037b2c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02038094(a0);
    switch (v1) {
        case 0:
            a0->mBaseAnimId = 0x11;
            return;
        case 1:
            a0->mBaseAnimId = 0x12;
            return;
        case 2:
            a0->mBaseAnimId = 0x13;
            return;
        case 3:
            a0->mBaseAnimId = func_02037fb8_inline(a0->mSaveData->mUnk_0c);
            return;
        default:
            return;
    }
}

void func_02037a8c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v3;
    s32 v5;

    v1 = a0->mCurrentTurnSpeed;
    if (v1 == 0) {
        v3 = -a0->mUnk_818;
        if (v3 < -0x111) {
            a0->mUnk_818 -= 0x111;
        } else if (v3 > 0x111) {
            a0->mUnk_818 = a0->mUnk_818 + 0x111;
        } else {
            a0->mUnk_818 = 0;
        }
    } else {
        v5 = a1 - a0->mUnk_818;
        if (v5 < -v1 * 3) {
            a0->mUnk_818 = a0->mUnk_818 - v1 * 3;
        } else if (v5 > v1 * 3) {
            a0->mUnk_818 = a0->mUnk_818 + v1 * 3;
        } else {
            a0->mUnk_818 = a1;
        }
    }
    a0->mUnk_9c = 1;
}

static inline s32 func_02037130_inline(struct DogObject *a0) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mModelObject.mNsbcaAnims) {
        if (a0->mUnk_be[0] > 0) {
            if (a0->mAnimFrameIndex >= a0->mModelObject.mNsbcaAnims->mUnk_14.mUnk_04 - 1) {
                return 1;
            }
        } else if (a0->mAnimFrameIndex <= 1) {
            return 1;
        }
    }
    return 0;
}

static inline s32 func_02037130_inline2(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline struct DogObject *func_02037130_inline3(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

s32 func_02037130(struct DogObject *a0, s32 a1) {
    s32 v6;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v23;
    s32 v33;
    s32 v34;
    struct DogObject *v35;
    struct Unk02037130Z *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    struct DogManager *v41;
    s32 v42;
    s32 v43;
    s32 b16;
    s32 b20;
    s32 b24;
    struct Unk02037130Z b28;

    v1 = 0;
    b20 = v1;
    b24 = v1;
    v2 = a0->mBaseAnimId;
    if (v2 >= 0x11 && v2 <= 0x16) {
        v1 = 1;
    }
    v3 = a0->mMoveTargetPos.x - a0->mPos.x;
    v4 = a0->mMoveTargetPos.z - a0->mPos.z;
    v5 = a0->mMoveState;
    v6 = MUL_FIXED12_ROUNDED(v3, v3) + MUL_FIXED12_ROUNDED(v4, v4);
    switch (v5) {
        case 0:
            func_02038ce8(a0, &a0->mFaceTargetPos, &b16, &b20, &b24);
            if (v1 != 0) {
                a0->mSpeed = 0;
                a0->mTurnSpeed = 0x111;
                a0->mDecayFactor = 0x99c;
            }
            if (v6 > a0->mSaveData->mUnk_0c << 1) {
                a0->mMoveState = 1;
                a0->mUnk_a1 = 5;
                v7 = a0->mBaseAnimId;
                if (v7 >= 0x11 && v7 <= 0x16) {
                    a0->mNextAnimIds[0] = v7;
                    data_02139cb4[a0->mBaseAnimId - 0x11](a0);
                }
            } else {
                v8 = a0->mTurnAnimOffset;
                if (v8 <= 1) {
                    if (v1 != 0) {
                        a0->mNextAnimIds[0] = 0;
                    } else {
                        a0->mNextAnimIds[0] = a0->mBaseAnimId;
                    }
                } else {
                    a0->mNextAnimIds[0] = v8 + 0x260;
                }
            }
            break;
        case 1:
            func_020387f0(a0, &b16, &b20, &b24, v3, v4, v6, a1);
            if (v1 != 0) {
                v10 = data_02159e7c->mUnk_00 == 3 ? 6 : a0->mConditionKind;
                if (v6 < func_02037130_inline2(data_02139cfc[v10], a0->mSaveData->mUnk_0c)) {
                    if (func_02037130_inline(a0) != 0) {
                        a0->mNextAnimIds[0] = 0x11;
                    }
                    a0->mSpeed = func_02037130_inline2(a0->mSaveData->mUnk_0c, 0x56);
                    a0->mTurnSpeed = 0x111;
                    a0->mDecayFactor = 0xb36;
                    a0->mCurrentSpeed = a0->mSpeed;
                    a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                    a0->mCurrentDecayFactor = a0->mDecayFactor;
                } else {
                    if (v6 < func_02037130_inline2(data_02139d18[v10], a0->mSaveData->mUnk_0c)) {
                        if (a0->mBaseAnimId == 0x11) {
                            if (func_02037130_inline(a0) != 0) {
                                a0->mNextAnimIds[0] = 0x11;
                            }
                            a0->mSpeed = func_02037130_inline2(a0->mSaveData->mUnk_0c, 0x56);
                            a0->mTurnSpeed = 0x111;
                            a0->mDecayFactor = 0xb36;
                            a0->mCurrentSpeed = a0->mSpeed;
                            a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                            a0->mCurrentDecayFactor = a0->mDecayFactor;
                        } else {
                            if (func_02037130_inline(a0) != 0) {
                                a0->mNextAnimIds[0] = 0x12;
                            }
                            a0->mSpeed = func_02037130_inline2(a0->mSaveData->mUnk_0c, 0x6d);
                            a0->mTurnSpeed = 0x1c0;
                            a0->mDecayFactor = 0xcd0;
                            a0->mCurrentSpeed = a0->mSpeed;
                            a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                            a0->mCurrentDecayFactor = a0->mDecayFactor;
                        }
                    } else {
                        if (v6 < func_02037130_inline2(data_02139d34[v10], a0->mSaveData->mUnk_0c)) {
                            v23 = a0->mBaseAnimId;
                            switch (v23) {
                                case 0x11:
                                    if (func_02037130_inline(a0) != 0) {
                                        a0->mNextAnimIds[0] = 0x11;
                                    }
                                    a0->mSpeed = func_02037130_inline2(a0->mSaveData->mUnk_0c, 0x56);
                                    a0->mTurnSpeed = 0x111;
                                    a0->mDecayFactor = 0xb36;
                                    a0->mCurrentSpeed = a0->mSpeed;
                                    a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                                    a0->mCurrentDecayFactor = a0->mDecayFactor;
                                    break;
                                case 0x12:
                                    if (func_02037130_inline(a0) != 0) {
                                        a0->mNextAnimIds[0] = 0x12;
                                    }
                                    a0->mSpeed = func_02037130_inline2(a0->mSaveData->mUnk_0c, 0x6d);
                                    a0->mTurnSpeed = 0x1c0;
                                    a0->mDecayFactor = 0xcd0;
                                    a0->mCurrentSpeed = a0->mSpeed;
                                    a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                                    a0->mCurrentDecayFactor = a0->mDecayFactor;
                                    break;
                                default:
                                    if (func_02037130_inline(a0) != 0) {
                                        a0->mNextAnimIds[0] = 0x13;
                                    }
                                    a0->mSpeed = func_02037130_inline2(a0->mSaveData->mUnk_0c, 0xba);
                                    a0->mTurnSpeed = 0x180;
                                    a0->mDecayFactor = 0xcd0;
                                    a0->mCurrentSpeed = a0->mSpeed;
                                    a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                                    a0->mCurrentDecayFactor = a0->mDecayFactor;
                                    break;
                            }
                        } else {
                            v33 = a0->mBaseAnimId;
                            if (v33 >= 0x11 && v33 <= 0x16) {
                                a0->mNextAnimIds[0] = v33;
                                data_02139cb4[a0->mBaseAnimId - 0x11](a0);
                            }
                        }
                    }
                }
            }
            if (v6 < a0->mSaveData->mUnk_0c) {
                a0->mMoveState = 0;
                a0->mUnk_a1 = 5;
                if (v1 != 0) {
                    a0->mNextAnimIds[0] = 0;
                    a0->mSpeed = 0;
                    a0->mTurnSpeed = 0x111;
                    a0->mDecayFactor = 0x99c;
                    a0->mCurrentSpeed = a0->mSpeed;
                    a0->mCurrentTurnSpeed = a0->mTurnSpeed;
                    a0->mCurrentDecayFactor = a0->mDecayFactor;
                }
            } else if ((a1 & 0x80) != 0 && v1 != 0) {
                v34 = func_0203260c(a0);
                v35 = func_02037130_inline3(v34);
                if (v35) {
                    v36 = &b28;
                    v36->mUnk_00 = v35->mPos;
                    v37 = b28.mUnk_00.x - a0->mPos.x;
                    v38 = a0->mFrontAxis.x;
                    v39 = b28.mUnk_00.z - a0->mPos.z;
                    v40 = a0->mFrontAxis.z;
                    if (MUL_FIXED12_ROUNDED(v37, v38) + MUL_FIXED12_ROUNDED(v39, v40) >= 0) {
                        v41 = gDogManager;
                        v42 = v41->mRandomSeed * 0x10dcd + 1;
                        v41->mRandomSeed = v42;
                        if ((u16) ((u32) (v42 << 0x10) >> 0x1e) != 0) {
                            func_0203913c(a0, v36, v34);
                        } else {
                            v43 = gDogManager->mUnk_04;
                            switch (v43) {
                                case 0:
                                    func_02055440(a0, v35, 0);
                                    break;
                                case 2:
                                    func_02055440(a0, v35, 0xa);
                                    break;
                            }
                        }
                    }
                }
            }
            break;
    }
    if ((a1 & 0x100) != 0) {
        func_02037a8c(a0, b16);
    }
    return v6;
}

s32 func_02036c18(void *a0, s32 a1, s32 a2) {
    struct DogObject *v1;
    s32 v2;
    s32 v7;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 b8;
    s32 b12;
    s32 b16;

    v1 = a0;
    b12 = 0;
    b16 = 0;
    v3 = v1->mMoveTargetPos.x;
    v3 -= v1->mPos.x;
    v4 = v1->mMoveTargetPos.z;
    v4 -= v1->mPos.z;
    v2 = MUL_FIXED12_ROUNDED_S64(v3, v3) + MUL_FIXED12_ROUNDED_S64(v4, v4);
    v6 = func_01ff8930(FX_Sqrt(v2));
    v3 = MUL_FIXED12_ROUNDED_S64(v3, v6);
    v4 = MUL_FIXED12_ROUNDED_S64(v4, v6);
    switch (v1->mMoveState) {
        case 0:
            v1->mMoveState = 1;
            v1->mUnk_a1 = 5;
            break;
        case 1:
            if (a1 & 0x80) {
                func_0203260c(a0);
            }
            func_02038ce8(v1, &v1->mFaceTargetPos, &b8, &b12, &b16);
            switch (a2) {
                case 0:
                    v1->mNextAnimIds[0] = 0x11;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x39);
                    v1->mSpeed = 0;
                    v1->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x110);
                    v1->mDecayFactor = 0xcd0;
                    v1->mCurrentSpeed = v1->mSpeed;
                    v1->mCurrentTurnSpeed = v1->mTurnSpeed;
                    v1->mCurrentDecayFactor = v1->mDecayFactor;
                    break;
                case 1:
                    v1->mNextAnimIds[0] = 0x12;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x6d);
                    v1->mSpeed = 0;
                    v1->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x220);
                    v1->mDecayFactor = 0xcd0;
                    v1->mCurrentSpeed = v1->mSpeed;
                    v1->mCurrentTurnSpeed = v1->mTurnSpeed;
                    v1->mCurrentDecayFactor = v1->mDecayFactor;
                    break;
                case 2:
                    v1->mNextAnimIds[0] = 0x13;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0xaa);
                    v1->mSpeed = 0;
                    v1->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x340);
                    v1->mDecayFactor = 0xcd0;
                    v1->mCurrentSpeed = v1->mSpeed;
                    v1->mCurrentTurnSpeed = v1->mTurnSpeed;
                    v1->mCurrentDecayFactor = v1->mDecayFactor;
                    break;
                case 3:
                    v1->mNextAnimIds[0] = 0x14;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0xcd);
                    v1->mSpeed = 0;
                    v1->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x400);
                    v1->mDecayFactor = 0xcd0;
                    v1->mCurrentSpeed = v1->mSpeed;
                    v1->mCurrentTurnSpeed = v1->mTurnSpeed;
                    v1->mCurrentDecayFactor = v1->mDecayFactor;
                    break;
                case 4:
                    v1->mNextAnimIds[0] = 0x15;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x118);
                    v1->mSpeed = 0;
                    v1->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x500);
                    v1->mDecayFactor = 0xcd0;
                    v1->mCurrentSpeed = v1->mSpeed;
                    v1->mCurrentTurnSpeed = v1->mTurnSpeed;
                    v1->mCurrentDecayFactor = v1->mDecayFactor;
                    break;
                case 5:
                    v1->mNextAnimIds[0] = 0x16;
                    v7 = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x1b3);
                    v1->mSpeed = 0;
                    v1->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(v1->mSaveData->mUnk_0c, 0x600);
                    v1->mDecayFactor = 0xcd0;
                    v1->mCurrentSpeed = v1->mSpeed;
                    v1->mCurrentTurnSpeed = v1->mTurnSpeed;
                    v1->mCurrentDecayFactor = v1->mDecayFactor;
                    break;
            }
            v1->mVelocity.x += MUL_FIXED12_ROUNDED_S64(v3, v7);
            v1->mVelocity.z += MUL_FIXED12_ROUNDED_S64(v4, v7);
            break;
    }
    if (a1 & 0x100) {
        func_02037a8c(v1, b8);
    }
    return v2;
}

static inline struct DogObject *func_02036b54_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

void func_02036b54(struct DogObject *a0, s32 a1) {
    struct DogObject *v1;
    s32 v3;
    s16 v2;
    struct DogObject *v6;
    s32 v7;
    Vec3 b0;

    v1 = 0;
    v2 = 0;
    v3 = 0x10000000;
    do {
        if (v2 != a0->mDogIndex) {
            if (v2 < 0 || v2 >= 3) {
                v6 = 0;
            } else {
                v6 = gDogManager->mDogs[v2];
            }
            if (v6) {
                b0 = v6->mPos;
                v7 = func_02009bc0(&a0->mPos, &b0);
                if (v7 < v3) {
                    v3 = v7;
                    v1 = v6;
                }
            }
        }
        v2++;
    } while (v2 < 3);
    if (v1) {
        a0->mUnk_89 = v1->mDogIndex;
    } else {
        a0->mUnk_89 = -1;
    }
}

void func_0203688c(void *a0, Vec3 *a1, Vec3 *a2) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0;
    v2 = func_02009bc0(a1, &v1->mPos);
    v3 = MUL_FIXED12_ROUNDED(data_02159e78->mUnk_0c, data_02159e78->mUnk_0c);
    if (v1->mStep == 0) {
        v4 = MUL_FIXED12_ROUNDED(data_02159e78->mUnk_0c, 0xcd0);
        v1->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(a2->x, v4);
        v1->mMoveTargetPos.y = (a1)->y;
        v1->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(a2->z, v4);
        if (v1->mUnk_468) {
            v1->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v1->mMoveTargetPos.x, -0x1806);
            v1->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v1->mMoveTargetPos.z, -0x1806);
        }
        if (func_02009bc0(&v1->mMoveTargetPos, a1) < MUL_FIXED12_ROUNDED(v3, 0x401)) {
            v1->mUnk_468 = 1 - v1->mUnk_468;
        }
        VEC_Add(&v1->mPos, &v1->mFrontAxis, &v1->mFaceTargetPos);
        func_02037130(a0, 0x312);
        if (v2 > MUL_FIXED12_ROUNDED(v3, 0x7d9)) {
            v1->mStep = 1;
            v1->mNextAnimIds[0] = 0;
            v1->mSpeed = 0;
            v1->mTurnSpeed = 0x111;
            v1->mDecayFactor = 0x99c;
        }
        return;
    }
    v1->mFaceTargetPos = *a1;
    v1->mMoveTargetPos = v1->mPos;
    func_02037130(a0, 0x312);
    if (v2 < MUL_FIXED12_ROUNDED(v3, 0x5c4)) {
        v1->mStep = 0;
        if (v1->mBaseAnimId >= 0x11 && v1->mBaseAnimId <= 0x16) {
            v1->mNextAnimIds[0] = v1->mBaseAnimId;
            data_02139cb4[v1->mBaseAnimId - 0x11](a0);
        }
    }
}

s32 func_02036874(void *a0, void *a1) {
    struct DogObject *v1;

    v1 = a0;
    return func_02009bc0(a1, (Vec3 *) &v1->mUnk_2e8.x);
}

s32 func_02036768(struct DogObject *a0, struct ItemObject *a1, Vec3 *a2, Vec3 *a3, s16 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    struct DogObject *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;

    v1 = a1->mStatus.mState;
    v2 = v1 == 1 ? 1 : v1 == 4 ? 2 : v1 == 5 ? 2 : 0;
    *a4 = v2;
    v3 = *a4;
    switch (v3) {
        case 1:
            v4 = &b0;
            *v4 = a1->mMotion.mVelocity;
            func_01ff832c(0xfe00, v4, a2, a3);
            break;
        case 2:
            v5 = a1->mStatus.mHolderIndex;
            v6 = func_02036b54_inline(v5);
            if (v6 && v6 != a0) {
                v7 = &b12;
                *v7 = v6->mVelocity;
                func_01ff832c(0xfe00, v7, a2, a3);
            }
            break;
        default:
            *a3 = *a2;
            break;
    }
    return func_02009bc0(a3, (Vec3 *) (&a0->mUnk_2e8.x));
}

void func_0203647c(struct DogObject *a0) {
    MtxFx43 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    MtxFx43 b0;
    Vec3 b48;
    Vec3 b60;

    VEC_Subtract(&a0->mLookTargetPos, &a0->mPos, &b48);
    func_020271d8(a0, &b0, 0xc);
    v1 = &b0;
    func_01ff810c(v1, &a0->mWorldMtx, v1);
    v2 = b0.mRows[0].y;
    v3 = b0.mRows[0].z;
    b60.x = b0.mRows[0].x;
    b60.y = v2;
    b60.z = v3;
    if (a0->mLookMode >= 0xa) {
        a0->mUnk_96 = 0;
    } else {
        a0->mUnk_96 = func_02009dec(&b48, &a0->mFrontAxis, &a0->mSideAxis);
    }
    v4 = a0->mUnk_96;
    switch (v4) {
        default:
            return;
        case 0:
            v5 = a0->mUnk_95;
            switch (v5) {
                case 1:
                    a0->mUnk_95 = 5;
                    return;
                case 2:
                    a0->mUnk_95 = 6;
                    return;
                case 4:
                    if (func_02009d24(&b60, &a0->mFrontAxis, &a0->mSideAxis) == 0) {
                        a0->mUnk_95 = 0;
                    }
                    return;
                case 0:
                case 3:
                default:
                    break;
                case 5:
                case 6:
                    if (VEC_DotProduct(&b60, &a0->mFrontAxis) > 0) {
                        a0->mUnk_95 = 4;
                    }
                    return;
            }
            break;
        case 1:
            v6 = a0->mUnk_95;
            switch (v6) {
                case 0:
                    a0->mUnk_95 = 4;
                    return;
                case 2:
                    a0->mUnk_95 = 6;
                    return;
                case 4:
                    if (VEC_DotProduct(&b60, &a0->mSideAxis) > 0) {
                        a0->mUnk_95 = 1;
                    }
                    return;
                case 5:
                    a0->mUnk_95 = 1;
                    return;
                case 6:
                    if (func_02009d24(&b60, &a0->mFrontAxis, &a0->mSideAxis) == 0) {
                        a0->mUnk_95 = 4;
                    }
                    return;
                case 1:
                case 3:
                default:
                    break;
            }
            break;
        case 2:
            v7 = a0->mUnk_95;
            switch (v7) {
                case 0:
                    a0->mUnk_95 = 4;
                    return;
                case 1:
                    a0->mUnk_95 = 5;
                    return;
                case 4:
                    if (VEC_DotProduct(&b60, &a0->mSideAxis) < 0) {
                        a0->mUnk_95 = 2;
                    }
                    return;
                case 5:
                    if (func_02009d24(&b60, &a0->mFrontAxis, &a0->mSideAxis) == 0) {
                        a0->mUnk_95 = 4;
                    }
                    return;
                case 6:
                    a0->mUnk_95 = 2;
                    return;
                case 2:
                case 3:
                default:
                    return;
            }
            break;
    }
}

static inline void func_020362a8_inline(struct DogObject *a0, s32 *a1, s32 a2, s32 a3) {
    if (a2 != 0) {
        *a1 += a2 * 0x29 * a0->mSaveData->mUnk_50[(s16) a3];
    }
}

s32 func_020362a8(void *a0, void *a1) {
    struct DogObject *v12;
    struct ItemObject *v13;
    s32 v1;
    s32 v2;
    s32 v3;
    struct DogObject *v4;
    s16 v9;
    s32 v10;
    s32 v11;

    v12 = a0;
    v13 = a1;
    v1 = v13->mStatus.mHolderIndex;
    v2 = v13->mStatus.mReactionOverride;
    v3 = 0;
    v4 = func_02036b54_inline(v1);
    if (v4 != 0 && v4 != v12 && v4->mState == 0x3d5) {
        switch (v12->mUnk_8e) {
            case 0:
                v2 = 2;
                break;
            case 1:
                return 2;
            case 2:
                v2 = 0;
                break;
            case 3:
                return 0;
            case 4:
                v2 = 1;
                break;
        }
    }
    if (v2 == 0) {
        return 0;
    }
    if (v2 == 1) {
        return 1;
    }
    if (v2 == 2) {
        return 2;
    }
    func_020362a8_inline(v12, &v3, data_0213f5ec[v13->mStatus.mKind][v12->mUnk_8e], v12->mUnk_8e);
    for (v9 = 5; v9 < 0xc; v9++) {
        v10 = data_0213f5ec[((struct ItemObject *) a1)->mStatus.mKind][(u32) v9];
        if (v10 != 0) {
            v3 += v10 * 0x29 * v12->mSaveData->mUnk_50[(s16) ((s16) (v9 - 5) + 5)];
        }
    }
    if (v3 >= 0x7d0000) {
        return 2;
    }
    v11 = v3 >= -0x7d0000;
    return (s16) v11;
}

struct DogObject *func_02036258(struct DogObject *a0) {
    s32 v1;
    struct DogObject *v2;

    v1 = a0->mTargetId;
    v2 = v1 < 0 || v1 >= 3 ? 0 : gDogManager->mDogs[v1];
    if (v2 && (v2->mUnk_b5 & 2) == 0) {
        return v2;
    }
    return 0;
}

void *func_02036224(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mUnk_89;
    if (v1 < 0 || v1 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[v1];
}

struct DogObject *func_020361f0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mUnk_8a;
    if (v1 < 0 || v1 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[v1];
}

struct ItemObject *func_020361ac(struct DogObject *a0) {
    s16 v1;
    struct ItemManager *v2;

    v1 = a0->mTargetId - 3;
    if (v1 < 0 || ((v2 = gItemManager, v2->mItemCount <= v1))) {
        return 0;
    }
    return v2->mItems[v1];
}

struct Unkov006_0215e870 *func_02036188(struct DogObject *a0) {
    return func_0200c488(9, (s16) (a0->mTargetId - 0x2d));
}

struct Unk02036164B *func_02036164(struct DogObject *a0) {
    return func_0200c488(0xb, (s16) (a0->mTargetId - 0xd));
}

s32 func_0203614c(struct DogObject *a0) {
    return a0->mTargetId == 0xa;
}

s32 func_02036114(struct DogObject *a0, s32 a1) {
    s16 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (a1 == a0->mRecentTargetIds[v1]) {
            return 0;
        }
    }
    return 1;
}

static inline struct DogObject *func_02035e18_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return gDogManager->mDogs[i];
}

static inline void func_02036054_inline(struct DogObject *a0, s16 a1) {
    s16 v5;

    for (v5 = 0; v5 < 2; v5++) {
        if (a1 == a0->mRecentTargetIds[v5]) {
            a0->mRecentTargetIds[v5] = -1;
        }
    }
}

void func_02036054(void) {
    s16 v1;
    s16 v2;
    struct DogObject *v4;

    for (v1 = 0; v1 < 7; v1++) {
        for (v2 = 0; v2 < 3; v2++) {
            v4 = func_02035e18_inline(v2);
            if (v4) {
                func_02036054_inline(v4, v1 + 3);
            }
        }
    }
}

void func_02035fd8(void *a0) {
    struct DogObject *v1;

    v1 = a0;
    if (data_02159e7c->mUnk_00 == 0xc) {
        return;
    }
    v1->mRecentTargetIds[1] = v1->mRecentTargetIds[0];
    v1->mRecentTargetTimers[1] = v1->mRecentTargetTimers[0];
    v1->mRecentTargetIds[0] = v1->mTargetId;
    if (data_02159e7c->mUnk_00 == 3) {
        v1->mRecentTargetTimers[0] = 0x14;
    } else {
        v1->mRecentTargetTimers[0] = data_02139a90[v1->mSaveData->mUnk_10[2] - 1];
    }
    v1->mTargetId = -1;
}

void func_02035fcc(struct DogObject *a0, s32 a1) {
    a0->mTargetId = a1;
}

static inline s32 func_02036114_inline(struct DogObject *a0, s16 a1) {
    s16 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (a1 == a0->mRecentTargetIds[v1]) {
            return 0;
        }
    }
    return 1;
}

void func_02035e18(void *a0, s32 *a1, s32 a2, s32 a3) {
    struct DogObject *v1;
    struct DogObject *v2;
    Vec3 b1;
    Vec3 b2;
    s32 v3;
    s16 i;

    v1 = a0;
    for (i = 0; i < 3; i++) {
        if (i == v1->mDogIndex) {
            continue;
        }
        v2 = func_02035e18_inline(i);
        if (v2 == 0) {
            continue;
        }
        b1 = v2->mUnk_2dc;
        b2 = v2->mVelocity;
        v3 = func_02009bc0(&b1, &v1->mPos) - 0xa000 -
             (MUL_FIXED12_ROUNDED(b2.x, b2.x) + MUL_FIXED12_ROUNDED(b2.y, b2.y) + MUL_FIXED12_ROUNDED(b2.z, b2.z)) *
                 10000;
        if (v1->mUnk_8d == 0 && v1->mConditionKind == 2) {
            v3 -= 0x3e8000;
        }
        if (v3 < *a1) {
            if (!a2 || func_02036114_inline(v1, i + 0)) {
                *a1 = v3;
                v1->mTargetId = i;
            }
            if (a3) {
                v1->mLookTargetPos = b1;
            }
        }
    }
}

static inline struct ItemObject *func_02035c9c_inline(s32 i) {
    if (i < 0 || gItemManager->mItemCount <= i) {
        return 0;
    }
    return gItemManager->mItems[i];
}

static inline s32 func_02035c9c_inline2(struct ItemObject *a0) {
    if (a0->mStatus.mState == 0 || a0->mStatus.mState == 2) {
        return 1;
    }
    if (a0->mStatus.mKind == 0x35 && !func_020abb3c(a0)) {
        return 1;
    }
    return 0;
}

void func_02035c9c(void *a0, s32 *a1, s32 a2, s32 a3) {
    s16 i;
    struct DogObject *v1;
    struct ItemObject *v2;
    Vec3 b1;
    s32 v4;

    v1 = a0;
    for (i = 0; i < 7; i++) {
        v2 = func_02035c9c_inline(i);
        if (v2 == 0) {
            continue;
        }
        if (func_02035c9c_inline2(v2)) {
            continue;
        }
        b1 = v2->mMotion.mPos;
        v4 = func_02009bc0(&b1, &v1->mPos) - func_02038620(v1, v2);
        if (v4 < *a1) {
            if (!a2 || func_02036114_inline(v1, i + 3)) {
                *a1 = v4;
                v1->mTargetId = i + 3;
            }
            if (a3) {
                v1->mLookTargetPos = b1;
            }
        }
    }
}

void func_02035b44(void *a0, s32 *a1, s32 a2, s32 a3) {
    s16 i;
    struct DogObject *v1;
    struct Unk02036164B *v2;
    s32 v3;

    v1 = a0;
    for (i = 0; i < data_0214da7c->mUnk_20[11].mUnk_02; i++) {
        v2 = func_0200c488(0xb, i);
        if (v2 == 0) {
            continue;
        }
        v3 = func_02009bc0(&v2->mUnk_08, &v1->mPos);
        if (v1->mUnk_8d == 1 && v1->mSaveData->mUnk_18[3] == 10000) {
            v3 -= 0x3e8000;
        } else {
            v3 -= v1->mUnk_29c;
        }
        if (v3 < *a1) {
            if (!a2 || func_02036114_inline(v1, i + 0xd)) {
                *a1 = v3;
                v1->mTargetId = i + 0xd;
            }
            if (a3) {
                v1->mLookTargetPos = v2->mUnk_08;
            }
        }
    }
}

void func_02035978(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 b0;
    Vec3 b4;

    if (a0->mDogIndex != gDogManager->mUnk_38) {
        return;
    }
    v1 = a0->mUnk_f0;
    if (v1 >= 0xa && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        func_02035780(a0);
        return;
    }
    b0 = 0;
    a0->mTargetId = -1;
    if (a0->mConditionKind != 5) {
        func_02035e18(a0, &b0, 1, a1);
        func_02035c9c(a0, &b0, 1, a1);
        func_02035b44(a0, &b0, 1, a1);
        v3 = gDogManager->mUnk_60;
        if (v3 != 0 && func_0200c0ec(v3) == 1) {
            v4 = data_02139e0c[6][a0->mUnk_8d];
            func_0200c0d8(v3, &b4);
            v5 = func_02009bc0(&b4, &a0->mPos) - v4 * (v4 << 0xe);
            if (v5 < b0) {
                if (func_02036114_inline(a0, 0xb)) {
                    b0 = v5;
                    a0->mTargetId = 0xb;
                }
                if (a1) {
                    a0->mLookTargetPos = b4;
                }
            }
        }
    }
    if (a1 == 0) {
        return;
    }
    if (a0->mTargetId != -1) {
        a0->mLookMode = a0->mStateLookMode;
    } else {
        a0->mLookMode = 0;
    }
}

static inline s32 func_020358c8_inline(s32 a0) {
    if (a0 >= 0xa && a0 < 0x6f) {
        return 1;
    }
    return 0;
}

void func_020358c8(void *a0) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 b0;

    v1 = a0;
    if (v1->mDogIndex != gDogManager->mUnk_38) {
        return;
    }
    v2 = v1->mUnk_f0;
    v3 = func_020358c8_inline(v2);
    if (v3 != 0) {
        return;
    }
    b0 = 0;
    v4 = v1->mTargetId;
    v1->mTargetId = -1;
    if (v1->mConditionKind != 5) {
        func_02035c9c(v1, &b0, 1, 0);
    }
    if (v1->mTargetId == -1) {
        v1->mTargetId = v4;
    }
}

void func_02035780(struct DogObject *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 b0;
    Vec3 b4;

    if (a0->mDogIndex != gDogManager->mUnk_38) {
        return;
    }
    b0 = 0;
    v1 = a0->mTargetId;
    a0->mTargetId = -1;
    if (a0->mConditionKind != 5) {
        func_02035e18(a0, &b0, 0, 1);
        func_02035c9c(a0, &b0, 0, 1);
        func_02035b44(a0, &b0, 0, 1);
        v2 = gDogManager->mUnk_60;
        if (v2 != 0 && func_0200c0ec(v2) == 1) {
            v3 = data_02139e0c[6][a0->mUnk_8d];
            func_0200c0d8(v2, &b4);
            v4 = func_02009bc0(&b4, &a0->mPos) - v3 * (v3 << 0xe);
            if (v4 < b0) {
                b0 = v4;
                a0->mTargetId = 0xb;
                a0->mLookTargetPos = b4;
            }
        }
    }
    if (a0->mTargetId != -1) {
        a0->mLookMode = a0->mStateLookMode;
    } else {
        a0->mLookMode = 0;
    }
    a0->mTargetId = v1;
}

s32 func_0203574c(struct DogObject *a0) {
    struct Unk020cf098 *v1;

    v1 = a0->mSaveData;
    return v1->mUnk_18[2] > data_02139acc[v1->mUnk_10[1] - 1] + 0x3e8;
}

s32 func_0203571c(struct DogObject *a0) {
    return a0->mSaveData->mUnk_18[6] > data_02139bbc[a0->mUnk_8d] + 0x168;
}

s32 func_020356ec(struct DogObject *a0) {
    return a0->mSaveData->mUnk_18[6] > data_02139bbc[a0->mUnk_8d] + 0xf0;
}

static inline s32 func_0203560c_inline(struct ItemObject *a0) {
    if (a0) {
        switch (a0->mStatus.mCategory) {
            case 0:
            case 1:
            case 2:
            case 0x11:
                return 1;
        }
    }
    return 0;
}

s32 func_0203560c(struct DogObject *a0, struct ItemObject *a1) {
    s32 v1;
    s32 v4;
    s32 v5;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4 || v1 == 0x11) {
        return 0;
    }
    if (func_0203560c_inline(a1)) {
        return 0;
    }
    if (a0->mCounters.mUnk_04 != 0) {
        a0->mState = 0x263;
        return 1;
    }
    v4 = a0->mConditionKind;
    if (v4 == 5) {
        a0->mState = 0x261;
        return 1;
    }
    if (v4 == 4) {
        a0->mState = 0x262;
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}

static inline s32 func_020354a8_inline3(const struct DogObject *a0) {
    return a0->mTargetId;
}

static inline struct DogObject *func_020354a8_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

static inline struct DogObject *func_020354a8_inline2(s32 a0) {
    struct DogObject *v1;

    v1 = func_020354a8_inline(a0);
    if (v1 && (v1->mUnk_b5 & 2) == 0) {
        return v1;
    }
    return 0;
}

s32 func_020354a8(struct DogObject *a0, s32 a1) {
    s32 v2;
    struct DogObject *v4;

    if (a1) {
        v2 = a0->mTargetId;
        if (v2 >= 0x2d) {
            return 0;
        }
        if (v2 >= 0xd) {
            func_0202f818(a0);
            return 1;
        }
        if (v2 >= 0xa) {
            return 0;
        }
        if (v2 >= 3) {
            a0->mUnk_488 = 0;
            a0->mState = 0x3f0;
            return 1;
        }
        if (v2 >= 0) {
            v4 = func_020354a8_inline2(func_020354a8_inline3(a0));
            if (v4) {
                if (data_02159e7c->mUnk_00 == 0xc) {
                    func_020554bc(a0, v4);
                    return 1;
                }
                func_0204e860(a0);
                return 1;
            }
        }
    } else if (a0->mTargetId >= 3 && a0->mTargetId < 0xa) {
        a0->mUnk_488 = 0;
        a0->mState = 0x3f0;
        return 1;
    }
    return 0;
}

s32 func_0203547c(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex == a1) {
        return 1;
    }
    return 0;
}

s32 func_02035450(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= a1) {
        return 1;
    }
    return 0;
}

s32 func_02035424(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex <= a1) {
        return 1;
    }
    return 0;
}

s32 func_020353bc(struct DogObject *a0, s32 a1) {
    struct Unk020c95fcV *v1;

    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && (v1 = a0->mModelObject.mNsbcaAnims)) {
        if (a0->mUnk_be[0] > 0) {
            if (a0->mAnimFrameIndex >= v1->mUnk_14.mUnk_04 - 1 - a1) {
                return 1;
            }
        } else if (a0->mAnimFrameIndex <= a1 + 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_0203535c(struct DogObject *a0) {
    struct Unk020c95fcV *v1;

    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && (v1 = a0->mModelObject.mNsbcaAnims)) {
        if (a0->mUnk_be[0] > 0) {
            if (a0->mAnimFrameIndex >= v1->mUnk_14.mUnk_04 - 1) {
                return 1;
            }
        } else if (a0->mAnimFrameIndex <= 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_020352ec(struct DogObject *a0, s32 a1, s32 a2) {
    struct Unk020c95fcV *v1;

    v1 = &a0->mModelObject.mNsbcaAnims[(s16) data_02139b78[a1].mUnk_00];
    if (a0->mAnimIds[a1] == a0->mNextAnimIds[a1] && v1 && v1->mUnk_14.mUnk_0c >> 0xc >= a2) {
        return 1;
    }
    return 0;
}

s32 func_02035264(struct DogObject *a0, s32 a1) {
    struct Unk020c95fcV *v1;

    if (a0->mAnimIds[a1] == a0->mNextAnimIds[a1] && (v1 = &a0->mModelObject.mNsbcaAnims[data_02139b78[a1].mUnk_00])) {
        if (a0->mUnk_be[a1] > 0) {
            if (v1->mUnk_14.mUnk_0c >> 0xc >= v1->mUnk_14.mUnk_04 - 1) {
                return 1;
            }
        } else if (v1->mUnk_14.mUnk_0c >> 0xc <= 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_02035250(struct DogObject *a0) {
    return a0->mConditionKind == 5;
}

s32 func_0203523c(struct DogObject *a0) {
    return a0->mConditionKind == 4;
}

static inline s32 func_02035104_inline(s32 a0, s32 a1) {
    if (a0 >= 1 && a0 <= 0xc) {
        return 1;
    }
    return a0 == a1;
}

s32 func_020351a0(struct Unk020351a0 *a0) {
    s32 v1;
    s32 v3;

    if (a0->mUnk_8b != 5) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    if (func_02035104_inline(v1, 0x261)) {
        return 1;
    }
    if (v1 >= 0x318 && v1 <= 0x33b) {
        v3 = a0->mUnk_ee;
        if (func_02035104_inline(v3, 0x261)) {
            return 1;
        }
    }
    return 0;
}

s32 func_02035104(struct Unk020351a0 *a0) {
    s32 v1;
    s32 v3;

    if (a0->mUnk_8b != 4) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    if (func_02035104_inline(v1, 0x262)) {
        return 1;
    }
    if (v1 >= 0x318 && v1 <= 0x33b) {
        v3 = a0->mUnk_ee;
        if (func_02035104_inline(v3, 0x262)) {
            return 1;
        }
    }
    return 0;
}

void *func_020350fc(struct DogObject *a0) {
    return a0->mHeldItem;
}

void func_02034fc0(struct DogObject *a0) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    struct ItemObject *v4;
    struct Unk02034fc0Z b0;

    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
    v1 = FX_Atan2Idx(b0.mUnk_00.x, b0.mUnk_00.z) >> 4 << 1;
    v2 = data_02124e64;
    a0->mPos.x = (s16) v2[v1] * (s16) 0xc + a0->mPos.x;
    a0->mPos.z = (s16) v2[v1 + 1] * (s16) 0xc + a0->mPos.z;
    v3 = a0->mState;
    if (v3 >= 0x35e && v3 <= 0x37b) {
        func_ov003_0218c730(a0);
        return;
    }
    if (v3 >= 0x386 && v3 <= 0x39b) {
        func_ov003_0218c730(a0);
        return;
    }
    if (v3 < 0x413) {
        return;
    }
    if (v3 > 0x41c) {
        return;
    }
    v4 = a0->mHeldItem;
    if (v4 == 0) {
        return;
    }
    func_ov003_02198730(a0, v4);
}

void func_02034f60(void) {
    s8 v1;
    struct DogObject *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = v1 < 0 || v1 >= 3 ? 0 : gDogManager->mDogs[v1];
        if (v2) {
            func_02034fc0(v2);
        }
    }
}

s32 func_02034e8c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mState;
    if (v1 >= 0x309 && v1 <= 0x30e) {
        return a0->mUnk_aa == 2;
    }
    if (v1 >= 0x360 && v1 <= 0x37b) {
        return a0->mUnk_aa == 2;
    }
    if (v1 >= 0x3ba && v1 <= 0x3bf) {
        return a0->mUnk_aa == 2;
    }
    if (v1 >= 0x413 && v1 <= 0x41c) {
        return a0->mUnk_aa == 2;
    }
    return 0;
}

s32 func_02034e44(void *a0) {
    s32 v1;
    struct DogObject *v2;

    v2 = a0;
    v1 = data_0213aa1c[v2->mSaveData->mUnk_00].mUnk_11;
    switch (v1) {
        case 2:
            return 4;
        case 3:
            return 5;
        default:
            return 0;
    }
}

s32 func_02034e14(struct DogObject *a0) {
    return (u16) (s16) (a0->mState + 0xfffffc22) <= 2;
}

s32 func_02034d9c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mState;
    if (v1 >= 0x413 && v1 <= 0x414) {
        return 1;
    }
    if (v1 >= 0x416 && v1 <= 0x41c) {
        return 1;
    }
    if (v1 >= 0x47c && v1 <= 0x47d) {
        return 1;
    }
    return 0;
}

static inline s32 func_02034cf8_inline(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex == a1) {
        return 1;
    }
    return 0;
}

s32 func_02034cf8(struct DogObject *a0) {
    if (a0->mState == 0x3d9) {
        if (func_02034cf8_inline(a0, 0x12) || func_02034cf8_inline(a0, 0x21) || func_02034cf8_inline(a0, 0x2e)) {
            return 1;
        }
    }
    return 0;
}

s32 func_02034ca4(struct DogObject *a0) {
    switch (a0->mState) {
        case 0x3d6:
            return 0;
        case 0x3d7:
            return 1;
        case 0x3d8:
            return 2;
        case 0x3d9:
            return 3;
        default:
            return -1;
    }
}

s32 func_02034c74(struct DogObject *a0) {
    return (u16) (s16) (a0->mState + 0xfffffbd6) <= 3;
}

s32 func_02034c44(struct DogObject *a0) {
    return (u16) (s16) (a0->mState + 0xfffffbd4) <= 1;
}

s32 func_02034be4(struct DogObject *a0) {
    if ((u16) (s16) (a0->mPrevState + 0xfffffbd4) <= 1 && (u16) (s16) (a0->mState + 0xfffffbd4) > 1 &&
        a0->mStateFrames == 1) {
        return 1;
    }
    return 0;
}

static inline struct ItemObject *func_02034b38_inline(s16 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

s32 func_02034b38(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mState;
    if (v1 >= 0x41d && v1 <= 0x427) {
        return 1;
    }
    if (v1 >= 0x3c0 && v1 <= 0x3c6) {
        v4 = func_02034b38_inline(a0->mTargetId - 3);
        if (v4) {
            v5 = v4->mStatus.mCategory;
            v6 = 1;
            if (v5 != 0 && v5 != 1) {
                v6 = 0;
            }
            return v6;
        }
    }
    return 0;
}

static inline s32 func_020344e8_inline(const struct DogObject *a0) {
    struct Unk020c95fcV *v1;

    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && (v1 = a0->mModelObject.mNsbcaAnims)) {
        if (a0->mUnk_be[0] > 0) {
            if (a0->mAnimFrameIndex >= v1->mUnk_14.mUnk_04 - 1) {
                return 1;
            }
        } else if (a0->mAnimFrameIndex <= 1) {
            return 1;
        }
    }
    return 0;
}

static inline s32 func_020344e8_inline2(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= a1) {
        return 1;
    }
    return 0;
}

static inline s32 func_020344e8_inline3(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex <= a1) {
        return 1;
    }
    return 0;
}

s32 func_020344e8(struct DogObject *a0) {
    s32 v1;

    switch (a0->mState) {
        case 0x3e2:
            return func_020344e8_inline(a0) == 0;
        case 0x3e3:
        case 0x3e4:
            v1 = func_020344e8_inline2(a0, 0x19) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x32) ? 1 : 0;
            }
            return v1;
        case 0x3e5:
        case 0x3e6:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x27) ? 1 : 0;
            }
            return v1;
        case 0x3e7:
        case 0x3e8:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x25) ? 1 : 0;
            }
            return v1;
        case 0x3e9:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x32) ? 1 : 0;
            }
            return v1;
        case 0x3ea:
        case 0x4c2:
            return func_020344e8_inline(a0) == 0;
        case 0x3eb:
            v1 = func_020344e8_inline2(a0, 0x10) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x1a) ? 1 : 0;
            }
            return v1;
        case 0x3ec:
            v1 = func_020344e8_inline2(a0, 0xa) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline(a0) == 0;
            }
            return v1;
        case 0x3ed:
            v1 = func_020344e8_inline2(a0, 0x14) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x1e) ? 1 : 0;
            }
            return v1;
        case 0x3ee:
        case 0x3ef:
            v1 = func_020344e8_inline2(a0, 0x14) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline3(a0, 0x1e) ? 1 : 0;
            }
            return v1;
        case 0x3f2:
        case 0x3f3:
        case 0x3f4:
            return func_020344e8_inline(a0) == 0;
        case 0x3f6:
        case 0x4c1:
            v1 = func_020344e8_inline2(a0, 0x14) ? 1 : 0;
            if (v1 != 0) {
                v1 = func_020344e8_inline(a0) == 0;
            }
            return v1;
        default:
            return 0;
    }
}

s32 func_02034430(void *a0, struct ItemObject *a1, s32 a2) {
    struct DogObject *v0;
    Vec3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;

    v0 = a0;
    func_020a5c2c(&b0);
    v1 = &b12;
    *v1 = a1->mMotion.mPos;
    v2 = func_02009bc0(&b0, v1);
    v3 = v0->mSaveData->mUnk_18[9] * 0x52u + 0x3c000;
    v4 = a2 != 0 ? v3 - 0x32000 : v3 + 0x8000;
    v5 = MUL_FIXED12_ROUNDED(v4, v4);
    if (v2 > v5) {
        return 1;
    }
    if (a2 != 0 && v2 > 0x2710000) {
        return 1;
    }
    return 0;
}

static inline struct ItemObject *func_02034208_inline(s16 a0) {
    if (a0 < 0 || gItemManager->mItemCount <= a0) {
        return 0;
    }
    return gItemManager->mItems[a0];
}

static inline s32 func_02033ff0_inline(u16 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u16) ((u32) ((u16) v2 * a0) >> 0x10);
}

s32 func_02034208(struct DogObject *a0) {
    s32 v2;
    struct ItemObject *v4;
    Vec3 *v5;
    Vec3 b0;
    Vec3 b12;

    v2 = a0->mSaveData->mUnk_18[11];
    v4 = func_02034208_inline(a0->mTargetId - 3);
    if (v4) {
        func_020a5c2c(&b0);
        v5 = &b12;
        *v5 = v4->mMotion.mPos;
        if (func_02009bc0(&b0, v5) > 0x17c4000 || v4->mStatus.mFreeFrames < 0x28) {
            if (v2 < 0xbb8) {
                return v2 + 0x1f4 > func_02033ff0_inline(0x1388);
            }
            if (v2 < 0x1388) {
                return v2 + 0xfa0 > func_02033ff0_inline(0x2710);
            }
            return v2 + 0x9c40 > func_02033ff0_inline(0xc350);
        }
        return v2 + 0x1b58 > func_02033ff0_inline(0x2710);
    }
    return 0;
}

s32 func_02033ff0(struct DogObject *a0) {
    s32 v2;
    struct ItemObject *v4;
    Vec3 *v5;
    Vec3 b0;
    Vec3 b12;

    v2 = a0->mSaveData->mUnk_18[10];
    v4 = func_02034208_inline(a0->mTargetId - 3);
    if (v4) {
        func_020a5c2c(&b0);
        v5 = &b12;
        *v5 = v4->mMotion.mPos;
        if (func_02009bc0(&b0, v5) > 0x900000 || v4->mStatus.mFreeFrames < 0x28) {
            if (v2 < 0x3e8) {
                return v2 + 0x1f4 > func_02033ff0_inline(0x1388);
            }
            if (v2 < 0x1388) {
                return v2 + 0x7d0 > func_02033ff0_inline(0x2710);
            }
            return v2 + 0x1a0a > func_02033ff0_inline(0x411a);
        }
        return v2 + 0x1b58 > func_02033ff0_inline(0x2710);
    }
    return 0;
}

s32 func_02033f30(struct DogObject *a0) {
    switch (a0->mState) {
        case 0x3e3:
        case 0x3e4:
            if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= 0xf) {
                return 1;
            }
            return 0;
        case 0x3e5:
        case 0x3e6:
            if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= 1) {
                return 1;
            }
            return 0;
        case 0x3e7:
        case 0x3e8:
            if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= 1) {
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}

s32 func_02033ee8(struct DogObject *a0) {
    if (a0->mState == 0x3e9) {
        if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 func_02033edc(struct DogObject *a0) {
    return a0->mUnk_b5 & 1;
}

s32 func_02033ed0(struct DogObject *a0) {
    return a0->mUnk_b5 & 2;
}

s32 func_02033ec4(struct DogObject *a0) {
    return a0->mUnk_948 & 1;
}

s32 func_02033eb8(struct DogObject *a0) {
    return a0->mUnk_948 & 2;
}

s32 func_02033eac(struct DogObject *a0) {
    return a0->mUnk_948 & 4;
}

s32 func_02033ea0(struct DogObject *a0) {
    return a0->mUnk_948 & 8;
}

s32 func_02033e94(struct DogObject *a0) {
    return a0->mUnk_948 & 0x10;
}

void func_02033e78(struct DogObject *a0) {
    func_020dc2bc(data_0214da80, a0->mDogIndex);
}

void func_02033dd4(struct DogObject *a0) {
    s8 v2;
    struct Unk020b89fc *v3;
    s32 v1;

    func_020dc250(data_0214da80, a0->mDogIndex);
    if (func_020a5d38() == 0) {
        return;
    }
    v1 = 1;
    for (v2 = 0; v2 < 3; v2++) {
        if (func_020dc3c8(data_0214da80, v2) != -1) {
            v1 = 0;
            break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_020a5a1c(1, -1);
    v3 = &func_020a5fcc()->mUnk_88;
    v3->mUnk_6c = 0;
}

void func_02033c98(struct DogObject *a0) {
    s32 v1;
    Vec3 *v2;
    MtxFx43 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;

    if ((a0->mConditionKind == 2 || a0->mState == 0x4ec) && ((v1 = a0->mUnk_95) == 0 || v1 == 4)) {
        func_01ff832c(0x8000, &a0->mFrontAxis, &a0->mLookTargetPos, &a0->mUnk_3a8);
        v2 = &a0->mUnk_3a8;
        func_01ff832c(-0x8000, &a0->mUpAxis, v2, v2);
        a0->mUnk_39c = a0->mUnk_3a8;
        return;
    }
    func_020271d8(a0, &b24, 0xb);
    v3 = &b24;
    func_01ff810c(v3, &a0->mWorldMtx, v3);
    v4 = b24.mRows[0].y;
    v5 = b24.mRows[0].z;
    v6 = b24.mRows[1].x;
    v7 = b24.mRows[1].y;
    b0.x = b24.mRows[0].x;
    v8 = b24.mRows[1].z;
    b0.y = v4;
    b0.z = v5;
    b12.x = v6;
    b12.y = v7;
    b12.z = v8;
    func_01ff832c(0x800, &b0, &a0->mLookTargetPos, &a0->mUnk_3a8);
    v9 = &a0->mUnk_3a8;
    func_01ff832c(0x400, &b12, v9, v9);
    func_01ff832c(-0x800, &b0, &a0->mLookTargetPos, &a0->mUnk_39c);
    v10 = &a0->mUnk_39c;
    func_01ff832c(-0x400, &b12, v10, v10);
}

static inline struct DogObject *func_02033bf4_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

s32 func_02033bf4(void) {
    s32 v1;
    s16 v3;
    struct DogObject *v6;
    s32 v7;

    v1 = 0;
    v3 = 0;
    do {
        v6 = func_02033bf4_inline(v3);
        if (v6 != 0) {
            v7 = v6->mSaveData->mUnk_08;
            v1 += MUL_FIXED12_ROUNDED(v7, 0x1004);
        }
        v3++;
    } while (v3 < 3);
    return v1 << 1;
}

static inline void func_020327bc_inline(Vec3 *a0, s32 x, s32 y, s32 z) {
    a0->x = x;
    a0->y = y;
    a0->z = z;
}

void func_020327bc(struct DogObject *a0, Vec3 *a1, s32 a2) {
    switch (a2) {
        case 0: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;

            func_020271d8(a0, &v2, 0xc);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x802, &b0, a1, a1);
            func_01ff832c(0x1cd4, &b1, a1, a1);
            a1->y += MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0xcd0);
            break;
        }
        case 1: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;

            func_020271d8(a0, &v2, 0xc);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0xcd0, &b0, a1, a1);
            func_01ff832c(0x1338, &b1, a1, a1);
            a1->y += MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x1338);
            break;
        }
        case 2: {
            s32 v3 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0xe6a);
            Vec3 v1;

            *a1 = a0->mUnk_2dc;
            v1 = a0->mSideAxis;
            func_01ff832c(v3 >> 1, &v1, a1, a1);
            if (func_02051444(a0)) {
                v1 = a0->mFrontAxis;
                func_01ff832c(-(v3 >> 3), &v1, a1, a1);
            }
            a1->y += v3;
            break;
        }
        case 3: {
            s32 v3 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0xe6a);
            Vec3 v1;

            *a1 = a0->mUnk_2dc;
            v1 = a0->mSideAxis;
            func_01ff832c(-(v3 >> 1), &v1, a1, a1);
            if (func_02051444(a0)) {
                v1 = a0->mFrontAxis;
                func_01ff832c(-(v3 >> 3), &v1, a1, a1);
            }
            a1->y += v3;
            break;
        }
        case 4: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0xc);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x4ce, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(-0xcd, &b2, a1, a1);
            break;
        }
        case 5: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0xc);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x4ce, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(0xcd, &b2, a1, a1);
            break;
        }
        case 6: {
            s32 v3 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0xcd0);
            Vec3 v1;

            *a1 = a0->mUnk_2d0;
            v1 = a0->mSideAxis;
            func_01ff832c(v3 >> 1, &v1, a1, a1);
            if (func_02051444(a0)) {
                v1 = a0->mFrontAxis;
                func_01ff832c(-(v3 >> 2), &v1, a1, a1);
            }
            v1 = a0->mFrontAxis;
            func_01ff832c(-(v3 >> 1), &v1, a1, a1);
            a1->y += v3;
            break;
        }
        case 7: {
            s32 v3 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0xcd0);
            Vec3 v1;

            *a1 = a0->mUnk_2d0;
            v1 = a0->mSideAxis;
            func_01ff832c(-(v3 >> 1), &v1, a1, a1);
            if (func_02051444(a0)) {
                v1 = a0->mFrontAxis;
                func_01ff832c(-(v3 >> 2), &v1, a1, a1);
            }
            v1 = a0->mFrontAxis;
            func_01ff832c(-(v3 >> 1), &v1, a1, a1);
            a1->y += v3;
            break;
        }
        case 8: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0xb);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0xcd, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(-0x802, &b2, a1, a1);
            break;
        }
        case 9: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0xb);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0xcd, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(0x802, &b2, a1, a1);
            break;
        }
        case 10: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x802, &b0, a1, a1);
            func_01ff832c(0x1cd4, &b1, a1, a1);
            break;
        }
        case 11: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x1cd4, &b0, a1, a1);
            func_01ff832c(0x4ce, &b1, a1, a1);
            func_01ff832c(-0x4ce, &b2, a1, a1);
            if (func_02051444(a0)) {
                a1->y += MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x1cd4);
            } else {
                a1->y += MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x166c);
            }
            break;
        }
        case 12: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x1cd4, &b0, a1, a1);
            func_01ff832c(0x4ce, &b1, a1, a1);
            func_01ff832c(0x4ce, &b2, a1, a1);
            if (func_02051444(a0)) {
                a1->y += MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x1cd4);
            } else {
                a1->y += MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x166c);
            }
            break;
        }
        case 13: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x1338, &b0, a1, a1);
            func_01ff832c(-0x334, &b1, a1, a1);
            func_01ff832c(0xc03, &b2, a1, a1);
            break;
        }
        case 14: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x1338, &b0, a1, a1);
            func_01ff832c(-0x334, &b1, a1, a1);
            func_01ff832c(-0xc03, &b2, a1, a1);
            break;
        }
        case 15: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x1806, &b0, a1, a1);
            func_01ff832c(0x19a, &b1, a1, a1);
            func_01ff832c(0xb36, &b2, a1, a1);
            break;
        }
        case 16: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x1806, &b0, a1, a1);
            func_01ff832c(0x19a, &b1, a1, a1);
            func_01ff832c(-0xb36, &b2, a1, a1);
            break;
        }
        case 17: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x1338, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(0xc03, &b2, a1, a1);
            break;
        }
        case 18: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x12);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(-0x1338, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(-0xc03, &b2, a1, a1);
            break;
        }
        case 19: {
            s32 v3 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x668);
            MtxFx43 v2;
            Vec3 v1;

            func_020271d8(a0, &v2, 0x15);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            v1 = a0->mSideAxis;
            func_01ff832c(v3 >> 1, &v1, a1, a1);
            a1->y += v3;
            break;
        }
        case 20: {
            s32 v3 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x668);
            MtxFx43 v2;
            Vec3 v1;

            func_020271d8(a0, &v2, 0x19);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            v1 = a0->mSideAxis;
            func_01ff832c(-(v3 >> 1), &v1, a1, a1);
            a1->y += v3;
            break;
        }
        case 21: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x15);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x4ce, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(-0xcd, &b2, a1, a1);
            break;
        }
        case 22: {
            MtxFx43 v2;
            Vec3 b0;
            Vec3 b1;
            Vec3 b2;

            func_020271d8(a0, &v2, 0x19);
            func_01ff810c(&v2, &a0->mWorldMtx, &v2);
            b0.x = v2.mRows[0].x;
            b0.y = v2.mRows[0].y;
            b0.z = v2.mRows[0].z;
            b1.x = v2.mRows[1].x;
            b1.y = v2.mRows[1].y;
            b1.z = v2.mRows[1].z;
            b2.x = v2.mRows[2].x;
            b2.y = v2.mRows[2].y;
            b2.z = v2.mRows[2].z;
            func_020327bc_inline(a1, v2.mRows[3].x, v2.mRows[3].y, v2.mRows[3].z);
            func_01ff832c(0x4ce, &b0, a1, a1);
            func_01ff832c(-0x99c, &b1, a1, a1);
            func_01ff832c(0xcd, &b2, a1, a1);
            break;
        }
    }
}

s32 func_0203278c(struct DogObject *a0, s32 a1) {
    s32 v1;

    if (a1 < 0) {
        return 0;
    }
    if (a1 >= 3) {
        return 0;
    }
    v1 = 1;
    if ((a0->mCollisionFlags & (v1 << a1)) == 0) {
        v1 = 0;
        return v1;
    }
    return v1;
}

static inline s32 func_0203260c_inline3(s32 x, s32 z, const s32 *a2, const s32 *a3) {
    return MUL_FIXED12_ROUNDED(x, *a2) + MUL_FIXED12_ROUNDED(z, *a3);
}

static inline s32 func_0203260c_inline2(struct DogObject *a0, s32 i) {
    if (i < 0) {
        return 0;
    }
    if (i >= 3) {
        return 0;
    }
    return (a0->mCollisionFlags & (1 << i)) ? 1 : 0;
}

s32 func_0203260c(struct DogObject *a0) {
    struct DogObject *v2;
    s8 i;
    Vec3 v3;
    s32 v4;
    s32 v5;

    for (i = 0; i < 3; i++) {
        v2 = func_0203260c_inline(i);
        if (i == a0->mDogIndex || v2 == 0) {
            continue;
        }
        if (func_0203260c_inline2(a0, i) == 0) {
            continue;
        }
        if (v2->mPushPriority < a0->mPushPriority) {
            continue;
        }
        v3 = v2->mPos;
        v4 = MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08 + v2->mSaveData->mUnk_08, 0x1806);
        v5 = func_0203260c_inline3(v3.x - a0->mPos.x, v3.z - a0->mPos.z, &a0->mFrontAxis.x, &a0->mFrontAxis.z);
        if (v5 > v4) {
            return i;
        }
    }
    return -1;
}

s32 func_020325f8(struct DogObject *a0) {
    return (a0->mCollisionFlags & 0x80000000) != 0;
}

s32 func_020325e4(struct DogObject *a0) {
    return (a0->mCollisionFlags & 0x40000000) != 0;
}

s32 func_020325d0(struct DogObject *a0) {
    return (a0->mCollisionFlags & 0x20000000) != 0;
}

s32 func_02031f6c(struct Unk0202fa6c *a0, s32 a1) {
    struct DogManager *v1;
    s32 v2;
    u16 v3;
    struct DogManager *v4;
    s32 v5;
    u16 v6;
    struct DogManager *v7;
    s32 v8;
    u16 v9;
    struct DogManager *v10;
    s32 v11;
    u16 v12;
    struct DogManager *v13;
    s32 v14;
    u16 v15;
    struct DogManager *v16;
    s32 v17;
    u16 v18;
    struct DogManager *v19;
    s32 v20;
    u16 v21;
    struct DogManager *v22;
    s32 v23;
    u16 v24;
    struct DogManager *v25;
    s32 v26;
    u16 v27;
    struct DogManager *v28;
    s32 v29;
    u16 v30;

    switch (a1) {
        case 0:
            v1 = gDogManager;
            v2 = v1->mRandomSeed * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 0x32) >> 0x10;
            v1->mRandomSeed = v2;
            switch (v3) {
                case 0:
                case 1:
                case 2:
                case 3:
                    a0->mUnk_ea = 0xa0;
                    return 1;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 0x10:
                case 0x11:
                    if (a0->mUnk_8b == 1) {
                        a0->mUnk_ea = 0x5c;
                    } else {
                        a0->mUnk_ea = 0;
                    }
                    return 1;
                case 0x12:
                case 0x13:
                    a0->mUnk_ea = 0x95;
                    return 1;
                case 0x14:
                case 0x15:
                    a0->mUnk_ea = 0x5e;
                    return 1;
                case 0x16:
                case 0x17:
                    a0->mUnk_ea = 0x5f;
                    return 1;
                case 0x18:
                case 0x19:
                    a0->mUnk_ea = 0x60;
                    return 1;
                case 0x1a:
                    a0->mUnk_ea = 0xaa;
                    return 1;
                case 0x1b:
                    a0->mUnk_ea = 0xab;
                    return 1;
                default:
                    a0->mUnk_ea = 0x257;
                    return 1;
            }
            break;
        case 1:
            a0->mUnk_ea = 0xac;
            return 1;
        case 2:
            v4 = gDogManager;
            v5 = v4->mRandomSeed * 0x10dcd + 1;
            v4->mRandomSeed = v5;
            v6 = (u32) ((u16) v5 * 0xa) >> 0x10;
            switch (v6) {
                case 0:
                    a0->mUnk_ea = 0x6b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
                default:
                    a0->mUnk_ea = 0xb2;
                    return 1;
            }
            break;
        case 3:
            v7 = gDogManager;
            v8 = v7->mRandomSeed * 0x10dcd + 1;
            v7->mRandomSeed = v8;
            v9 = (u32) ((u16) v8 * 0xa) >> 0x10;
            switch (v9) {
                case 0:
                    a0->mUnk_ea = 0x6c;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
                default:
                    a0->mUnk_ea = 0xb3;
                    return 1;
            }
            break;
        case 4:
            v10 = gDogManager;
            v11 = v10->mRandomSeed * 0x10dcd + 1;
            v10->mRandomSeed = v11;
            v12 = (u32) (v11 << 0x10) >> 0x1f;
            switch (v12) {
                case 0:
                    a0->mUnk_ea = 0xba;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbb;
                    return 1;
            }
            break;
        case 5:
            v13 = gDogManager;
            v14 = v13->mRandomSeed * 0x10dcd + 1;
            v13->mRandomSeed = v14;
            v15 = (u32) (v14 << 0x10) >> 0x1f;
            switch (v15) {
                case 0:
                    a0->mUnk_ea = 0xc0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc2;
                    return 1;
            }
            break;
        case 6:
            v16 = gDogManager;
            v17 = v16->mRandomSeed * 0x10dcd + 1;
            v16->mRandomSeed = v17;
            v18 = (u32) (v17 << 0x10) >> 0x1f;
            switch (v18) {
                case 0:
                    a0->mUnk_ea = 0xc1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc3;
                    return 1;
            }
            break;
        case 7:
            v19 = gDogManager;
            v20 = v19->mRandomSeed * 0x10dcd + 1;
            v19->mRandomSeed = v20;
            v21 = (u32) ((u16) v20 * 3) >> 0x10;
            switch (v21) {
                case 0:
                    a0->mUnk_ea = 0xca;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xcc;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xce;
                    return 1;
            }
            break;
        case 8:
            v22 = gDogManager;
            v23 = v22->mRandomSeed * 0x10dcd + 1;
            v22->mRandomSeed = v23;
            v24 = (u32) ((u16) v23 * 3) >> 0x10;
            switch (v24) {
                case 0:
                    a0->mUnk_ea = 0xcb;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xcd;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xcf;
                    return 1;
            }
            break;
        case 9:
            a0->mUnk_ea = 0xdc;
            return 1;
        case 0xa:
            a0->mUnk_ea = 0xdd;
            return 1;
        case 0xb:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 0xc:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 0xd:
            v25 = gDogManager;
            v26 = v25->mRandomSeed * 0x10dcd + 1;
            v27 = (u32) (v26 << 0x10) >> 0x1e;
            v25->mRandomSeed = v26;
            switch (v27) {
                case 0:
                    a0->mUnk_ea = 0xe4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x73;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x7f;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0x81;
                    return 1;
            }
            break;
        case 0xe:
            v28 = gDogManager;
            v29 = v28->mRandomSeed * 0x10dcd + 1;
            v30 = (u32) (v29 << 0x10) >> 0x1e;
            v28->mRandomSeed = v29;
            switch (v30) {
                case 0:
                    a0->mUnk_ea = 0xe5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x74;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x80;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0x82;
                    return 1;
            }
            break;
    }
    return 0;
}

static inline u16 func_02031854_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_02031854(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_02031854_inline(8)) {
                case 0:
                    a0->mUnk_ea = 0x67;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x68;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0x9c;
                    return 1;
                case 7:
                    a0->mUnk_ea = 0x9d;
                    return 1;
            }
            break;
        case 1:
            switch (func_02031854_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xac;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xad;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xae;
                    return 1;
            }
            break;
        case 2:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x6b;
                    return 1;
            }
            break;
        case 3:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x6c;
                    return 1;
            }
            break;
        case 4:
            switch (func_02031854_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xba;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbe;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xbf;
                    return 1;
            }
            break;
        case 5:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x6f;
                    return 1;
            }
            break;
        case 6:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x70;
                    return 1;
            }
            break;
        case 7:
            switch (func_02031854_inline(5)) {
                case 0:
                    a0->mUnk_ea = 0xca;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xce;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd2;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd4;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0x9e;
                    return 1;
            }
            break;
        case 8:
            switch (func_02031854_inline(5)) {
                case 0:
                    a0->mUnk_ea = 0xcb;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xcf;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd3;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd5;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0x9f;
                    return 1;
            }
            break;
        case 9:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9e;
                    return 1;
            }
            break;
        case 0xa:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9f;
                    return 1;
            }
            break;
        case 0xb:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9e;
                    return 1;
            }
            break;
        case 0xc:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x9f;
                    return 1;
            }
            break;
        case 0xd:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x7b;
                    return 1;
            }
            break;
        case 0xe:
            switch (func_02031854_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x7c;
                    return 1;
            }
            break;
    }
    return 0;
}

static inline u16 func_020315a8_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_020315a8(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_020315a8_inline(6)) {
                case 0:
                    a0->mUnk_ea = 0x5b;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                default:
                    a0->mUnk_ea = 0x257;
                    return 1;
            }
            break;
        case 1:
            a0->mUnk_ea = 0xac;
            return 1;
        case 2:
            switch (func_020315a8_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x85;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
            switch (func_020315a8_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x86;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                default:
                    break;
            }
            break;
        case 4:
            a0->mUnk_ea = 0xba;
            return 1;
        case 5:
            a0->mUnk_ea = 0xc0;
            return 1;
        case 6:
            a0->mUnk_ea = 0xc1;
            return 1;
        case 7:
            a0->mUnk_ea = 0xca;
            return 1;
        case 8:
            a0->mUnk_ea = 0xcb;
            return 1;
        case 9:
            a0->mUnk_ea = 0xdc;
            return 1;
        case 0xa:
            a0->mUnk_ea = 0xdd;
            return 1;
        case 0xb:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 0xc:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 0xd:
            a0->mUnk_ea = 0xe4;
            return 1;
        case 0xe:
            a0->mUnk_ea = 0xe5;
            return 1;
        default:
            break;
    }
    return 0;
}

static inline u16 func_02030d5c_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_0203114c(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_02030d5c_inline(0x64)) {
                case 0:
                    a0->mUnk_ea = 0xa0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa3;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0xaa;
                    return 1;
                case 7:
                    a0->mUnk_ea = 0xab;
                    return 1;
                default:
                    switch (func_02030d5c_inline(4)) {
                        case 0:
                            a0->mUnk_ea = 0x95;
                            return 1;
                        default:
                            a0->mUnk_ea = 0x96;
                            return 1;
                    }
                    break;
            }
            break;
        case 1:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xac;
                    return 1;
                default:
                    a0->mUnk_ea = 0x97;
                    return 1;
            }
            break;
        case 2:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                default:
                    a0->mUnk_ea = 0x98;
                    return 1;
            }
            break;
        case 3:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                default:
                    a0->mUnk_ea = 0x99;
                    return 1;
            }
            break;
        case 4:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xba;
                    return 1;
                default:
                    a0->mUnk_ea = 0x9a;
                    return 1;
            }
            break;
        case 5:
            a0->mUnk_ea = 0xc0;
            return 1;
        case 6:
            a0->mUnk_ea = 0xc1;
            return 1;
        case 7:
            a0->mUnk_ea = 0xca;
            return 1;
        case 8:
            a0->mUnk_ea = 0xcb;
            return 1;
        case 9:
            a0->mUnk_ea = 0xdc;
            return 1;
        case 0xa:
            a0->mUnk_ea = 0xdd;
            return 1;
        case 0xb:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 0xc:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 0xd:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xe4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x73;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x7f;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0x81;
                    return 1;
                default:
                    break;
            }
            break;
        case 0xe:
            switch (func_02030d5c_inline(4)) {
                case 0:
                    a0->mUnk_ea = 0xe5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x74;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x80;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0x82;
                    return 1;
                default:
                    break;
            }
            break;
        default:
            break;
    }
    return 0;
}

s32 func_02030d5c(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_02030d5c_inline(5)) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa3;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa5;
                    return 1;
            }
            break;
        case 1:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xad;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xae;
                    return 1;
            }
            break;
        case 2:
            switch (func_02030d5c_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
            }
        case 3:
            switch (func_02030d5c_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
            }
        case 4:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xbc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbd;
                    return 1;
            }
            break;
        case 5:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc4;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x8b;
                    return 1;
            }
        case 6:
            switch (func_02030d5c_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xc5;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x8c;
                    return 1;
            }
        case 7:
            a0->mUnk_ea = 0xd2;
            return 1;
        case 8:
            a0->mUnk_ea = 0xd3;
            return 1;
        case 9:
            a0->mUnk_ea = 0xdc;
            return 1;
        case 10:
            a0->mUnk_ea = 0xdd;
            return 1;
        case 11:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 12:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 13:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 14:
            a0->mUnk_ea = 0xe7;
            return 1;
    }
    return 0;
}

static inline u16 func_020306f0_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_020306f0(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_020306f0_inline(0xc)) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa6;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa7;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0xa8;
                    return 1;
                case 7:
                    a0->mUnk_ea = 0xa9;
                    return 1;
                case 8:
                case 9:
                    a0->mUnk_ea = 0x5e;
                    return 1;
                case 0xa:
                case 0xb:
                    a0->mUnk_ea = 0x5f;
                    return 1;
            }
            break;
        case 1:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xb0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xb1;
                    return 1;
            }
            break;
        case 2:
            switch (func_020306f0_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
            }
            break;
        case 3:
            switch (func_020306f0_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
            }
            break;
        case 4:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xbe;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbf;
                    return 1;
            }
            break;
        case 5:
            switch (func_020306f0_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xc6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc8;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x8b;
                    return 1;
            }
            break;
        case 6:
            switch (func_020306f0_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xc7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc9;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x8c;
                    return 1;
            }
            break;
        case 7:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xd2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd6;
                    return 1;
            }
            break;
        case 8:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xd3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd7;
                    return 1;
            }
            break;
        case 9:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return 1;
            }
            break;
        case 0xa:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return 1;
            }
            break;
        case 0xb:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe2;
                    return 1;
            }
            break;
        case 0xc:
            switch (func_020306f0_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe3;
                    return 1;
            }
            break;
        case 0xd:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 0xe:
            a0->mUnk_ea = 0xe7;
            return 1;
    }
    return 0;
}

s32 func_020300c0(struct Unk0202fa6c *a0, s32 a1) {
    struct DogManager *v1;
    s32 v2;
    u16 v3;
    struct DogManager *v4;
    s32 v5;
    u16 v6;
    struct DogManager *v7;
    s32 v8;
    u16 v9;
    struct DogManager *v10;
    s32 v11;
    u16 v12;
    struct DogManager *v13;
    s32 v14;
    u16 v15;
    struct DogManager *v16;
    s32 v17;
    u16 v18;
    struct DogManager *v19;
    s32 v20;
    u16 v21;
    struct DogManager *v22;
    s32 v23;
    u16 v24;
    struct DogManager *v25;
    s32 v26;
    u16 v27;
    struct DogManager *v28;
    s32 v29;
    u16 v30;
    struct DogManager *v31;
    s32 v32;
    u16 v33;

    switch (a1) {
        case 0:
            v1 = gDogManager;
            v2 = v1->mRandomSeed * 0x10dcd + 1;
            v3 = (u32) ((u16) v2 * 7) >> 0x10;
            v1->mRandomSeed = v2;
            switch (v3) {
                case 0:
                    a0->mUnk_ea = 0xa3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa4;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xa5;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xa6;
                    return 1;
                case 4:
                    a0->mUnk_ea = 0xa7;
                    return 1;
                case 5:
                    a0->mUnk_ea = 0xa8;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0xa9;
                    return 1;
            }
            break;
        case 1:
            v4 = gDogManager;
            v5 = v4->mRandomSeed * 0x10dcd + 1;
            v4->mRandomSeed = v5;
            v6 = (u32) (v5 << 0x10) >> 0x1f;
            switch (v6) {
                case 0:
                    a0->mUnk_ea = 0xb0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xb1;
                    return 1;
            }
            break;
        case 2:
            a0->mUnk_ea = 0xb6;
            return 1;
        case 3:
            a0->mUnk_ea = 0xb7;
            return 1;
        case 4:
            v7 = gDogManager;
            v8 = v7->mRandomSeed * 0x10dcd + 1;
            v7->mRandomSeed = v8;
            v9 = (u32) (v8 << 0x10) >> 0x1e;
            switch (v9) {
                case 0:
                    a0->mUnk_ea = 0xbe;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xbf;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x64;
                    return 1;
            }
            break;
        case 5:
            v10 = gDogManager;
            v11 = v10->mRandomSeed * 0x10dcd + 1;
            v10->mRandomSeed = v11;
            v12 = (u32) ((u16) v11 * 3) >> 0x10;
            switch (v12) {
                case 0:
                    a0->mUnk_ea = 0xc6;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc8;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x65;
                    return 1;
            }
            break;
        case 6:
            v13 = gDogManager;
            v14 = v13->mRandomSeed * 0x10dcd + 1;
            v13->mRandomSeed = v14;
            v15 = (u32) ((u16) v14 * 3) >> 0x10;
            switch (v15) {
                case 0:
                    a0->mUnk_ea = 0xc7;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xc9;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x66;
                    return 1;
            }
            break;
        case 7:
            v16 = gDogManager;
            v17 = v16->mRandomSeed * 0x10dcd + 1;
            v18 = (u32) ((u16) v17 * 0x28) >> 0x10;
            v16->mRandomSeed = v17;
            switch (v18) {
                case 0:
                    a0->mUnk_ea = 0xd2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd4;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd6;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd8;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 8:
            v19 = gDogManager;
            v20 = v19->mRandomSeed * 0x10dcd + 1;
            v21 = (u32) ((u16) v20 * 0x28) >> 0x10;
            v19->mRandomSeed = v20;
            switch (v21) {
                case 0:
                    a0->mUnk_ea = 0xd3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xd5;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0xd7;
                    return 1;
                case 3:
                    a0->mUnk_ea = 0xd9;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 9:
            v22 = gDogManager;
            v23 = v22->mRandomSeed * 0x10dcd + 1;
            v22->mRandomSeed = v23;
            v24 = (u32) ((u16) v23 * 0x14) >> 0x10;
            switch (v24) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0xa:
            v25 = gDogManager;
            v26 = v25->mRandomSeed * 0x10dcd + 1;
            v25->mRandomSeed = v26;
            v27 = (u32) ((u16) v26 * 0x14) >> 0x10;
            switch (v27) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0xb:
            v28 = gDogManager;
            v29 = v28->mRandomSeed * 0x10dcd + 1;
            v28->mRandomSeed = v29;
            v30 = (u32) ((u16) v29 * 0x14) >> 0x10;
            switch (v30) {
                case 0:
                    a0->mUnk_ea = 0xe0;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe2;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0xc:
            v31 = gDogManager;
            v32 = v31->mRandomSeed * 0x10dcd + 1;
            v31->mRandomSeed = v32;
            v33 = (u32) ((u16) v32 * 0x14) >> 0x10;
            switch (v33) {
                case 0:
                    a0->mUnk_ea = 0xe1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xe3;
                    return 1;
                default:
                    return 0;
            }
            break;
        case 0xd:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 0xe:
            a0->mUnk_ea = 0xe7;
            return 1;
    }
    return 0;
}

static inline u16 func_0202fd60_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

s32 func_0202fd60(struct Unk0202fa6c *a0, s32 a1) {
    switch (a1) {
        case 0:
            switch (func_0202fd60_inline(7)) {
                case 0:
                    a0->mUnk_ea = 0xa1;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xa2;
                    return 1;
                case 2:
                case 3:
                    a0->mUnk_ea = 0x5e;
                    return 1;
                case 4:
                case 5:
                    a0->mUnk_ea = 0x5f;
                    return 1;
                case 6:
                    a0->mUnk_ea = 0x60;
                    return 1;
                default:
                    break;
            }
            break;
        case 1:
            a0->mUnk_ea = 0xac;
            return 1;
        case 2:
            switch (func_0202fd60_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb2;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x83;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x85;
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
            switch (func_0202fd60_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0xb3;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0x84;
                    return 1;
                case 2:
                    a0->mUnk_ea = 0x86;
                    return 1;
                default:
                    break;
            }
            break;
        case 4:
            a0->mUnk_ea = 0xba;
            return 1;
        case 5:
            a0->mUnk_ea = 0xc0;
            return 1;
        case 6:
            a0->mUnk_ea = 0xc1;
            return 1;
        case 7:
            a0->mUnk_ea = 0xca;
            return 1;
        case 8:
            a0->mUnk_ea = 0xcb;
            return 1;
        case 9:
            switch (func_0202fd60_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdc;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xde;
                    return 1;
                default:
                    break;
            }
            break;
        case 0xa:
            switch (func_0202fd60_inline(2)) {
                case 0:
                    a0->mUnk_ea = 0xdd;
                    return 1;
                case 1:
                    a0->mUnk_ea = 0xdf;
                    return 1;
                default:
                    break;
            }
            break;
        case 0xb:
            a0->mUnk_ea = 0xe0;
            return 1;
        case 0xc:
            a0->mUnk_ea = 0xe1;
            return 1;
        case 0xd:
            a0->mUnk_ea = 0xe6;
            return 1;
        case 0xe:
            a0->mUnk_ea = 0xe7;
            return 1;
        default:
            break;
    }
    return 0;
}

static inline BOOL func_0202fa6c_inline(s32 v1) {
    return v1 > 0xc && v1 < 0x6f;
}

s32 func_0202fa6c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    u16 v5;
    s32 v6;
    struct Unk02023674B *v7;
    s32 v8;
    struct Unk020cf098 *v9;
    struct DogManager *v10;
    s32 v11;
    struct DogManager *v12;
    s32 v13;
    struct Unk020cf098 *v14;
    struct Unk0202fa6c *v15 = a0;

    if (v15->mUnk_104 != 0) {
        func_0202fd60(v15, a1);
        return;
    }
    v1 = v15->mUnk_152;
    if (v1 >= 0x14 && v1 <= 0x16) {
        v15->mUnk_ea = 0x260;
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return 1;
    }
    v4 = 0;
    if (func_0202fa6c_inline(v15->mUnk_f0)) {
        v4 = 1;
    }
    if (v4) {
        v5 = v15->mUnk_f0 - 0xc;
        v6 = v15->mUnk_a5;
        v7 = (v5 >= 0x4f && v5 < 0x63) ? &data_02138ed4.mUnk_13c[v6] : &data_02138ed4.mUnk_00[v5][v6];
        if (v7 != 0 && v15->mUnk_ea == v7->mUnk_08 && v15->mUnk_88 == gDogManager->mUnk_07 && v7->mUnk_04 == 0) {
            v15->mUnk_ea = a1;
            return 1;
        }
    }
    v8 = v15->mUnk_8b;
    switch (v8) {
        default:
            v9 = v15->mUnk_9e8;
            if (v9->mUnk_18[7] < 0x3e8) {
                func_02031854(v15, a1);
                return;
            }
            if (v9->mUnk_18[3] == 0x2710) {
                func_020315a8(v15, a1);
                return;
            }
            func_02031f6c(v15, a1);
            return;
        case 3:
            if (v15->mUnk_9e8->mUnk_18[6] > data_02139bbc[v15->mUnk_8d] + 0xf0) {
                v10 = gDogManager;
                v11 = v10->mRandomSeed * 0x10dcd + 1;
                v10->mRandomSeed = v11;
                if ((u16) ((u32) ((u16) v11 * 0x5dc) >> 0x10) > (u32) data_02139be4[v15->mUnk_8d]) {
                    func_0203114c(v15, a1);
                    return;
                }
                func_02031f6c(v15, a1);
                return;
            }
            v12 = gDogManager;
            v13 = v12->mRandomSeed * 0x10dcd + 1;
            v12->mRandomSeed = v13;
            if ((u16) ((u32) ((u16) v13 * 0x3e8) >> 0x10) > (u32) data_02139be4[v15->mUnk_8d]) {
                func_0203114c(v15, a1);
                return;
            }
            func_02031f6c(v15, a1);
            return;
        case 4:
            func_02030d5c(v15, a1);
            return;
        case 5:
            v14 = v15->mUnk_9e8;
            if (v14->mUnk_18[2] > data_02139acc[v14->mUnk_10[1] - 1] + 0x3e8) {
                func_020300c0(v15, a1);
                return;
            }
            func_020306f0(v15, a1);
            return;
    }
}

s32 func_0202fa5c(void *a0) {
    return func_0202fa6c(a0, 0);
}

void func_0202fa18(void *a0) {
    if (data_02159e7c->mUnk_00 == 9) {
        func_ov004_0216a128(a0);
        return;
    }
    func_0202fa6c(a0, 0);
}

void *func_0202f9b4(struct DogObject *a0) {
    s16 v3;
    void *v4;
    s32 v1;
    struct DogManager *v2;

    v1 = a0->mDogIndex;
    v2 = gDogManager;
    for (v3 = 0; v3 < 3; v3++) {
        if (v3 != v1) {
            v4 = (void *) (v3 < 0 || v3 >= 3 ? 0 : v2->mDogs[v3]);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

s32 func_0202f9a0(struct DogObject *a0) {
    a0->mState = 0x257;
    return 1;
}

static inline u16 func_0202f818_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_0202f818(struct DogObject *a0) {
    s32 v1;
    s32 v7;
    s32 v2;
    struct DogManager *v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v9;

    v1 = a0->mNextAnimIds[0];
    if (v1 >= 0x14 && v1 <= 0x16) {
        a0->mState = 0x260;
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return 1;
    }
    v3 = gDogManager;
    v5 = data_02139ffc[data_02159e78->mUnk_06];
    v4 = v3->mRandomSeed * 0x10dcd + 1;
    v3->mRandomSeed = v4;
    v6 = (u16) ((u32) ((u16) v4 * 0x64) >> 0x10);
    v7 = 0;
    do {
        v6 -= data_02135154[v5].mUnk_00[a0->mUnk_8d].mUnk_00[v7];
        if (v6 < 0) {
            break;
        }
        v7 = (s16) (v7 + 1);
    } while (v7 < 4);
    v9 = a0->mConditionKind;
    switch (v9) {
        case 5:
        case 4:
            v7 = 0;
            break;
        case 1:
            v7++;
            if (v7 >= 4) {
                v7--;
            }
            break;
    }
    switch (v7) {
        case 0:
            a0->mState = 0x46c;
            return 1;
        case 1:
            a0->mState = 0x46d;
            return 1;
        case 2:
        case 3:
            a0->mState = 0x46e;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202f6e8(struct DogObject *a0) {
    s32 v1;
    struct DogManager *v2;
    s32 v3;
    u16 v4;

    v1 = a0->mUnk_f0;
    if (v1 == 0x34) {
        a0->mState = 0x473;
        a0->mUnk_a8 = 0;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = 0x6f;
        a0->mUnk_a5 = 0;
        a0->mUnk_a3 = 0;
        return 1;
    }
    if (v1 == 0x35) {
        a0->mState = 0x472;
        a0->mUnk_a8 = 0;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = 0x6f;
        a0->mUnk_a5 = 0;
        a0->mUnk_a3 = 0;
        return 1;
    }
    v2 = gDogManager;
    v3 = v2->mRandomSeed * 0x10dcd + 1;
    v4 = (u32) (v3 << 0x10) >> 0x1e;
    v2->mRandomSeed = v3;
    switch (v4) {
        case 0:
            a0->mState = 0x470;
            return 1;
        case 1:
            a0->mState = 0x471;
            return 1;
        case 2:
            a0->mState = 0x472;
            return 1;
        case 3:
            a0->mState = 0x473;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202f694(void *a0) {
    struct DogObject *v1;

    v1 = a0;
    v1->mMoveTargetPos = v1->mPos;
    v1->mFaceTargetPos = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    return func_02037130(a0, 0x300);
}

void func_0202f5a8(void *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    Vec3 *v3;
    void *v4;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mUnk_64 == 0) {
        gDogManager->mUnk_64 = data_0214da80;
        v2 = &gDogManager->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
        func_01ff8980(v2);
    }
    v3 = &v1->mFaceTargetPos;
    b12 = gDogManager->mUnk_68;
    func_01ff832c(0x5000, &b0, &v1->mPos, v3);
    v4 = &v1->mFaceTargetPos;
    func_01ff832c(-0x5000, &b12, v4, v4);
    v1->mMoveTargetPos = v1->mPos;
    func_02037130(a0, 0x200);
}

void func_0202f4b8(void *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    void *v3;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mUnk_64 == 0) {
        gDogManager->mUnk_64 = data_0214da80;
        v2 = &gDogManager->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
        func_01ff8980(v2);
    }
    b12 = gDogManager->mUnk_68;
    func_01ff832c(-0x5000, &b0, &v1->mPos, &v1->mFaceTargetPos);
    v3 = &v1->mFaceTargetPos;
    func_01ff832c(-0x5000, &b12, v3, v3);
    v1->mMoveTargetPos = v1->mPos;
    func_02037130(a0, 0x200);
}

void func_0202f3cc(void *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    Vec3 *v3;
    void *v4;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mUnk_64 == 0) {
        gDogManager->mUnk_64 = data_0214da80;
        v2 = &gDogManager->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
        func_01ff8980(v2);
    }
    v3 = &v1->mFaceTargetPos;
    b12 = gDogManager->mUnk_68;
    func_01ff832c(0x5000, &b0, &v1->mPos, v3);
    v4 = &v1->mFaceTargetPos;
    func_01ff832c(-0x3000, &b12, v4, v4);
    v1->mMoveTargetPos = v1->mPos;
    func_02037130(a0, 0x200);
}

void func_0202f2dc(void *a0) {
    struct DogObject *v1;
    Vec3 *v2;
    void *v3;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mUnk_64 == 0) {
        gDogManager->mUnk_64 = data_0214da80;
        v2 = &gDogManager->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
        func_01ff8980(v2);
    }
    b12 = gDogManager->mUnk_68;
    func_01ff832c(-0x5000, &b0, &v1->mPos, &v1->mFaceTargetPos);
    v3 = &v1->mFaceTargetPos;
    func_01ff832c(-0x3000, &b12, v3, v3);
    v1->mMoveTargetPos = v1->mPos;
    func_02037130(a0, 0x200);
}

static inline BOOL func_0202ed48_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        return 1;
    }
    if (v1 == 0x57) {
        return 1;
    }
    v2 = a0->mState;
    return (v2 >= 0xf && v2 <= 0x4b) ? 1 : v2 >= 0x119 && v2 <= 0x13c;
}

static inline BOOL func_0202ed48_inline2(struct DogObject *a0) {
    s32 v1;

    if (func_0202ed48_inline(a0)) {
        return 0;
    }
    v1 = a0->mState;
    if (v1 >= 0x478 && v1 <= 0x47e) {
        return 0;
    }
    if (v1 >= 0x4c7 && v1 <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline u16 func_0202ed48_inline3(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_0202f024(struct DogObject *a0, s32 a1) {
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mSaveData->mUnk_72 == 4) {
        return 0;
    }
    switch (a1) {
        case 0:
            switch (func_0202ed48_inline3(4)) {
                case 0:
                    a0->mState = 0x225;
                    return 1;
                case 1:
                    a0->mState = 0x226;
                    return 1;
                case 2:
                case 3:
                    a0->mState = 0x224;
                    if (func_0202ed48_inline2(a0)) {
                        a0->mUnk_a8 = 0;
                        a0->mCounters.mUnk_12 = 0;
                        a0->mUnk_f0 = 0xb;
                        a0->mUnk_a5 = 3;
                    }
                    return 1;
            }
            break;
        case 1:
            a0->mState = 0x22f;
            return 1;
        case 2:
            a0->mState = 0x233;
            return 1;
        case 3:
            a0->mState = 0x236;
            return 1;
        case 4:
            switch (func_0202ed48_inline3(2)) {
                case 0:
                    a0->mState = 0x23b;
                    return 1;
                case 1:
                    a0->mState = 0x23c;
                    return 1;
            }
            break;
        case 5:
            a0->mState = 0x243;
            return 1;
        case 6:
            a0->mState = 0x244;
            return 1;
        case 7:
            return 0;
        case 8:
            return 0;
    }
    return 0;
}

s32 func_0202eddc(struct DogObject *a0, s32 a1) {
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mSaveData->mUnk_72 == 4) {
        return 0;
    }
    switch (a1) {
        case 0:
            a0->mState = 0x224;
            if (func_0202ed48_inline2(a0)) {
                a0->mUnk_a8 = 0;
                a0->mCounters.mUnk_12 = 0;
                a0->mUnk_f0 = 0xb;
                a0->mUnk_a5 = 4;
            }
            return 1;
        case 1:
            a0->mState = 0x22f;
            return 1;
        case 2:
            a0->mState = 0x233;
            return 1;
        case 3:
            a0->mState = 0x236;
            return 1;
        case 4:
            switch (func_0202ed48_inline3(2)) {
                case 0:
                    a0->mState = 0x23b;
                    return 1;
                case 1:
                    a0->mState = 0x23c;
                    return 1;
            }
            break;
        case 5:
            return 0;
        case 6:
            return 0;
        case 7:
            a0->mState = 0x247;
            return 1;
        case 8:
            a0->mState = 0x248;
            return 1;
    }
    return 0;
}

s32 func_0202ed48(struct DogObject *a0, s32 a1, u32 a2) {
    s32 v1;

    v1 = a0->mConditionKind;
    switch (v1) {
        case 0:
            if (a2 > data_02139a9c[a0->mUnk_8e]) {
                return func_0202f024(a0, a1);
            }
            break;
        case 4:
        case 5:
            if (a2 > 0x64) {
                return func_0202eddc(a0, a1);
            }
            break;
        case 1:
        case 2:
        case 3:
            return 0;
    }
    return 0;
}

static inline BOOL func_0202e1e0_inline(struct Unk0202db08 *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return TRUE;
    }
    if (a0->mUnk_f0 == 0x57) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0202e1e0_inline2(struct Unk0202db08 *a0) {
    if (func_0202e1e0_inline(a0)) {
        return FALSE;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return FALSE;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x53) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x54) {
        return FALSE;
    }
    return TRUE;
}

static inline void func_0202e1e0_inline3(struct Unk0202db08 *a0, s32 a1) {
    if (func_0202e1e0_inline2(a0)) {
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 0xb;
        a0->mUnk_a5 = a1;
    }
}

static inline u16 func_0202e1e0_inline4(u16 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

BOOL func_0202e1e0(struct Unk0202db08 *a0, s32 a1, u32 a2) {
    switch (a1) {
        case 0:
            if (a2 > 0x3000 && a2 <= 0x5000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1e1;
                    return TRUE;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x225;
                    return TRUE;
                }
                a0->mUnk_ea = 0x224;
                func_0202e1e0_inline3(a0, 5);
                return TRUE;
            }
            if (a2 > 0x5000 && a2 <= 0xb000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x224;
                    func_0202e1e0_inline3(a0, 3);
                    return TRUE;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x224;
                    func_0202e1e0_inline3(a0, 3);
                    return TRUE;
                }
                a0->mUnk_ea = 0x224;
                func_0202e1e0_inline3(a0, 4);
                return TRUE;
            }
            if (a2 > 0xb000 && a2 <= 0xd000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1e2;
                    return TRUE;
                }
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x226;
                    return TRUE;
                }
                a0->mUnk_ea = 0x224;
                func_0202e1e0_inline3(a0, 6);
                return TRUE;
            }
            if ((data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) || a0->mUnk_9e8->mUnk_64e < 0x1f4) {
                a0->mUnk_ea = 0x1df;
                return TRUE;
            }
            if (a0->mUnk_8b != 5) {
                if (func_0202e1e0_inline4(5) == 0) {
                    a0->mUnk_ea = 0x224;
                    func_0202e1e0_inline3(a0, 1);
                    return TRUE;
                }
                a0->mUnk_ea = 0x1df;
                return TRUE;
            }
            return FALSE;
        case 1:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                a0->mUnk_ea = 0x230;
                return TRUE;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                a0->mUnk_ea = 0x22f;
                return TRUE;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x231;
                return TRUE;
            }
            a0->mUnk_ea = 0x1e4;
            return TRUE;
        case 2:
            a0->mUnk_ea = 0x233;
            return TRUE;
        case 3:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1f0;
                    return TRUE;
                }
                a0->mUnk_ea = 0x237;
                return TRUE;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1ef;
                    return TRUE;
                }
                a0->mUnk_ea = 0x236;
                return TRUE;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                    a0->mUnk_ea = 0x1f1;
                    return TRUE;
                }
                a0->mUnk_ea = 0x238;
                return TRUE;
            }
            if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
                a0->mUnk_ea = 0x1ee;
                return TRUE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x235;
                return TRUE;
            }
            return FALSE;
        case 4:
            if (a2 > 0x3000 && a2 <= 0x7000) {
                a0->mUnk_ea = 0x23b;
                return TRUE;
            }
            if (a2 > 0x7000 && a2 <= 0x9000) {
                return FALSE;
            }
            if (a2 > 0x9000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x23c;
                return TRUE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x23a;
                return TRUE;
            }
            return FALSE;
        case 5:
            if (a2 > 0x3000 && a2 <= 0x9000) {
                return FALSE;
            }
            if (a2 > 0x9000 && a2 <= 0xe000) {
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x241;
                    return TRUE;
                }
                return FALSE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x243;
                return TRUE;
            }
            return FALSE;
        case 6:
            if (a2 > 0x2000 && a2 <= 0x7000) {
                if (a0->mUnk_8b != 5) {
                    a0->mUnk_ea = 0x242;
                    return TRUE;
                }
                return FALSE;
            }
            if (a2 > 0x7000 && a2 <= 0xd000) {
                return FALSE;
            }
            if (a0->mUnk_8b != 5) {
                a0->mUnk_ea = 0x244;
                return TRUE;
            }
            return FALSE;
        case 7:
            if (a2 > 0x2000 && a2 <= 0x8000) {
                return FALSE;
            }
            if (a2 > 0x8000 && a2 <= 0xd000) {
                a0->mUnk_ea = 0x247;
                return TRUE;
            }
            a0->mUnk_ea = 0x251;
            return TRUE;
        case 8:
            if (a2 > 0x3000 && a2 <= 0x8000) {
                a0->mUnk_ea = 0x248;
                return TRUE;
            }
            if (a2 > 0x8000 && a2 <= 0xe000) {
                return FALSE;
            }
            a0->mUnk_ea = 0x252;
            return TRUE;
    }
    return FALSE;
}

s32 func_0202dff8(s32 a0, u32 a1) {
    switch (a0) {
        case 0:
            if (a1 > 0x3000 && a1 <= 0x5000) {
                return 3;
            }
            if (a1 > 0x5000 && a1 <= 0xb000) {
                return 2;
            }
            if (a1 > 0xb000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 1:
            if (a1 > 0x3000 && a1 <= 0x5000) {
                return 3;
            }
            if (a1 > 0x5000 && a1 <= 0xb000) {
                return 2;
            }
            if (a1 > 0xb000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 2:
            return 0;
        case 3:
            if (a1 > 0x4000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0x9000) {
                return 2;
            }
            if (a1 > 0x9000 && a1 <= 0xc000) {
                return 4;
            }
            return 1;
        case 4:
            if (a1 > 0x3000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0x9000) {
                return 0;
            }
            if (a1 > 0x9000 && a1 <= 0xd000) {
                return 4;
            }
            return 1;
        case 5:
            if (a1 != 0 && a1 <= 0x3000) {
                return 3;
            }
            if (a1 > 0x3000 && a1 <= 0x9000) {
                return 0;
            }
            if (a1 > 0x9000 && a1 <= 0xe000) {
                return 4;
            }
            return 1;
        case 6:
            if (a1 != 0 && a1 <= 0x2000) {
                return 1;
            }
            if (a1 > 0x2000 && a1 <= 0x7000) {
                return 3;
            }
            if (a1 > 0x7000 && a1 <= 0xd000) {
                return 0;
            }
            return 4;
        case 7:
            return 0;
        case 8:
            return 0;
        default:
            return 0;
    }
}

s32 func_0202dfe4(struct DogObject *a0) {
    return a0->mUnk_8d >= 5;
}

s32 func_0202dfb0(struct DogObject *a0) {
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mSaveData->mUnk_72 == 2) {
        return 1;
    }
    return 0;
}

s32 func_0202df7c(void *a0) {
    struct DogObject *v1 = a0;

    if (data_02159e7c->mUnk_00 == 0x11 && v1->mSaveData->mUnk_72 == 4) {
        return 1;
    }
    return 0;
}

static inline u16 func_0202dbc4_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_0202dbc4_inline2(u32 a0) {
    if (func_0202dbc4_inline(0x64) < a0) {
        return 1;
    }
    return 0;
}

static inline s32 func_0202dbc4_inline3(struct Unk0202db08 *a0) {
    switch (a0->mUnk_8b) {
        case 0:
        case 1:
        case 3:
            switch (a0->mUnk_8e) {
                case 2:
                    return 1;
                case 4:
                    return func_0202dbc4_inline2(0x5a);
                case 3:
                    return func_0202dbc4_inline2(0x50);
                case 0:
                    return func_0202dbc4_inline2(0x46);
                case 1:
                    return func_0202dbc4_inline2(0x3c);
                default:
                    break;
            }
            break;
        case 4:
        case 5:
            return 1;
        case 2:
            return 0;
        default:
            break;
    }
    return 0;
}

static inline s32 func_0202dbc4_inline4(struct Unk0202db08 *a0) {
    s32 v1;

    v1 = 0;
    if (data_02159e7c->mUnk_00 == 0x11 && a0->mUnk_9e8->mUnk_72 == 4) {
        v1 = 1;
    }
    return v1;
}

s32 func_0202dbc4(struct Unk0202db08 *a0) {
    s32 v1;

    if (func_0202dbc4_inline4(a0)) {
        return 1;
    }
    if (data_02159e7c->mUnk_00 == 0xa) {
        v1 = func_0202dbc4_inline3(a0) != 0;
        if (v1 == 0) {
            return v1;
        }
        return func_0202dbc4_inline2(0x46);
    }
    return func_0202dbc4_inline3(a0);
}

static inline s32 func_0202db08_inline(u16 *a0) {
    s32 v1 = data_02159e94->mUnk_94;
    s32 v2 = data_02159e94->mUnk_98;

    if (v1 * v1 + v2 * v2 <= 25) {
        return 0;
    }
    *a0 = FX_Atan2Idx(v1, v2);
    return 1;
}

s32 func_0202db08(void *a0, s32 a1) {
    struct Unk0202db08 *v3 = a0;
    u16 v1;
    s32 v2;

    if (func_0202db08_inline(&v1)) {
        if (func_0202dbc4(v3)) {
            return func_0202e1e0(v3, a1, v1);
        }
        v2 = func_0202dff8(a1, v1);
        if (v2 == 0) {
            return 0;
        }
        v3->mUnk_ea = v2 + 0x1de + (s16) a1 * (s16) 5;
        return 1;
    }
    return 0;
}

s32 func_0202daec(struct DogObject *a0) {
    return data_0213b3e0[a0->mNextAnimIds[0]].mUnk_07;
}

s32 func_0202dabc(struct DogObject *a0) {
    return (s16) ((s32 *) &data_02139dd0)[data_0213b3e0[a0->mNextAnimIds[0]].mUnk_07];
}

static inline s32 func_0202d804_inline(s32 a0) {
    s32 v1 = 1;

    if (a0 != func_020a5d54() && a0 != gDogManager->mUnk_07) {
        v1 = 0;
    }
    return v1;
}

static inline void func_0202cde8_inline(struct DogObject *a0) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

static inline s32 func_0202cde8_inline2(const struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return 1;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0202cde8_inline3(const struct DogObject *a0) {
    if (func_0202cde8_inline2(a0)) {
        return 0;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return 0;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline void func_0202cde8_inline4(struct DogObject *a0, s32 a1) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x4b;
    a0->mUnk_a5 = a1;
}

static inline void func_0202cde8_inline5(struct DogObject *a0, s32 a1) {
    s8 v1 = a0->mDogIndex;
    struct Unk020b89fc *v2;

    if (!func_0202d804_inline(v1)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
        default:
            func_020a5a1c(5, v1);
            break;
        case 1:
            if (a0->mUnk_f2B == 0x1c) {
                func_020a5a1c(0xb, v1);
            } else {
                func_020a5a1c(7, v1);
            }
            break;
        case 2:
            func_020a5a1c(9, v1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xd, v1);
            break;
    }
    if (a0->mDogIndex == gDogManager->mUnk_07) {
        v2 = &func_020a5fcc()->mUnk_88;
        v2->mUnk_6c = 1;
    } else {
        v2 = &func_020a5fcc()->mUnk_88;
        v2->mUnk_6c = 0;
    }
}

s32 func_0202d930(void *a0, s32 a1, s32 a2, u32 a3, u8 a4, s32 a5) {
    struct Unk02023674B *v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct DogObject *v7;

    v7 = a0;
    if (v7->mUnk_a4 != 0 && v7->mUnk_f2B == a3 && v7->mUnk_a6 == a4) {
        return 0;
    }
    if (a5 != 0) {
        v1 = (a3 >= 0x4f && a3 < 0x63) ? &data_02138ed4.mUnk_13c[a4] : &data_02138ed4.mUnk_00[a3][a4];
        if (v1 != 0) {
            v2 = v1->mUnk_05;
            if (v1->mUnk_04 == a1) {
                if (a1 == 0) {
                    v4 = data_0213a60c[v2][a2];
                    if (v4 != -1) {
                        v7->mState = v4;
                        v3 = 1;
                    } else {
                        v3 = 0;
                    }
                } else {
                    v5 = data_0213a100[v2][a2];
                    if (v5 != -1) {
                        v7->mState = v5;
                        v3 = 1;
                    } else {
                        v3 = 0;
                    }
                }
            } else if (a1 == 0) {
                v3 = 1;
                v7->mState = data_0213a25c[v2][a2];
            } else {
                v3 = 1;
                v7->mState = data_0213a36c[v2][a2];
            }
            if (v3 == 0 && (v6 = v1->mUnk_06) != -1) {
                v7->mState = v6;
            }
        }
        return 1;
    }
    return 1;
}

void func_0202d804(struct DogObject *a0, s32 a1) {
    s8 v2 = a0->mDogIndex;
    struct Unk020b89fc *v3;

    if (!func_0202d804_inline(a0->mDogIndex)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
        default:
            if (v2 == gDogManager->mUnk_07) {
                func_020a5a1c(3, v2);
            } else {
                func_020a5a1c(2, v2);
            }
            break;
        case 1:
            func_020a5a1c(6, v2);
            break;
        case 2:
            func_020a5a1c(8, v2);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xc, v2);
            break;
    }
    if (a0->mDogIndex == gDogManager->mUnk_07) {
        v3 = &func_020a5fcc()->mUnk_88;
        v3->mUnk_6c = 1;
    } else {
        v3 = &func_020a5fcc()->mUnk_88;
        v3->mUnk_6c = 0;
    }
}

void func_0202d6e0(struct DogObject *a0, s32 a1) {
    s8 v1 = a0->mDogIndex;
    struct Unk020b89fc *v3;

    if (!func_0202d804_inline(v1)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
        default:
            func_020a5a1c(5, v1);
            break;
        case 1:
            if (a0->mUnk_f2B == 0x1c) {
                func_020a5a1c(0xb, v1);
            } else {
                func_020a5a1c(7, v1);
            }
            break;
        case 2:
            func_020a5a1c(9, v1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xd, v1);
            break;
    }
    if (a0->mDogIndex == gDogManager->mUnk_07) {
        v3 = &func_020a5fcc()->mUnk_88;
        v3->mUnk_6c = 1;
    } else {
        v3 = &func_020a5fcc()->mUnk_88;
        v3->mUnk_6c = 0;
    }
}

s32 func_0202d6c0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        return 1;
    }
    return 0;
}

void func_0202d3cc(struct DogObject *a0) {
    switch (a0->mUnk_a5) {
        default:
            return;
        case 2:
            if (func_0202cde8_inline3(a0)) {
                a0->mUnk_a8 = 0;
                a0->mCounters.mUnk_12 = 0;
                a0->mUnk_f0 = 0xd;
                a0->mUnk_a5 = 3;
            }
            return;
        case 1:
            if (func_0202cde8_inline3(a0)) {
                a0->mUnk_a8 = 0;
                a0->mCounters.mUnk_12 = 0;
                a0->mUnk_f0 = 0xd;
                a0->mUnk_a5 = 2;
            }
            return;
        case 0:
            if (func_0202cde8_inline3(a0)) {
                a0->mUnk_a8 = 0;
                a0->mCounters.mUnk_12 = 0;
                a0->mUnk_f0 = 0xd;
                a0->mUnk_a5 = 1;
            }
            return;
    }
}

s32 func_0202cde8(struct DogObject *a0, s32 a1, struct ItemObject *a2, s32 a3) {
    struct DogObject *v1 = a0;
    s32 v2;

    if (v1->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (((struct DogObject *) a0)->mUnk_f0) {
        case 111:
            return 0;
        case 1:
            if (a3) {
                func_0202d3cc(a0);
            }
            return 1;
        case 2:
            if (a3) {
                if (func_0202cde8_inline3(v1)) {
                    func_0202cde8_inline4(v1, 1);
                }
            }
            return 1;
        case 3:
            if (a3) {
                if (a2 != 0) {
                    if (func_0202cde8_inline3(v1)) {
                        func_0202cde8_inline4(v1, 2);
                    }
                } else {
                    func_0202cde8_inline(v1);
                }
            }
            return 1;
        case 4:
            if (a3) {
                func_0202cde8_inline5(v1, ((s32 *) &data_02139dd0)[a1]);
                v1->mState = 0x224;
            }
            return 1;
        case 5:
            if (a3) {
                v1->mState = a1 + 0x1f;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 6:
            if (a3) {
                v1->mState = a1 + 0x2e;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 7:
            if (a3) {
                v1->mState = a1 + 0x3d;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 8:
            if (a3) {
                v1->mState = a1 + 0x10;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 10:
        case 11:
            if (a3) {
                v1->mState = 0x224;
            }
            return 1;
    }
    v2 = 0;
    if (v1->mUnk_f0 > 0xc && v1->mUnk_f0 < 0x6f) {
        v2 = 1;
    }
    if (v2) {
        return func_0202d930(v1, 0, a1, (u16) (v1->mUnk_f0 - 0xc), v1->mUnk_a5, a3);
    }
    if (a3) {
        func_0202cde8_inline(v1);
    }
    return 0;
}

static inline void func_0202c9f0_inline(struct DogObject *a0) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

static inline s32 func_0202c9f0_inline2(s32 a0) {
    s32 v1 = 1;

    if (a0 != func_020a5d54() && a0 != gDogManager->mUnk_07) {
        v1 = 0;
    }
    return v1;
}

static inline void func_0202c9f0_inline3(struct DogObject *a0, s32 a1) {
    s8 v1 = a0->mDogIndex;
    struct Unk020b89fc *v2;

    if (!func_0202c9f0_inline2(v1)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
        default:
            func_020a5a1c(5, v1);
            break;
        case 1:
            if (a0->mUnk_f2B == 0x1c) {
                func_020a5a1c(0xb, v1);
            } else {
                func_020a5a1c(7, v1);
            }
            break;
        case 2:
            func_020a5a1c(9, v1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xd, v1);
            break;
    }
    if (a0->mDogIndex == gDogManager->mUnk_07) {
        v2 = &func_020a5fcc()->mUnk_88;
        v2->mUnk_6c = 1;
    } else {
        v2 = &func_020a5fcc()->mUnk_88;
        v2->mUnk_6c = 0;
    }
}

static inline s16 func_0202c9f0_inline5(s16 a0[][15], s32 a1, s32 a2) {
    return a0[(s16) a1][a2];
}

static inline s16 func_0202c9f0_inline6(s16 a0[][9], s32 a1, s32 a2) {
    return a0[(s16) a1][a2];
}

static inline s32 func_0202c9f0_inline4(struct DogObject *a0, s16 a1) {
    if (a1 != -1) {
        a0->mState = a1;
        return 1;
    }
    return 0;
}

s32 func_0202c9f0(struct DogObject *a0, s32 a1) {
    struct DogObject *v1 = a0;
    s32 v2;

    if (v1->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (((struct DogObject *) a0)->mUnk_f0) {
        case 111:
            return 0;
        case 4:
            func_0202c9f0_inline3(v1, ((s32 *) &data_02139dd0)[a1]);
            v1->mTargetId = 0xa;
            func_ov003_0218a5a4(a0, a1);
            return 1;
        case 5:
            v1->mState = a1 + 0x1f;
            func_0202c9f0_inline(v1);
            return 1;
        case 6:
            v1->mState = a1 + 0x2e;
            func_0202c9f0_inline(v1);
            return 1;
        case 7:
            v1->mState = a1 + 0x3d;
            func_0202c9f0_inline(v1);
            return 1;
        case 8:
            v1->mState = a1 + 0x10;
            func_0202c9f0_inline(v1);
            return 1;
        case 10:
            if (func_0202c9f0_inline4(v1, func_0202c9f0_inline5(data_0213a60c, v1->mUnk_a5, a1))) {
                return 1;
            }
            func_0202c9f0_inline(v1);
            return 1;
        case 11:
            v1->mState = func_0202c9f0_inline5(data_0213a25c, v1->mUnk_a5, a1);
            return 1;
    }
    v2 = 0;
    if (v1->mUnk_f0 > 0xc && v1->mUnk_f0 < 0x6f) {
        v2 = 1;
    }
    if (v2) {
        return func_0202d930(v1, 0, a1, (u16) (v1->mUnk_f0 - 0xc), v1->mUnk_a5, 1);
    }
    func_0202c9f0_inline(v1);
    return 0;
}

s32 func_0202c55c(struct DogObject *a0, s32 a1) {
    struct DogObject *v1 = a0;
    s32 v2;

    if (v1->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (((struct DogObject *) a0)->mUnk_f0) {
        case 111:
            return 0;
        case 1:
            if (v1->mDogIndex != gDogManager->mUnk_07) {
                func_0202d3cc(a0);
                return 1;
            }
            func_0202c9f0_inline(v1);
            return 0;
        case 2:
        case 3:
            func_0202c9f0_inline(v1);
            return 0;
        case 4:
            func_0202c9f0_inline3(v1, a1);
            v1->mState = a1 + 0xec;
            return 1;
        case 5:
            v1->mState = a1 + 0x122;
            func_0202c9f0_inline(v1);
            return 1;
        case 6:
            v1->mState = a1 + 0x12b;
            func_0202c9f0_inline(v1);
            return 1;
        case 7:
            v1->mState = a1 + 0x134;
            func_0202c9f0_inline(v1);
            return 1;
        case 8:
            v1->mState = a1 + 0x119;
            func_0202c9f0_inline(v1);
            return 1;
        case 10:
            v1->mState = func_0202c9f0_inline6(data_0213a36c, v1->mUnk_a5, a1);
            return 1;
        case 11:
            if (func_0202c9f0_inline4(v1, func_0202c9f0_inline6(data_0213a100, v1->mUnk_a5, a1))) {
                return 1;
            }
            func_0202c9f0_inline(v1);
            return 1;
    }
    v2 = 0;
    if (v1->mUnk_f0 > 0xc && v1->mUnk_f0 < 0x6f) {
        v2 = 1;
    }
    if (v2) {
        v1->mUnk_a8 = 0;
        return func_0202d930(v1, 1, a1, (u16) (v1->mUnk_f0 - 0xc), v1->mUnk_a5, 1);
    }
    func_0202c9f0_inline(v1);
    return 0;
}

static inline void func_0202c2b8_inline(struct Unk020b89fc *a0, s32 a1) {
    a0->mUnk_6c = a1;
}

static inline void func_0202c2b8_inline2(struct DogObject *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mDogIndex;
    v2 = 1;
    if (v1 != func_020a5d54() && v1 != gDogManager->mUnk_07) {
        v2 = 0;
    }
    if (v2 != 0) {
        switch (a1) {
            default:
                func_020a5a1c(5, v1);
                break;
            case 1:
                if (a0->mUnk_f2B == 0x1c) {
                    func_020a5a1c(0xb, v1);
                } else {
                    func_020a5a1c(7, v1);
                }
                break;
            case 2:
                func_020a5a1c(9, v1);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                func_020a5a1c(0xd, v1);
                break;
        }
        if (a0->mDogIndex == gDogManager->mUnk_07) {
            func_0202c2b8_inline(&func_020a5fcc()->mUnk_88, 1);
        } else {
            func_0202c2b8_inline(&func_020a5fcc()->mUnk_88, 0);
        }
    }
}

static inline s32 func_0202c2b8_inline4(const struct DogObject *a0) {
    return a0->mUnk_f0 > 0xc && a0->mUnk_f0 < 0x6f;
}

static inline void func_0202c2b8_inline3(struct DogObject *a0) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

s32 func_0202c2b8(struct DogObject *a0, s32 a1) {
    if (a0->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0x6f:
        default:
            return 0;
        case 4:
            func_0202c2b8_inline2(a0, a1);
            a0->mState = a1 + 0xec;
            return 1;
        case 5:
            a0->mState = a1 + 0x122;
            func_0202c2b8_inline3(a0);
            return 1;
        case 6:
            a0->mState = a1 + 0x12b;
            func_0202c2b8_inline3(a0);
            return 1;
        case 7:
            a0->mState = a1 + 0x134;
            func_0202c2b8_inline3(a0);
            return 1;
        case 8:
            a0->mState = a1 + 0x119;
            func_0202c2b8_inline3(a0);
            return 1;
    }
}

s32 func_0202c0c0(struct DogObject *a0, s32 a1) {
    if (a0->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0x6f:
            return 0;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xa:
        case 0xb:
            func_0202c2b8_inline2(a0, a1);
            return 0;
        default:
            if (func_0202c2b8_inline4(a0) != 0) {
                return 0;
            }
            func_0202c2b8_inline3(a0);
            return 0;
    }
}

s32 func_0202bdf0(struct DogObject *a0, s32 a1, s32 a2) {
    if (a0->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0x6f:
            return 0;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xa:
        case 0xb:
            func_0202c2b8_inline2(a0, a1);
            if (a2 != 0) {
                switch (a1) {
                    case 6:
                        a0->mState = 0x243;
                        break;
                    case 5:
                        a0->mState = 0x244;
                        break;
                    case 8:
                        a0->mState = 0x247;
                        break;
                    case 7:
                        a0->mState = 0x248;
                        break;
                }
                return 1;
            }
            return 0;
        default:
            if (func_0202c2b8_inline4(a0) != 0) {
                if (a2 != 0) {
                    switch (a1) {
                        case 6:
                            a0->mState = 0x243;
                            break;
                        case 5:
                            a0->mState = 0x244;
                            break;
                        case 8:
                            a0->mState = 0x247;
                            break;
                        case 7:
                            a0->mState = 0x248;
                            break;
                    }
                    return 1;
                }
                return 0;
            }
            func_0202c2b8_inline3(a0);
            return 0;
    }
}

void func_0202bdcc(struct DogObject *a0) {
    a0->mLookMode = 0;
    a0->mUnk_12e = 0;
    a0->mUnk_454 = 0x1000;
    a0->mUnk_450 = 0x1000;
}

void func_0202bdb0(struct DogObject *a0) {
    func_02055368(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bd94(struct DogObject *a0) {
    func_02054eac(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bd78(struct DogObject *a0) {
    func_02053d08(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bd5c(struct DogObject *a0) {
    func_02053a80(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bd40(struct DogObject *a0) {
    func_020530ec(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bd24(struct DogObject *a0) {
    func_02052e30(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bd08(struct DogObject *a0) {
    func_0205234c(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bcec(struct DogObject *a0) {
    func_02052090(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bcd0(struct DogObject *a0) {
    func_020511a8(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bcb4(struct DogObject *a0) {
    func_02050bfc(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bc98(struct DogObject *a0) {
    func_0204ff68(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bc7c(struct DogObject *a0) {
    func_0204fb34(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bc60(struct DogObject *a0) {
    func_0204f8b0(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bc44(struct DogObject *a0) {
    func_0204f784(a0);
    a0->mPendingEventKind = 0;
}

void func_0202bc28(struct Unk0202bc28 *a0) {
    func_0204e83c(a0);
    a0->mUnk_fa = 0;
}

void func_0202bc0c(struct Unk0202bc0c *a0) {
    func_0204e818(a0);
    a0->mUnk_fa = 0;
}

void func_0202bbf0(struct Unk0202bbf0 *a0) {
    func_0204e7f4(a0);
    a0->mUnk_fa = 0;
}

void func_0202bbd4(struct Unk0202bbd4 *a0) {
    func_0204e7d0(a0);
    a0->mUnk_fa = 0;
}

static inline void func_0202ba94_inline(struct DogObject *a0, u32 a1) {
    s16 v1;

    v1 = a0->mSaveData->mUnk_18[2] + 0xfffff448;
    a0->mSaveDataPending = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    a0->mSaveData->mUnk_18[2] = v1;
    a0->mState = a1;
    a0->mPendingEventKind = 0;
}

void func_0202ba94(struct DogObject *a0) {
    Vec3 b0;

    b0 = a0->mUnk_490;
    a0->mVelocity.x = a0->mPos.x - b0.x;
    a0->mVelocity.y = 0;
    a0->mVelocity.z = a0->mPos.z - b0.z;
    func_01ff8980(&a0->mVelocity);
    a0->mVelocity.x = a0->mVelocity.x >> 3;
    a0->mVelocity.y = 0x668;
    a0->mVelocity.z = a0->mVelocity.z >> 3;
    if (func_02009f28(&a0->mVelocity, &a0->mSideAxis) != 0) {
        func_0202ba94_inline(a0, 0x410);
        return;
    }
    func_0202ba94_inline(a0, 0x411);
}

void func_0202ba40(struct DogObject *a0) {
    s16 v1;
    struct Unk020cf098 *v2;

    v1 = a0->mSaveData->mUnk_18[2] - 0x7d0;
    a0->mSaveDataPending = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    v2 = a0->mSaveData;
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    v2->mUnk_18[2] = v1;
    a0->mState = 0x40b;
    a0->mPendingEventKind = 0;
}

void func_0202b9ec(struct DogObject *a0) {
    s16 v1;
    struct Unk020cf098 *v2;

    v1 = a0->mSaveData->mUnk_18[2] - 0x3e8;
    a0->mSaveDataPending = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    v2 = a0->mSaveData;
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    v2->mUnk_18[2] = v1;
    a0->mState = 0x40a;
    a0->mPendingEventKind = 0;
}

void func_0202b904(struct DogObject *a0) {
    Vec3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    Vec3 b0;

    v1 = &b0;
    *v1 = a0->mUnk_490;
    VEC_Subtract(v1, &a0->mPos, v1);
    v2 = func_02009f28(&b0, &a0->mSideAxis);
    if (v2 == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = a0->mNextAnimIds[0];
    v5 = data_0213b3e0[v4].mUnk_07;
    v6 = v3;
    switch (v5) {
        case 0:
            a0->mState = v6 + 0x40c;
            a0->mPendingEventKind = 0;
            return;
        case 1:
        case 2:
        case 3:
            a0->mState = v6 + 0x40e;
            a0->mPendingEventKind = 0;
            return;
        default:
            a0->mState = 0x40b;
            a0->mPendingEventKind = 0;
            return;
    }
}

static inline u16 func_0202b090_inline(u16 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline BOOL func_0202b090_inline2(struct Unk0202b090 *a0) {
    s32 v1 = data_0213b3e0[a0->mUnk_152].mUnk_07;

    return v1 >= 1 && v1 <= 3;
}

static inline void func_0202b090_inline3(struct Unk0202b090 *a0, s32 a1, s32 a2, s32 a3) {
    switch (func_0202b090_inline(func_0202b090_inline2(a0) + 2)) {
        case 0:
            a0->mUnk_ea = a1;
            break;
        case 1:
            a0->mUnk_ea = a2;
            break;
        case 2:
            a0->mUnk_ea = a3;
            break;
    }
}

void func_0202b090(struct Unk0202b090 *a0) {
    struct Unk0202b090Z b0;

    if (a0->mUnk_ea >= 0x264 && a0->mUnk_ea <= 0x26b) {
        a0->mUnk_fa = 0;
        return;
    }
    b0.mUnk_00 = a0->mUnk_490;
    VEC_Subtract(&a0->mUnk_2a0, &b0.mUnk_00, &b0.mUnk_00);
    switch (func_02009c1c(&b0.mUnk_00, &a0->mUnk_1a4, &a0->mUnk_18c)) {
        case 0:
            if (func_0202b090_inline(3) == 0) {
                func_0202b090_inline3(a0, 0x266, 0x268, 0x26a);
            } else {
                a0->mUnk_ea = 0x264;
            }
            a0->mUnk_fa = 0;
            break;
        case 1:
            if (func_0202b090_inline(3) == 0) {
                func_0202b090_inline3(a0, 0x267, 0x269, 0x26b);
            } else {
                a0->mUnk_ea = 0x264;
            }
            a0->mUnk_fa = 0;
            break;
        case 2:
            if (func_0202b090_inline(3) == 0) {
                func_0202b090_inline3(a0, 0x266, 0x268, 0x26a);
            } else {
                a0->mUnk_ea = 0x265;
            }
            a0->mUnk_fa = 0;
            break;
        case 3:
            if (func_0202b090_inline(3) == 0) {
                func_0202b090_inline3(a0, 0x267, 0x269, 0x26b);
            } else {
                a0->mUnk_ea = 0x265;
            }
            a0->mUnk_fa = 0;
            break;
        case 4:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x264;
                    break;
                default:
                    func_0202b090_inline3(a0, 0x266, 0x268, 0x26a);
                    break;
            }
            a0->mUnk_fa = 0;
            break;
        case 5:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x265;
                    break;
                default:
                    func_0202b090_inline3(a0, 0x266, 0x268, 0x26a);
                    break;
            }
            a0->mUnk_fa = 0;
            break;
        case 6:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x264;
                    break;
                default:
                    func_0202b090_inline3(a0, 0x267, 0x269, 0x26b);
                    break;
            }
            a0->mUnk_fa = 0;
            break;
        case 7:
            switch (func_0202b090_inline(3)) {
                case 0:
                    a0->mUnk_ea = 0x265;
                    break;
                default:
                    func_0202b090_inline3(a0, 0x267, 0x269, 0x26b);
                    break;
            }
            a0->mUnk_fa = 0;
            break;
    }
}

s32 func_0202afd4(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mState;
    if (v1 >= 0x48f && v1 <= 0x4a3) {
        return 0;
    }
    if (v1 >= 0x4b9 && v1 <= 0x4bc) {
        return 0;
    }
    if (v1 >= 0x4bd && v1 <= 0x4c2) {
        return 0;
    }
    if (v1 >= 0x4c4 && v1 <= 0x4c6) {
        return 0;
    }
    if (v1 == 0x48c && a0->mStateFrames < 0x78) {
        return 0;
    }
    return 1;
}

void func_0202afa0(struct DogObject *a0, Vec3 *a1) {
    if (func_02009ea8(&a0->mSideAxis, a1) != 0) {
        a0->mState = 0x497;
    } else {
        a0->mState = 0x498;
    }
}

static inline s32 func_0202a9cc_inline(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    return v1 == 0 || v1 == 2 ? 1 : a0->mStatus.mKind == 0x35 && func_020abb3c(a0) == 0;
}

static inline s32 func_0202a9cc_inline2(const struct DogObject *a0) {
    return a0->mState >= 0x480 && a0->mState <= 0x4d2;
}

static inline struct ItemObject *func_0202a9cc_inline3(s32 a0) {
    return a0 < 0 || gItemManager->mItemCount <= a0 ? 0 : gItemManager->mItems[a0];
}

void func_0202a9cc(struct DogObject *a0) {
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v9;
    s32 v10;
    struct ItemObject *v12;
    s32 v15;
    s32 v16;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;
    struct DogManager *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    Vec3 b0;
    Vec3 b12;
    struct Unk0202a9ccU b24;

    if (func_0211e104() != 0) {
        func_0211cac0(0);
    }
    switch (data_02154330.mUnk_08) {
        case 3:
        case 4:
            func_0208dae8(1);
            break;
    }
    if (func_0211e120() != 0 && data_02159e7c->mUnk_00 == 9) {
        func_ov004_0216ae44(a0, 0);
        switch (a0->mUnk_f0) {
            case 0x4d:
            case 0x4e:
            case 0x4f:
                a0->mUnk_a8 = 0;
                a0->mCounters.mUnk_12 = 0;
                a0->mUnk_f0 = 0x6f;
                a0->mUnk_a5 = 0;
                a0->mUnk_a3 = 0;
                break;
        }
    }
    if (func_0202afd4(a0) != 0) {
        v3 = &b0;
        *v3 = a0->mUnk_490;
        if (data_02159e7c->mUnk_00 == 0xc && gDogManager->mUnk_1c[a0->mDogIndex] == 0) {
            v4 = a0->mState;
            switch (v4) {
                case 0x4a4:
                    if (data_02159e94->mUnk_98 < -0x1e) {
                        a0->mState = 0x49f;
                    }
                    break;
                case 0x4ce:
                case 0x4cf:
                    v5 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
                    v6 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
                    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
                    b12.y = v5;
                    b12.z = v6;
                    if (func_02009f28(v3, &b12) != 0) {
                        a0->mState = 0x49e;
                    }
                    break;
                case 0x4cb:
                case 0x4cc:
                    a0->mState = 0x4a1;
                    break;
                case 0x4cd:
                    a0->mState = 0x4a3;
                    break;
                default:
                    if (func_0202a9cc_inline2(a0) == 0) {
                        v9 = data_0213b3e0[a0->mNextAnimIds[0]].mUnk_07;
                        switch (v9) {
                            case 7:
                            case 9:
                            case 0xb:
                                a0->mState = 0x497;
                                break;
                            case 8:
                            case 0xa:
                            case 0xc:
                                a0->mState = 0x498;
                                break;
                            case 0xd:
                            case 0xe:
                                a0->mState = 0x499;
                                break;
                        }
                    }
                    break;
            }
        } else {
            v10 = data_02159e94->mUnk_7a;
            v12 = func_0202a9cc_inline3(v10);
            if (v12) {
                b24.mUnk_00 = v12->mMotion.mPos;
            }
            if (v12 && func_0202a9cc_inline(v12) == 0 && v12->mStatus.mCategory == 0x13 &&
                (v15 = b24.mUnk_00.x) < 0x6000 && v15 > -0xa000) {
                a0->mState = 0x4be;
            } else {
                v16 = data_0213b3e0[a0->mNextAnimIds[0]].mUnk_07;
                switch (v16) {
                    case 0:
                        if (a0->mState == 0x4b8) {
                            v17 = data_02159e94;
                            if (v17->mUnk_98 > 0xa) {
                                v18 = a0->mSaveData->mUnk_0c;
                                v19 = v18 < 0xccd ? 0 : v18 <= 0x119a ? 1 : 2;
                                switch (v19) {
                                    case 2:
                                        a0->mUnk_484 = MUL_FIXED12_ROUNDED(v18, 0x3cf);
                                        break;
                                    case 1:
                                        a0->mUnk_484 = MUL_FIXED12_ROUNDED(v18, 0x579);
                                        break;
                                    case 0:
                                        a0->mUnk_484 = MUL_FIXED12_ROUNDED(v18, 0x880);
                                        break;
                                }
                                v23 = gDogManager;
                                v24 = v23->mRandomSeed * 0x10dcd + 1;
                                v23->mRandomSeed = v24;
                                a0->mState = (u16) ((u32) (v24 << 0x10) >> 0x1e) + 0x4b9;
                            } else if (v17->mUnk_94 < -0xc) {
                                a0->mState = 0x492;
                            }
                        } else {
                            v25 = func_02009d24(&b0, &a0->mFrontAxis, &a0->mSideAxis);
                            if (data_02159e94->mUnk_94 > 0xc && ((v26 = a0->mState) < 0x480 || v26 > 0x48b)) {
                                func_ov004_0216a5a4(a0);
                                a0->mState = 0x4b8;
                            } else {
                                a0->mState = v25 + 0x48f;
                            }
                        }
                        break;
                    case 1:
                    case 2:
                    case 3:
                        a0->mState = func_02009d24(&b0, &a0->mFrontAxis, &a0->mSideAxis) + 0x493;
                        break;
                    default:
                        if (func_02009ea8(&a0->mSideAxis, (Vec3 *) (&b0)) != 0) {
                            a0->mState = 0x497;
                        } else {
                            a0->mState = 0x498;
                        }
                        break;
                }
            }
        }
        func_02009220(a0);
    }
    a0->mPendingEventKind = 0;
}

s32 func_0202a838(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct DogManager *v4;
    s32 v5;
    u16 v6;
    struct DogManager *v7;
    s32 v8;
    u16 v9;
    struct Unk0202a838Z b0;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b0.mUnk_00 = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    v3 = VEC_DotProduct(&a0->mPos, (Vec3 *) (&b0)) > 0 ? VEC_DotProduct(&a0->mPos, (Vec3 *) (&b0))
                                                       : -VEC_DotProduct(&a0->mPos, (Vec3 *) (&b0));
    if (v3 > 0x8000) {
        v4 = gDogManager;
        v5 = v4->mRandomSeed * 0x10dcd + 1;
        v4->mRandomSeed = v5;
        v6 = (u32) ((u16) v5 * 3) >> 0x10;
        switch (v6) {
            case 0:
                a0->mState = 0x42e;
                return 1;
            case 1:
                a0->mState = 0x42f;
                return 1;
            case 2:
                a0->mState = 0x430;
                return 1;
        }
    }
    v7 = gDogManager;
    v8 = v7->mRandomSeed * 0x10dcd + 1;
    v7->mRandomSeed = v8;
    v9 = (u32) (v8 << 0x10) >> 0x1f;
    switch (v9) {
        case 0:
            a0->mState = 0x42c;
            return 1;
        case 1:
            a0->mState = 0x42d;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202a7c4(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    u16 v3;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    v3 = (u32) (v2 << 0x10) >> 0x1f;
    switch (v3) {
        case 0:
            a0->mState = 0x42a;
            return 1;
        case 1:
            a0->mState = 0x42b;
            return 1;
        default:
            return 0;
    }
}

static inline s32 func_0202a688_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

static inline s32 func_0202a688_inline(Vec3 *a0) {
    return func_0202a688_inline2(a0->z) + (func_0202a688_inline2(a0->x) + func_0202a688_inline2(a0->y));
}

s32 func_0202a688(struct DogObject *a0) {
    s32 v5;
    struct DogManager *v6;
    s32 v7;
    u16 v8;

    a0->mVelocity = a0->mUnk_490;
    func_0208f828(0x2a, 2, func_0202a688_inline(&a0->mVelocity), &a0->mSoundPos);
    if (a0->mPos.y > 0x400) {
        a0->mVelocity.x = a0->mVelocity.x >> 2;
        a0->mVelocity.y = a0->mVelocity.y + 0x400;
        a0->mVelocity.z = a0->mVelocity.z >> 2;
        v6 = gDogManager;
        v7 = v6->mRandomSeed * 0x10dcd + 1;
        v6->mRandomSeed = v7;
        v8 = (u32) (v7 << 0x10) >> 0x1f;
        switch (v8) {
            case 0:
                a0->mState = 0x431;
                return 1;
            case 1:
                a0->mState = 0x432;
                return 1;
        }
    } else {
        if (func_02009f28(&a0->mVelocity, &a0->mSideAxis) != 0) {
            v5 = 1;
            a0->mState = 0x434;
        } else {
            v5 = 1;
            a0->mState = 0x435;
        }
        return v5;
    }
    return 0;
}

s32 func_0202a610(struct DogObject *a0, void *a1) {
    struct ItemObject *v0;
    s32 v1;

    v0 = a1;
    if (a1 == 0) {
        return 0;
    }
    v1 = v0->mStatus.mCategory;
    if (v1 == 0 && a0->mSaveData->mUnk_18[3] > 0x708) {
        a0->mState = 0x41d;
        return 1;
    }
    if (v1 == 1 && a0->mSaveData->mUnk_18[4] > 0x384) {
        a0->mState = 0x41d;
        return 1;
    }
    a0->mState = 0x41e;
    return 1;
}

static inline void func_0202a0bc_inline(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v1;

    v1 = a0->mSaveData->mUnk_18[a1];
    v1 = (s16) (v1 + a2);
    a0->mSaveDataPending = 1;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 > 0x2710) {
        v1 = 0x2710;
    }
    a0->mSaveData->mUnk_18[a1] = v1;
}

static inline s32 func_0202a0bc_inline2(s32 a0, s32 a1, s32 a2) {
    if (a0 < a1) {
        a0 = a1;
    }
    if (a0 > a2) {
        a0 = a2;
    }
    return a0;
}

static inline void func_0202a0bc_inline3(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mSaveData->mUnk_50[a1] + a2;
    a0->mSaveDataPending = 1;
    v2 = a0->mSaveData->mUnk_3c[a1] - 0x1388;
    v3 = a0->mSaveData->mUnk_3c[a1] + 0x1388;
    v1 = func_0202a0bc_inline2(v1, v2, v3);
    a0->mSaveData->mUnk_50[a1] = func_0202a0bc_inline2(v1, 0, 0x2710);
}

s32 func_0202a5dc(struct DogObject *a0) {
    s32 v1;

    if (a0->mSaveData->mUnk_18[3] > 0x708) {
        a0->mState = 0x420;
        v1 = 1;
    } else {
        a0->mState = 0x421;
        v1 = 1;
    }
    return v1;
}

s32 func_0202a5a8(struct DogObject *a0) {
    s32 v1;

    v1 = gDogManager->mUnk_07;
    if (v1 != -1 && a0->mDogIndex != v1) {
        return 1;
    }
    return 0;
}

s32 func_0202a520(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4 || v1 == 0x11) {
        return 0;
    }
    v2 = a0->mDogIndex;
    if (v2 != func_020a5d54()) {
        return 1;
    }
    v3 = gDogManager->mUnk_07;
    if (v3 != -1 && v2 != v3) {
        return 1;
    }
    return 0;
}

s32 func_0202a3a0(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct DogManager *v6;
    s32 v7;
    struct DogManager *v8;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && gDogManager->mUnk_07 == -1) {
        v1 = a0->mSaveData->mUnk_08;
        v2 = MUL_FIXED12_ROUNDED(v1, v1);
        if (func_020dc3d4(data_0214da80, &a0->mUnk_36c, MUL_FIXED12_ROUNDED(v2, 0x19a)) != 0) {
            v7 = a0->mDogIndex;
            v8 = gDogManager;
            if (v8->mUnk_07 == -1) {
                v8->mUnk_08 = v7;
            }
            a0->mState = a1 + 0xea;
            return 1;
        }
        v3 = a0->mSaveData->mUnk_08;
        v4 = MUL_FIXED12_ROUNDED(v3, v3);
        if (func_020dc448(data_0214da80, &a0->mUnk_2dc, MUL_FIXED12_ROUNDED(v4, 0x1004)) != 0) {
            v5 = a0->mDogIndex;
            v6 = gDogManager;
            if (v6->mUnk_07 == -1) {
                v6->mUnk_08 = v5;
            }
            a0->mState = a1 + 0xe8;
            return 1;
        }
    }
    return 0;
}

s32 func_0202a350(s32 a0) {
    s32 v1;
    s32 v2;
    Vec3 b0;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = v1;
    b0.z = v2;
    return func_02009f28(&b0, (Vec3 *) (a0 + 0x18c)) != 0 ? 1 : 2;
}

s32 func_0202a308(s32 a0) {
    s32 v1;
    s32 v2;
    Vec3 b0;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = v1;
    b0.z = v2;
    return func_02009dec(&b0, (Vec3 *) (a0 + 0x1a4), (Vec3 *) (a0 + 0x18c));
}

void func_0202a0bc(void *a0) {
    struct DogObject *v1 = a0;

    v1->mUnk_12a = 0;
    func_0202a0bc_inline(v1, 5, 0x64);
    func_0202a0bc_inline(v1, 2, -0x64);
    func_0202a0bc_inline3(v1, 0, 1);
    func_0202a0bc_inline3(v1, 1, 1);
    func_0202a0bc_inline3(v1, 2, -1);
    func_0202a0bc_inline3(v1, 3, -1);
    func_0202a0bc_inline3(v1, 4, -1);
}

s32 func_020298c0(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    Vec3 b0;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v1 = a0->mDogIndex;
        if (v1 == func_020a5d54() && v1 == gDogManager->mUnk_07) {
            v2 = 7;
            v3 = 7;
            if (a1 == 0) {
                v4 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                v5 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                b0.y = v4;
                b0.z = v5;
                v2 = func_02009dec(&b0, &a0->mFrontAxis, &a0->mSideAxis);
                v3 = func_02009d24(&b0, &a0->mFrontAxis, &a0->mSideAxis);
            }
            if (a2 != 0) {
                if ((a2 & 1) != 0 && v3 != 3) {
                    v6 = a0->mSaveData->mUnk_08;
                    v7 = MUL_FIXED12_ROUNDED(v6, v6);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_36c, MUL_FIXED12_ROUNDED(v7, 0x19a)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x146;
                        return 1;
                    }
                }
                if ((a2 & 2) != 0 && v3 != 2) {
                    v8 = a0->mSaveData->mUnk_08;
                    v9 = MUL_FIXED12_ROUNDED(v8, v8);
                    if (func_020dc3d4(data_0214da80, &a0->mTouchPoints, MUL_FIXED12_ROUNDED(v9, 0x334)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x14f;
                        return 1;
                    }
                }
                if ((a2 & 4) != 0 && v3 != 1) {
                    v10 = a0->mSaveData->mUnk_08;
                    v11 = MUL_FIXED12_ROUNDED(v10, v10);
                    if (func_020dc3d4(data_0214da80, &a0->mTouchPoints[1], MUL_FIXED12_ROUNDED(v11, 0x334)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x158;
                        return 1;
                    }
                }
                if ((a2 & 8) != 0 && v2 != 2 && v2 != 3) {
                    v12 = a0->mSaveData->mUnk_08;
                    v13 = MUL_FIXED12_ROUNDED(v12, v12);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_30c[0], MUL_FIXED12_ROUNDED(v13, 0x334)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x185;
                        return 1;
                    }
                }
                if ((a2 & 0x10) != 0 && v2 != 1 && v2 != 3) {
                    v14 = a0->mSaveData->mUnk_08;
                    v15 = MUL_FIXED12_ROUNDED(v14, v14);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_30c[1], MUL_FIXED12_ROUNDED(v15, 0x334)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x18e;
                        return 1;
                    }
                }
                if ((a2 & 0x20) != 0 && v3 != 2 && v3 != 0) {
                    v16 = a0->mSaveData->mUnk_08;
                    v17 = MUL_FIXED12_ROUNDED(v16, v16);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_324[0], MUL_FIXED12_ROUNDED(v17, 0x19a)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x1ab;
                        return 1;
                    }
                }
                if ((a2 & 0x40) != 0 && v3 != 1 && v3 != 0) {
                    v18 = a0->mSaveData->mUnk_08;
                    v19 = MUL_FIXED12_ROUNDED(v18, v18);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_324[1], MUL_FIXED12_ROUNDED(v19, 0x19a)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = a1 + 0x1b4;
                        return 1;
                    }
                }
                if ((a2 & 0x80) != 0 && v3 != 0) {
                    v20 = a0->mSaveData->mUnk_08;
                    v21 = MUL_FIXED12_ROUNDED(v20, v20);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_360, MUL_FIXED12_ROUNDED(v21, 0x802)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = 0x1c6;
                        return 1;
                    }
                }
                if ((a2 & 0x100) != 0 && v2 != 0) {
                    v22 = a0->mSaveData->mUnk_08;
                    v23 = MUL_FIXED12_ROUNDED(v22, v22);
                    if (func_020dc3d4(data_0214da80, &a0->mUnk_348[1], MUL_FIXED12_ROUNDED(v23, 0x334)) != 0) {
                        func_0202a0bc(a0);
                        a0->mState = 0x1c7;
                        return 1;
                    }
                }
            }
            if (a3 != 0) {
                if ((a3 & 1) != 0) {
                    v24 = a0->mSaveData->mUnk_08;
                    v25 = MUL_FIXED12_ROUNDED(v24, v24);
                    if (func_020dc448(data_0214da80, &a0->mUnk_378, MUL_FIXED12_ROUNDED(v25, 0x1004)) != 0) {
                        a0->mStep = 0;
                        a0->mUnk_12a = 0;
                        a0->mState = a1 + 0xf5;
                        return 1;
                    }
                }
                if ((a3 & 2) != 0) {
                    v26 = a0->mSaveData->mUnk_08;
                    v27 = MUL_FIXED12_ROUNDED(v26, v26);
                    if (func_020dc448(data_0214da80, &a0->mUnk_384, MUL_FIXED12_ROUNDED(v27, 0x14d2)) != 0) {
                        a0->mStep = 0;
                        a0->mUnk_12a = 0;
                        a0->mState = a1 + 0xfe;
                        return 1;
                    }
                }
                if ((a3 & 4) != 0) {
                    v28 = a0->mSaveData->mUnk_08;
                    v29 = MUL_FIXED12_ROUNDED(v28, v28);
                    if (func_020dc448(data_0214da80, &a0->mUnk_348, MUL_FIXED12_ROUNDED(v29, 0x14d2)) != 0) {
                        a0->mStep = 0;
                        a0->mUnk_12a = 0;
                        a0->mState = a1 + 0x107;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

s32 func_02029874(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;

    if (a0->mConditionKind != 2) {
        goto done;
    }
    v1 = data_02139c48[a0->mUnk_8d];
    v2 = a0->mSaveData->mUnk_18[5];
    if (v2 > v1) {
        a0->mState = a1 + 0x1d5;
        return 1;
    }
done:
    return 0;
}

static inline s32 func_0202938c_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_0202938c_inline2(s32 a0, s32 a1) {
    return func_0202938c_inline(func_0202938c_inline(a0, a0), a1);
}

static inline s32 func_0202938c_inline3(s32 a0) {
    return a0 == func_020a5d54() && a0 == gDogManager->mUnk_07;
}

s32 func_0202958c(struct DogObject *a0) {
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_0202938c_inline3(a0->mDogIndex)) {
        if (func_020dc3d4(data_0214da80, &a0->mUnk_378, func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x1004)) != 0 ||
            func_020dc3d4(data_0214da80, &a0->mUnk_384, func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x14d2)) != 0) {
            a0->mState = a0->mUnk_484 + 0x220;
            return 1;
        }
        if (func_020dc448(data_0214da80, a0->mUnk_348, func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x14d2)) != 0 ||
            func_020dc3d4(data_0214da80, &a0->mUnk_324[0], func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x19a)) != 0 ||
            func_020dc3d4(data_0214da80, &a0->mUnk_324[1], func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x19a)) != 0 ||
            func_020dc3d4(data_0214da80, &a0->mUnk_360, func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x802)) != 0) {
            a0->mState = 0x217;
            return 1;
        }
    }
    return 0;
}

s32 func_0202938c(struct DogObject *a0) {
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_0202938c_inline3(a0->mDogIndex)) {
        if (func_020dc3d4(data_0214da80, &(&a0->mUnk_30c[0])[a0->mUnk_484],
                          func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x334)) != 0) {
            a0->mState = a0->mUnk_484 + 0x21c;
            return 1;
        }
        if (func_020dc3d4(data_0214da80, &(&a0->mUnk_324[0])[a0->mUnk_484],
                          func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x19a)) != 0) {
            a0->mState = a0->mUnk_484 + 0x21e;
            return 1;
        }
        if (func_020dc3d4(data_0214da80, &a0->mUnk_360, func_0202938c_inline2(a0->mSaveData->mUnk_08, 0x802)) != 0) {
            a0->mState = a0->mUnk_484 + 0x213;
            return 1;
        }
    }
    return 0;
}

s32 func_0202937c(struct DogObject *a0, s32 a1) {
    a0->mState = a1 + 0x110;
    return 1;
}

s32 func_02029278(struct DogObject *a0, s32 a1, s32 a2) {
    if (a1 <= 0) {
        return 1;
    }
    if (a1 >= 0x6f) {
        return 0;
    }
    switch (a1) {
        default:
            return 1;
        case 1:
            switch (a0->mConditionKind) {
                case 0:
                case 4:
                    return 1;
                case 1:
                case 3:
                    return 1;
                case 2:
                    return 0;
                case 5:
                    return data_02159e94->mUnk_50 >> 0xd > 0x12c;
            }
        case 2:
            if (a2 != 0) {
                return 1;
            }
            return a0->mSaveData->mUnk_18[9] + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
        case 3:
            if (a2 != 0) {
                return 1;
            }
            return a0->mSaveData->mUnk_18[12] + (data_02159e94->mUnk_50 >> 0xd) > 0x3e8;
    }
}

void func_02029248(struct DogObject *a0) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

void func_02029190(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u8 *v3;
    u8 *v4;

    v1 = a1;
    if (a3 < 0) {
        return;
    }
    if (func_02029278(a0, a1, a2) == 0) {
        v1 = (s8) -v1;
    }
    v2 = a0->mUnk_f0;
    if (v2 > 0 && v2 < 0x6f) {
        if (v1 <= 0) {
            return;
        }
        if (v1 == v2) {
            return;
        }
    }
    v3 = &a0->mUnk_a8;
    *v3 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    v4 = &a0->mUnk_a5;
    *v4 = 0;
    a0->mUnk_a3 = 0;
    *v3 = 1;
    a0->mUnk_f0 = v1;
    *v4 = a2;
    a0->mCounters.mUnk_12 = a3;
}

void func_02029144(struct DogObject *a0) {
    if (func_02029278(a0, (s16) -a0->mUnk_f0, a0->mUnk_a5) == 0) {
        return;
    }
    a0->mUnk_a8 = 0;
    a0->mUnk_f0 = -a0->mUnk_f0;
}

void func_0202911c(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 1;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02029008(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        v2 = 1;
    } else if (v1 == 0x57) {
        v2 = 1;
    } else {
        v3 = a0->mState;
        v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mState;
        if (v5 >= 0x478 && v5 <= 0x47e) {
            v4 = 0;
        } else if (v5 >= 0x4c7 && v5 <= 0x4ca) {
            v4 = 0;
        } else if (v1 == 0x53) {
            v4 = 0;
        } else if (v1 == 0x54) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (v4 == 0) {
        return;
    }
    a0->mUnk_a8 = 1;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02028fd4(void *a0, s32 a1, s32 a2) {
    struct DogObject *v1 = a0;

    v1->mUnk_a8 = 0;
    v1->mCounters.mUnk_12 = 0;
    v1->mUnk_f0 = a1;
    v1->mUnk_a5 = a2;
}

void func_02028ec4(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        v2 = 1;
    } else if (v1 == 0x57) {
        v2 = 1;
    } else {
        v3 = a0->mState;
        v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mState;
        if (v5 >= 0x478 && v5 <= 0x47e) {
            v4 = 0;
        } else if (v5 >= 0x4c7 && v5 <= 0x4ca) {
            v4 = 0;
        } else if (v1 == 0x53) {
            v4 = 0;
        } else if (v1 == 0x54) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (v4 == 0) {
        return;
    }
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

static inline s32 func_02028ca0_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        return 1;
    }
    if (v1 == 0x57) {
        return 1;
    }
    v2 = a0->mState;
    return (v2 >= 0xf && v2 <= 0x4b) ? 1 : v2 >= 0x119 && v2 <= 0x13c;
}

static inline s32 func_02028ca0_inline2(struct DogObject *a0) {
    s32 v1;

    if (func_02028ca0_inline(a0) != 0) {
        return 0;
    }
    v1 = a0->mState;
    if (v1 >= 0x478 && v1 <= 0x47e) {
        return 0;
    }
    if (v1 >= 0x4c7 && v1 <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline void func_02028ca0_inline3(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 1;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

static inline void func_02028ca0_inline4(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02028ca0(struct DogObject *a0, s32 a1, s32 a2) {
    if (a0->mDogIndex == gDogManager->mUnk_07) {
        if (func_02028ca0_inline2(a0) != 0) {
            func_02028ca0_inline4(a0, a1, a2);
        }
        return;
    }
    if (func_02028ca0_inline2(a0) != 0) {
        func_02028ca0_inline3(a0, a1, a2);
    }
}

static inline void func_02028af4_inline(struct DogObject *a0) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

static inline s32 func_02028af4_inline2(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v1;

    v1 = data_0213a60c[(s16) a2][a1];
    if (v1 != -1) {
        a0->mState = v1;
        return 1;
    }
    return 0;
}

static inline s32 func_02028af4_inline3(const struct DogObject *a0) {
    return a0->mUnk_f0 > 0xc && a0->mUnk_f0 < 0x6f;
}

static inline s32 func_02028af4_inline4(const struct DogObject *a0) {
    return a0->mUnk_f0 - 0xc;
}

s32 func_02028af4(struct DogObject *a0, s32 a1) {
    if (a0->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (a0->mUnk_f0) {
        case 0x6f:
            return 0;
        case 0xa:
            if (func_02028af4_inline2(a0, a1, a0->mUnk_a5) != 0) {
                return 1;
            }
            func_02028af4_inline(a0);
            return 1;
        case 0xb:
            a0->mState = data_0213a25c[(s16) (s32) a0->mUnk_a5][a1];
            return 1;
        case 0:
        default:
            if (func_02028af4_inline3(a0) != 0) {
                return func_0202d930(a0, 0, a1, (u16) func_02028af4_inline4(a0), a0->mUnk_a5, 1);
            }
            func_02028af4_inline(a0);
            return 0;
    }
}

static inline u16 func_02028714_inline(u32 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u16) (((u16) v2 * a0) >> 16);
}

static inline void func_02028714_inline2(struct Unk020b89fc *a0, s32 a1) {
    a0->mUnk_6c = a1;
}

static inline void func_02028714_inline3(struct DogObject *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mDogIndex;
    v2 = 1;
    if (v1 != func_020a5d54() && v1 != gDogManager->mUnk_07) {
        v2 = 0;
    }
    if (v2 != 0) {
        switch (a1) {
            default:
                func_020a5a1c(5, v1);
                break;
            case 1:
                if (a0->mUnk_f2B == 0x1c) {
                    func_020a5a1c(0xb, v1);
                } else {
                    func_020a5a1c(7, v1);
                }
                break;
            case 2:
                func_020a5a1c(9, v1);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                func_020a5a1c(0xd, v1);
                break;
        }
        if (a0->mDogIndex == gDogManager->mUnk_07) {
            func_02028714_inline2(&func_020a5fcc()->mUnk_88, 1);
        } else {
            func_02028714_inline2(&func_020a5fcc()->mUnk_88, 0);
        }
    }
}

static inline void func_02028714_inline4(struct DogObject *a0) {
    a0->mUnk_b4 = 1;
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

s32 func_02028714(void *a0, s32 a1, s32 a2) {
    struct DogObject *v1 = a0;

    if (v1->mCounters.mUnk_12 != 0) {
        return 0;
    }
    if (v1->mUnk_a8 != 0) {
        if (a1 == 0xf) {
            return 1;
        }
        if (v1->mConditionKind == 5 && v1->mUnk_f0 == -1) {
            switch (v1->mUnk_8e) {
                case 3:
                    if (func_02028714_inline(5) == 0) {
                        func_02028714_inline4(v1);
                        return 0;
                    }
                    break;
                case 1:
                    if (func_02028714_inline(2) != 0) {
                        func_02028714_inline4(v1);
                        return 0;
                    }
                case 4:
                    if (func_02028714_inline(5) != 0) {
                        func_02028714_inline4(v1);
                        return 0;
                    }
                    break;
            }
        }
        if (data_02159e7c->mUnk_00 != 0xc) {
            v1->mRecentTargetIds[1] = v1->mRecentTargetIds[0];
            v1->mRecentTargetTimers[1] = v1->mRecentTargetTimers[0];
            v1->mRecentTargetIds[0] = v1->mTargetId;
            if (data_02159e7c->mUnk_00 == 3) {
                v1->mRecentTargetTimers[0] = 0x14;
            } else {
                v1->mRecentTargetTimers[0] = ((s16 *) data_02139a90)[v1->mSaveData->mUnk_10[2] - 1];
            }
            v1->mTargetId = -1;
        }
        v1->mTargetId = 0xa;
        func_ov003_0218a5a4(a0, a1);
        if (v1->mUnk_f0 == 4) {
            func_02028714_inline3(v1, ((s32 *) &data_02139dd0)[a1]);
        }
        v1->mUnk_a8 = 0;
        return 1;
    }
    if (a2 == 0) {
        return 0;
    }
    return func_02028af4(v1, (s16) a1);
}

void func_020285d8(struct DogObject *a0, Vec3 *a1, Vec3 *a2) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020285d8Z b0;

    if (func_020dc3c8(data_0214da80, a0->mDogIndex) != -1) {
        func_020dc38c(data_0214da80, a1, a0->mDogIndex);
        if (!a2) {
            return;
        }
        func_020dc378(data_0214da80, a2);
        return;
    }
    func_020a5c2c((Vec3 *) (&b0));
    v1 = FX_Atan2Idx(b0.mUnk_00, b0.mUnk_08) >> 4 << 1;
    v2 = data_02124e64;
    v3 = data_02159e78->mUnk_0c + 0xffffdff8;
    v4 = v2[v1];
    a1->x = MUL_FIXED12_ROUNDED(v3, v4);
    a1->y = 0;
    v5 = v2[v1 + 1];
    a1->z = MUL_FIXED12_ROUNDED(v3, v5);
    if (!a2) {
        return;
    }
    *a2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
}

void func_02028490(struct DogObject *a0, Vec3 *a1) {
    Vec3 *v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (gDogManager->mUnk_64 == 0) {
            gDogManager->mUnk_64 = data_0214da80;
            v2 = &gDogManager->mUnk_68;
            *v2 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
            func_01ff8980(v2);
        }
        b0 = gDogManager->mUnk_68;
        v3 = -0x3000 - data_02159e78->mUnk_0c;
        b12.x = MUL_FIXED12_ROUNDED(b0.x, v3);
        b12.y = MUL_FIXED12_ROUNDED(b0.y, v3);
        b12.z = MUL_FIXED12_ROUNDED(b0.z, v3);
        func_020dc53c(data_0214da80, a1, &b12);
    } else {
        *a1 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    }
}

static inline BOOL func_0202818c_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        return 1;
    }
    if (v1 == 0x57) {
        return 1;
    }
    v2 = a0->mState;
    return (v2 >= 0xf && v2 <= 0x4b) ? 1 : v2 >= 0x119 && v2 <= 0x13c;
}

static inline BOOL func_0202818c_inline2(struct DogObject *a0) {
    s32 v1;

    if (func_0202818c_inline(a0)) {
        return 0;
    }
    v1 = a0->mState;
    if (v1 >= 0x478 && v1 <= 0x47e) {
        return 0;
    }
    if (v1 >= 0x4c7 && v1 <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

void func_0202818c(struct DogObject *a0) {
    struct Unk0202818cU *v2;
    s32 v7;
    s32 v9;
    s32 v10;
    s16 v17;
    s16 v18;
    Vec3 b0;
    Vec3 b12;

    v2 = func_ov004_0216c650(a0->mDogIndex);
    if (!func_0202818c_inline2(a0)) {
        return;
    }
    v7 = a0->mState;
    if (v7 >= 0x4a5 && v7 <= 0x4a6) {
        return;
    }
    if (!v2) {
        return;
    }
    b12 = v2->mUnk_a8;
    VEC_Subtract(&b12, &a0->mUnk_2d0, &b0);
    v9 = VEC_Mag(&b0);
    v10 = v9 - (v2->mUnk_d8 << 1);
    if (v10 > 0) {
        b0.y = 0;
        func_01ff832c(FX_Div(v10, v9) >> 6, &b0, &a0->mVelocity, &a0->mVelocity);
        if (func_0202818c_inline2(a0) && data_02139e4c.mUnk_00[a0->mPendingEventKind] <= data_02139e4c.mUnk_0c) {
            a0->mPendingEventKind = 6;
        }
        v17 = a0->mSaveData->mUnk_18[5] + 5;
        a0->mSaveDataPending = 1;
        if (v17 < 0) {
            v17 = 0;
        }
        if (v17 > 0x2710) {
            v17 = 0x2710;
        }
        a0->mSaveData->mUnk_18[5] = v17;
    } else {
        v18 = a0->mSaveData->mUnk_18[5] - 1;
        a0->mSaveDataPending = 1;
        if (v18 < 0) {
            v18 = 0;
        }
        if (v18 > 0x2710) {
            v18 = 0x2710;
        }
        a0->mSaveData->mUnk_18[5] = v18;
    }
    a0->mUnk_490 = b0;
}

void func_02028188(void) {}

void func_02028184(void) {}

void func_02028174(struct DogObject *a0) {
    a0->mSaveDataPending = 1;
}

struct Unk020cf098 *func_0202816c(struct DogObject *a0) {
    return a0->mSaveData;
}

void func_0202812c(struct DogObject *a0) {
    struct Unk020cf098 *v1;
    u8 *v2;
    u8 *v3;

    v1 = a0->mSaveData;
    a0->mSaveDataPending = 1;
    v2 = &v1->mUnk_74;
    v3 = &v2[1];
    *v3 = v2[1] + 0xc;
    for (;;) {
        if (v2[1] < 0x18) {
            break;
        }
        *v3 -= 0x18;
    }
}

s32 func_02028120(struct DogObject *a0) {
    return a0->mSaveData->mUnk_08;
}

s32 func_02028114(void *a0) {
    struct DogObject *v0;

    v0 = a0;
    return v0->mSaveData->mUnk_0c;
}

s32 func_02028108(struct DogObject *a0) {
    return a0->mSaveData->mUnk_00;
}

s32 func_020280fc(struct Unk020280fc *a0) {
    return a0->mUnk_9e8->mUnk_02;
}

s32 func_020280f0(void *a0) {
    struct DogObject *v0;

    v0 = a0;
    return v0->mSaveData->mUnk_03;
}

void *func_020280e4(struct DogObject *a0) {
    return a0->mSaveData->mUnk_78;
}

void *func_020280d4(struct Unk020280d4Z *a0, s32 a1) {
    return &a0->mUnk_9e8->mUnk_540[a1];
}

s32 func_020280c8(struct DogObject *a0) {
    return a0->mSaveData->mUnk_06;
}

void func_020280b0(struct Unk020280b0 *a0, s32 a1) {
    a0->mUnk_d2 = 1;
    a0->mUnk_9e8->mUnk_06 = a1;
}

s32 func_020280a0(struct DogObject *a0, s32 a1) {
    return a0->mSaveData->mUnk_10[a1];
}

void func_0202801c(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v1;
    s32 v2;
    s32 v3;
    struct Unk020cf098 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1;
    v2 = (a0->mSaveData)->mUnk_50[v1];
    a0->mSaveDataPending = 1;
    v3 = a2 + v2;
    v4 = a0->mSaveData;
    v5 = v4->mUnk_3c[v1];
    v6 = v5 + 0xffffec78;
    v7 = v5 + 0x1388;
    if (v3 < v6) {
        v3 = v6;
    }
    if (v3 > v7) {
        v3 = v7;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    v4->mUnk_50[v1] = v3;
}

s32 func_02028004(struct DogObject *a0, s32 a1) {
    return (s16) a0->mSaveData->mUnk_50[(s16) (a1 + 5)];
}

void func_02027f7c(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v1;
    s32 v2;
    s32 v3;
    struct Unk020cf098 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1 + 5;
    v2 = a0->mSaveData->mUnk_50[v1];
    a0->mSaveDataPending = 1;
    v3 = a2 + v2;
    v4 = a0->mSaveData;
    v5 = v4->mUnk_3c[v1];
    v6 = v5 + 0xffffec78;
    v7 = v5 + 0x1388;
    if (v3 < v6) {
        v3 = v6;
    }
    if (v3 > v7) {
        v3 = v7;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    v4->mUnk_50[v1] = v3;
}

s32 func_02027f68(void *a0, s32 a1) {
    struct DogObject *v0;

    v0 = a0;
    return v0->mSaveData->mUnk_18[(s16) a1];
}

void func_02027f30(struct DogObject *a0, s32 a1, s32 a2) {
    struct Unk020cf098 *v1;
    a0->mSaveDataPending = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    v1 = a0->mSaveData;
    v1->mUnk_18[(s16) a1] = a2;
}

void func_02027ed0(void *a0, s32 a1, s32 a2) {
    struct DogObject *v1 = a0;
    s16 v2;

    v2 = v1->mSaveData->mUnk_18[(s16) a1] + a2;
    v1->mSaveDataPending = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) v1->mSaveData + (s16) a1 * 2 + 0x18) = v2;
}

s32 func_02027eb8(void *a0, s32 a1) {
    struct DogObject *v0;

    v0 = a0;
    return v0->mSaveData->mUnk_18[(s16) (a1 + 8)];
}

void func_02027e54(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v2;
    s32 v1;

    v1 = a1 + 8;
    v2 = a2 + a0->mSaveData->mUnk_18[(s16) v1];
    a0->mSaveDataPending = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) a0->mSaveData + (s16) v1 * 2 + 0x18) = v2;
}

s32 func_02027e3c(struct DogObject *a0, s32 a1) {
    return a0->mSaveData->mUnk_18[(s16) (a1 + 0xe)];
}

void func_02027dd8(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v2;
    s32 v1;

    v1 = a1 + 0xe;
    v2 = a2 + a0->mSaveData->mUnk_18[(s16) v1];
    a0->mSaveDataPending = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) a0->mSaveData + (s16) v1 * 2 + 0x18) = v2;
}

s32 func_02027dcc(struct Unk02027dcc *a0) {
    return a0->mUnk_9e8->mUnk_72;
}

static inline s32 func_02027cbc_inline(struct Unk020cf098 *a0, s32 a1) {
    return a0->mUnk_50[(s16) a1];
}

void func_02027cbc(struct DogObject *a0, s32 a1) {
    struct Unk020cf098 *v4;
    s32 v5;
    s8 v3;
    s32 v1;
    s32 v2;

    a0->mSaveDataPending = 1;
    v1 = 0;
    v2 = 0;
    a0->mSaveData->mUnk_72 = a1;
    v4 = a0->mSaveData;
    for (v3 = 0; v3 < 5; v3++) {
        v5 = func_02027cbc_inline(v4, v3);
        if (v2 <= v5) {
            v2 = v5;
            v1 = v3;
        }
    }
    a0->mUnk_8e = v1;
    a0->mUnk_8d = a0->mUnk_8e;
    switch (a0->mSaveData->mUnk_72) {
        case 0:
        case 1:
        case 2:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 5;
                return;
            }
            a0->mUnk_8d = 7;
            return;
        case 3:
        case 4:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 6;
                return;
            }
            a0->mUnk_8d = 8;
            return;
    }
}

s32 func_02027c58(void *a0, s32 a1) {
    struct DogObject *v0;
    struct DogManager *v1;
    s32 v2;

    v0 = a0;
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return data_02139e0c[(s16) a1][v0->mUnk_8d] - 1 > (u16) ((u32) (v2 << 0x10) >> 0x1e);
}

s32 func_02027c48(struct DogObject *a0) {
    return a0->mSaveData->mUnk_64e;
}

void func_02027bcc(struct Unk02027bcc *a0, s32 a1) {
    struct Unk020cf098 *v1;
    u16 v2;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8;
    v2 = a1 + v1->mUnk_64e;
    if (v2 < 0x2710) {
        v1->mUnk_64e = v2;
    } else {
        v1->mUnk_64e = 0x2710;
    }
    if (gDogManager->mUnk_1c[a0->mUnk_88] != 0) {
        return;
    }
    func_020ce8e0(a1);
}

void func_02027b28(struct DogObject *a0, s32 a1) {
    struct Unk020cf098 *v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a0->mSaveDataPending = 1;
    v1 = a0->mSaveData;
    v2 = a1 + v1->mUnk_88;
    if (v2 < 0) {
        v1->mUnk_88 = 0;
        v3 = v1->mUnk_88;
        if (v3 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v3 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
    } else if (v2 >= 0x2710) {
        v1->mUnk_88 = 0x2710;
        v4 = v1->mUnk_88;
        if (v4 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v4 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
    } else {
        v1->mUnk_88 = v2;
        v5 = v1->mUnk_88;
        if (v5 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v5 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
    }
}

void func_02027aac(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;
    s16 v3;

    v1 = a0->mBaseDogReactionLevels[a1];
    v2 = v1 + 0x1388;
    v3 = v1 + 0xffffec78;
    if (a2 > v2) {
        a2 = v2;
    }
    if (a2 < v3) {
        a2 = v3;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    a0->mDogReactionLevels[a1] = a2;
}

static inline u16 func_02027884_inline(s32 a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_02027884(struct DogObject *a0, struct DogObject *a1) {
    s16 v4;
    struct Unk020cf098 *v1;
    struct Unk020cf098 *v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v12;
    s32 v14;

    v1 = a0->mSaveData;
    v2 = a1->mSaveData;
    v3 = data_0213942c[v1->mUnk_00].mUnk_00[v2->mUnk_00];
    v4 = a0->mDogReactionLevels[a1->mDogIndex];
    switch (v3) {
        case 3:
            v4 += 0x7d0;
            break;
        case 2:
            v4 += 0x3e8;
            break;
        case 1:
            break;
        case 0:
            v4 -= 0x3e8;
            break;
    }
    v5 = a0->mUnk_8e;
    v6 = data_02139044[v5].mUnk_00[a1->mUnk_8e];
    switch (v6) {
        case 1:
            break;
        default:
            if (v6 == 2) {
                v4 += 0x3e8;
            }
            break;
        case 0:
            v4 -= 0x3e8;
            break;
    }
    v7 = a0->mConditionKind;
    switch (v7) {
        case 1:
        case 3:
            v4 += 0x3e8;
            break;
        case 2:
            v4 -= 0x3e8;
            break;
    }
    v8 = v1->mUnk_14;
    if (v8 != 0) {
        if (v8 == 2) {
            if (v1->mUnk_03 == v2->mUnk_03) {
                v4 += 0x3e8;
            } else {
                v4 -= 0x3e8;
            }
        }
    } else if (v1->mUnk_03 == v2->mUnk_03) {
        v4 -= 0x3e8;
    } else {
        v4 += 0x3e8;
    }
    v9 = v5 * 9;
    if (v4 <= 0xdac) {
        v9 += 6;
    } else if (v4 <= 0x1b58) {
        v9 += 3;
    }
    v12 = func_02027884_inline(0x64);
    for (v14 = 0; v14 < 3; v14++) {
        v12 -= data_02139014[v9];
        if (v12 < 0) {
            return (s8) (2 - v14);
        }
        v9++;
    }
    return 1;
}

static inline s16 func_0202774c_inline(s16 a0, s32 v1) {
    s16 v2 = v1 + 0x1388;
    s16 v3 = v1 - 0x1388;

    a0 = a0 <= v2 ? a0 : v2;
    if (a0 < v3) {
        a0 = v3;
    }
    if (a0 > 0x2710) {
        a0 = 0x2710;
    }
    if (a0 < 0) {
        a0 = 0;
    }
    return a0;
}

s32 func_0202774c(struct DogObject *a0, struct DogObject *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;

    v1 = a0->mDogReactionLevels[a1->mDogIndex];
    v2 = func_02027884(a0, a1);
    switch (v2) {
        default:
            return v2;
        case 0:
            if (v1 == 0) {
                return v2;
            }
            v3 = a1->mDogIndex;
            v4 = v1 - 1;
            a0->mDogReactionLevels[v3] = func_0202774c_inline(v4, a0->mBaseDogReactionLevels[v3]);
            return v2;
        case 2:
            v3 = a1->mDogIndex;
            v4 = v1 + 1;
            a0->mDogReactionLevels[v3] = func_0202774c_inline(v4, a0->mBaseDogReactionLevels[v3]);
            return v2;
    }
}

s32 func_02027700(void *a0, void *a1) {
    s32 v1;

    v1 = func_02027884(a0, a1);
    return (s8) data_021390a8[2 - v1].mUnk_00[2 - func_02027884(a1, a0)];
}

s32 func_020276f8(struct DogObject *a0) {
    return a0->mDogIndex;
}

void func_020276a4(struct Unk020276a4Z *a0, s32 a1) {
    s32 v1;

    a0->mUnk_b3 = a1;
    if (a1 != 0) {
        return;
    }
    v1 = data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_11;
    if (v1 != 1 && v1 != 2 && v1 != 3) {
        return;
    }
    a0->mUnk_158 = 0x10;
}

void func_02027694(struct Unk02027694 *a0) {
    a0->mUnk_b4 = 1;
}

void func_02027680(struct DogObject *a0, struct Motion *a1) {
    a1->mVelocity = a0->mFrontAxis;
}

void func_0202766c(struct DogObject *a0, struct Motion *a1) {
    a1->mVelocity = a0->mSideAxis;
}

void func_02027658(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mPos;
}

void func_02027644(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mUnk_2dc;
}

void func_02027630(struct Unk02036224B *a0, Vec3 *a1) {
    *a1 = a0->mUnk_2e8;
}

void func_0202761c(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mUnk_2d0;
}

void func_02027608(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mUnk_2c4;
}

void func_020275f4(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mUnk_348[0];
}

void func_020275e0(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mUnk_33c;
}

void func_020275cc(struct DogObject *a0, Vec3 *a1) {
    *a1 = a0->mUnk_348[1];
}

void func_020275b8(struct Unk020275b8Y *a0, Vec3 *a1) {
    *a1 = a0->mUnk_36c;
}

void func_020275a4(struct Unk020275a4 *a0, Vec3 *a1) {
    *a1 = a0->mUnk_324;
}

void func_02027590(struct Unk02027590 *a0, Vec3 *a1) {
    *a1 = a0->mUnk_330;
}

void func_0202755c(struct DogObject *a0, MtxFx43 *a1) {
    *a1 = a0->mModelObject.mModelMtx;
}

s32 func_02027554(struct DogObject *a0) {
    return a0->mUnk_8e;
}

void func_02027540(struct Unk02027540 *a0, Vec3 *a1) {
    *a1 = a0->mUnk_260;
}

struct DogSoundEmitter *func_02027530(struct DogObject *a0) {
    return &a0->mSound;
}

s32 func_02027528(struct DogObject *a0) {
    return a0->mCollisionRadius;
}

s32 func_020274f0(struct Unk020274f0 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_08;
    return MUL_FIXED12_ROUNDED(v1, 0xcd0);
}

void func_020274e8(struct DogObject *a0, s32 a1) {
    a0->mUnk_484 = a1;
}

void func_020274e0(struct Unk020274e0 *a0, s32 a1) {
    a0->mUnk_484 = a1;
}

void func_020274d8(struct Unk020274d8 *a0, s32 a1) {
    a0->mUnk_484 = a1;
}

s32 func_020274c8(struct DogObject *a0) {
    return (s16) a0->mUnk_484;
}

void func_020274b8(struct DogObject *a0, Vec3 *a1) {
    a0->mUnk_490 = *a1;
}

void func_020274a8(struct DogObject *a0, Vec3 *a1) {
    a0->mUnk_490 = *a1;
}

void func_0202749c(struct DogObject *a0, s32 a1) {
    a0->mUnk_89 = a1;
}

s32 func_02027494(struct Unk02027494 *a0) {
    return a0->mUnk_b1;
}

void func_02027484(struct DogObject *a0, Vec3 *a1) {
    a0->mUnk_490 = *a1;
}

s32 func_02027478(struct Unk02027478 *a0) {
    return a0->mUnk_122;
}

s32 func_02027458(struct DogObject *a0) {
    return data_0213aa1c[a0->mSaveData->mUnk_00].mUnk_10;
}

s32 func_02027438(struct Unk02027438 *a0) {
    return data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_54;
}

s32 func_02027418(struct DogObject *a0) {
    return data_0213aa1c[a0->mSaveData->mUnk_00].mUnk_13;
}

s32 func_020273e0(struct Unk020273e0 *a0) {
    struct Unk020cf098 *v1;
    s32 v2;

    v1 = a0->mUnk_9e8;
    v2 = v1->mUnk_00;
    if (v2 == 2 && v1->mUnk_02 == 0) {
        return 0;
    }
    return data_0213aa1c[v2].mUnk_12;
}

void func_020271d8(struct DogObject *a0, MtxFx43 *a1, s32 a2) {
    switch (a2) {
        case 0x11:
            MI_Copy48B(&a0->mUnk_52c, a1);
            return;
        case 0xc:
            MI_Copy48B(&a0->mUnk_4fc, a1);
            return;
        case 0xb:
            MI_Copy48B(&a0->mUnk_4cc, a1);
            return;
        case 0xa:
            MI_Copy48B(&a0->mUnk_49c, a1);
            return;
        case 0x12:
            MI_Copy48B(&a0->mUnk_55c, a1);
            return;
        case 2:
            MI_Copy48B(&a0->mUnk_64c, a1);
            return;
        case 3:
            MI_Copy48B(&a0->mUnk_6ac, a1);
            return;
        case 4:
            MI_Copy48B(&a0->mUnk_70c, a1);
            return;
        case 6:
            MI_Copy48B(&a0->mUnk_64c[1], a1);
            return;
        case 7:
            MI_Copy48B(&a0->mUnk_6ac[1], a1);
            return;
        case 8:
            MI_Copy48B(&a0->mUnk_70c[1], a1);
            return;
        case 0x1b:
            MI_Copy48B(&a0->mUnk_76c, a1);
            return;
        case 0x1c:
            MI_Copy48B(&a0->mUnk_79c, a1);
            return;
        case 0:
        case 1:
        case 5:
        case 9:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        default:
            MTX_Identity43_(a1);
            return;
    }
}

void func_020271a8(struct DogObject *a0, MtxFx43 *a1, s32 a2) {
    func_020271d8(a0, a1, a2);
    func_01ff810c(a1, &a0->mWorldMtx, a1);
}

void func_02027168(struct DogObject *a0, MtxFx43 *a1, s32 a2) {
    func_020271d8(a0, a1, a2);
    func_01ff810c(a1, &a0->mModelObject.mModelMtx, a1);
    a1->mRows[3].x = 0;
    a1->mRows[3].y = 0;
    a1->mRows[3].z = 0;
}

void func_0202706c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        v2 = 1;
    } else if (v1 == 0x57) {
        v2 = 1;
    } else {
        v3 = a0->mState;
        if (v3 >= 0xf && v3 <= 0x4b) {
            v2 = 1;
        } else if (v3 >= 0x119 && v3 <= 0x13c) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mState;
        if (v5 >= 0x478 && v5 <= 0x47e) {
            v4 = 0;
        } else if (v5 >= 0x4c7 && v5 <= 0x4ca) {
            v4 = 0;
        } else if (v1 == 0x53) {
            v4 = 0;
        } else if (v1 == 0x54) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (v4 == 0) {
        return;
    }
    if (data_02139e4c.mUnk_00[a0->mPendingEventKind] <= data_02139e4c.mUnk_00[a1]) {
        a0->mPendingEventKind = a1;
    }
}

s32 func_02027050(struct DogObject *a0) {
    return a0->mState == 0x438;
}

s32 func_02026ff0(struct Unk02026ff0 *a0) {
    s16 v1;
    struct ItemObject *v3;

    v1 = a0->mUnk_13e - 3;
    v3 = v1 < 0 || gItemManager->mItemCount <= v1 ? 0 : gItemManager->mItems[v1];
    if (v3) {
        return 1;
    }
    return a0->mUnk_94c != 0;
}

s32 func_02026fd0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0xa && v1 < 0x6f) {
        return 1;
    }
    return 0;
}

s32 func_02026fc8(void) {
    return 0;
}

void func_02026fb8(struct Unk02026fb8 *a0) {
    a0->mUnk_aa = 0;
}

s32 func_02026e58(void *a0) {
    struct DogObject *v0;
    s32 v1;
    s32 v2;

    v0 = a0;
    v1 = v0->mSaveData->mUnk_08;
    v2 = MUL_FIXED12_ROUNDED(v1, v1);
    if (func_020dc448(data_0214da80, &v0->mUnk_378, MUL_FIXED12_ROUNDED(v2, 0x1004)) != 0) {
        return 1;
    }
    v1 = v0->mSaveData->mUnk_08;
    v2 = MUL_FIXED12_ROUNDED(v1, v1);
    if (func_020dc448(data_0214da80, &v0->mUnk_384, MUL_FIXED12_ROUNDED(v2, 0x14d2)) != 0) {
        return 2;
    }
    v1 = v0->mSaveData->mUnk_08;
    v2 = MUL_FIXED12_ROUNDED(v1, v1);
    return func_020dc448(data_0214da80, v0->mUnk_348, MUL_FIXED12_ROUNDED(v2, 0x14d2)) != 0 ? 3 : 0;
}

s32 func_02026de0(struct DogObject *a0) {
    s32 v1;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1) {
        return 0;
    }
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 2) {
        return 0;
    }
    if (a0->mUnk_aa == 0) {
        return 1;
    }
    if (a0->mTargetId != 0xa) {
        return 1;
    }
    return gDogManager->mUnk_04 == 2;
}

s32 func_02026db0(struct DogObject *a0, s32 a1) {
    if (a0->mState == 0x4ec && a1 == (s16) a0->mUnk_484) {
        return 1;
    }
    return 0;
}

s32 func_02026da8(struct Unk02026da8 *a0) {
    return a0->mUnk_b9;
}

s32 func_02026d2c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1) {
        return 0;
    }
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 2) {
        return 0;
    }
    if (v1 == 0x8004) {
        return 0;
    }
    if (v1 == 0x11) {
        return 0;
    }
    v2 = data_ov003_02198808[a0->mUnk_8d];
    v3 = a0->mUnk_488;
    return v3 > v2;
}

s32 func_02026c30(struct DogObject *a0, struct ItemObject *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b0;

    v1 = a1->mStatus.mCategory;
    if (v1 == 0xe) {
        return 0;
    }
    v2 = 0x708;
    if (v1 == -1 && a1->mStatus.mState == 1) {
        v3 = data_02159e78->mUnk_0c - 0x3000;
        b0 = a1->mMotion.mPos;
        if (MUL_FIXED12_ROUNDED(b0.x, b0.x) + MUL_FIXED12_ROUNDED(b0.z, b0.z) > MUL_FIXED12_ROUNDED(v3, v3)) {
            v2 >>= 3;
        }
        if (func_020a72bc(a0, a1) == 0) {
            v2 >>= 2;
        }
    }
    return a0->mUnk_488 > v2 * a0->mSaveData->mUnk_10[2];
}

void func_02026c14(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0;
    a0->mDecayFactor = 0x99c;
}

void func_02026bfc(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0;
    a0->mDecayFactor = 0x334;
}

void func_02026bdc(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x1c0;
    a0->mDecayFactor = 0x99c;
}

void func_02026bc0(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0;
    a0->mDecayFactor = 0xe6a;
}

void func_02026b9c(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x99c;
}

void func_02026b78(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x668;
}

void func_02026b58(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x668;
}

void func_02026af8(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x1b);
    a0->mTurnSpeed = 0x100;
    a0->mDecayFactor = 0xe6a;
}

void func_02026a9c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0xba);
    a0->mTurnSpeed = 0x180;
    a0->mDecayFactor = 0xcd0;
}

void func_02026984(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        default:
            if (v2 == 2) {
                a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0xcd);
                a0->mTurnSpeed = 0x280;
            }
            break;
        case 1:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x118);
            a0->mTurnSpeed = 0x300;
            break;
        case 0:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x1b3);
            a0->mTurnSpeed = 0x380;
            break;
    }
    a0->mDecayFactor = 0xcd0;
}

void func_02026928(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0xcd);
    a0->mTurnSpeed = 0x280;
    a0->mDecayFactor = 0xcd0;
}

void func_020268cc(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x118);
    a0->mTurnSpeed = 0x300;
    a0->mDecayFactor = 0xcd0;
}

void func_0202686c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x1b3);
    a0->mTurnSpeed = 0x380;
    a0->mDecayFactor = 0xcd0;
}

void func_02026810(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0xcd);
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0xcd0;
}

void func_020267f0(struct DogObject *a0) {
    a0->mSpeed = 0x180;
    a0->mTurnSpeed = 0x300;
    a0->mDecayFactor = 0x668;
}

void func_020267cc(struct DogObject *a0) {
    a0->mSpeed = 0x80;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x668;
}

void func_020267a8(struct DogObject *a0) {
    a0->mSpeed = 0x80;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x668;
}

void func_0202674c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x6d);
    a0->mTurnSpeed = 0x1c0;
    a0->mDecayFactor = 0xcd0;
}

void func_020266e8(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x56);
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0xb36;
}

void func_02026688(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x56);
    a0->mTurnSpeed = 0x180;
    a0->mDecayFactor = 0xb36;
}

void func_02026628(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x39);
    a0->mTurnSpeed = 0xa0;
    a0->mDecayFactor = 0xb36;
}

void func_020265c8(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x72);
    a0->mTurnSpeed = 0xa0;
    a0->mDecayFactor = 0x668;
}

void func_02026568(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, -0x4a);
    a0->mTurnSpeed = 0x1c0;
    a0->mDecayFactor = 0xe6a;
}

void func_02026504(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, -0x4c);
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0xb36;
}

void func_020264e4(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x90;
    a0->mDecayFactor = 0x99c;
}

void func_020264c4(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x120;
    a0->mDecayFactor = 0x99c;
}

void func_020264a0(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0xb36;
}

void func_02026484(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x1c0;
    a0->mDecayFactor = 0xcd0;
}

void func_02026468(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x180;
    a0->mDecayFactor = 0xcd0;
}

void func_0202644c(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0xcd0;
}

void func_02026348(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        case 0:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x118);
            break;
        case 1:
            a0->mSpeed = (s32) ((((s64) v1 << 8) + 0x800) >> 12);
            break;
        case 2:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0xf0);
            break;
    }
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_0202614c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 3) {
        v4 = a0->mSaveData->mUnk_0c;
        v5 = v4 < 0xccd ? 0 : v4 <= 0x119a ? 1 : 2;
        switch (v5) {
            case 0:
                a0->mSpeed = MUL_FIXED12_ROUNDED(v4, 0x2d0);
                break;
            case 1:
                a0->mSpeed = (s32) ((((s64) v4 << 9) + 0x800) >> 12);
                break;
            case 2:
                a0->mSpeed = MUL_FIXED12_ROUNDED(v4, 0x180);
                break;
        }
    } else {
        v2 = a0->mSaveData->mUnk_0c;
        v3 = v2 < 0xccd ? 0 : v2 <= 0x119a ? 1 : 2;
        switch (v3) {
            case 0:
                a0->mSpeed = MUL_FIXED12_ROUNDED(v2, 0x1f0);
                break;
            case 1:
                a0->mSpeed = MUL_FIXED12_ROUNDED(v2, 0x160);
                break;
            case 2:
                a0->mSpeed = (s32) ((((s64) v2 << 8) + 0x800) >> 12);
                break;
        }
    }
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_02026048(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        case 0:
            a0->mSpeed = (s32) ((((s64) v1 << 7) + 0x800) >> 12);
            break;
        case 1:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x70);
            break;
        case 2:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x60);
            break;
    }
    a0->mTurnSpeed = 0x180;
    a0->mDecayFactor = 0x668;
}

void func_02025f3c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mSaveData->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    switch (v2) {
        case 0:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x174);
            break;
        case 1:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0x108);
            break;
        case 2:
            a0->mSpeed = MUL_FIXED12_ROUNDED(v1, 0xc0);
            break;
    }
    a0->mTurnSpeed = 0x180;
    a0->mDecayFactor = 0x668;
}

void func_02025f1c(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0xe6a;
}

static inline void func_0202532c_inline(struct DogObject *a0, s32 a1) {
    if (a0->mIsFirstPush != 0) {
        s32 v1;
        s32 v2;
        s32 v3;

        v1 = a0->mFrontAxis.x;
        a0->mVelocity.x = MUL_FIXED12_ROUNDED(v1, a1);
        v2 = a0->mFrontAxis.y;
        a0->mVelocity.y = MUL_FIXED12_ROUNDED(v2, a1);
        v3 = a0->mFrontAxis.z;
        a0->mVelocity.z = MUL_FIXED12_ROUNDED(v3, a1);
        a0->mIsFirstPush = 0;
    } else {
        func_01ff832c(a1, &a0->mFrontAxis, &a0->mVelocity, &a0->mVelocity);
    }
}

static inline BOOL func_02025254_inline(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= a1) {
        return TRUE;
    }
    return FALSE;
}

void func_02025ec4(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_0c;
    a0->mSpeed = (s32) ((((s64) v1 << 5) + 0x800) >> 12);
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_02025ea4(struct DogObject *a0) {
    a0->mSpeed = 0x1e0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_02025e84(struct DogObject *a0) {
    a0->mSpeed = 0x2d0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_02025e64(struct DogObject *a0) {
    a0->mSpeed = 0x3a0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_02025e44(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x200;
    a0->mDecayFactor = 0x99c;
}

void func_02025e24(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0xcd0;
}

void func_02025e08(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0;
    a0->mDecayFactor = 0x99c;
}

void func_02025de4(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x99c;
}

void func_02025dc4(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x180;
    a0->mDecayFactor = 0x99c;
}

void func_02025da0(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x668;
}

void func_02025d80(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0x280;
    a0->mDecayFactor = 0x99c;
}

void func_02025d60(struct DogObject *a0) {
    a0->mSpeed = 0;
    a0->mTurnSpeed = 0xa0;
    a0->mDecayFactor = 0x99c;
}

void func_02025d04(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1cd4);
    a0->mPushPriority = 3;
}

void func_02025ca8(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1cd4);
    a0->mPushPriority = 2;
}

void func_02025c4c(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1cd4);
    a0->mPushPriority = 1;
}

void func_02025bfc(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1004);
    a0->mPushPriority = 0;
}

void func_02025ba0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x233c);
    a0->mPushPriority = 1;
}

void func_02025b20(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x233c);
    v2 = a0->mPrevState;
    if (v2 >= 0x3c0 && v2 <= 0x3c6) {
        return;
    }
    a0->mPushPriority = 1;
}

void func_02025ad0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1e6e);
}

void func_02025a74(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x19a0);
    a0->mPushPriority = 2;
}

void func_02025a18(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x19a0);
    a0->mPushPriority = 1;
}

void func_020259c0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0xcd0);
    a0->mPushPriority = 1;
}

void func_02025964(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x2008);
    a0->mPushPriority = 1;
}

void func_02025908(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x2008);
    a0->mPushPriority = 2;
}

void func_020258ac(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x280a);
    a0->mPushPriority = 2;
}

void func_02025850(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1004);
    a0->mPushPriority = 2;
}

void func_020257f4(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1004);
    a0->mPushPriority = 1;
}

void func_020257a4(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0xe6a);
    a0->mPushPriority = 0;
}

void func_02025748(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0xe6a);
    a0->mPushPriority = 3;
}

void func_020256ec(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0xe6a);
    a0->mPushPriority = 5;
}

void func_02025690(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1338);
    a0->mPushPriority = 1;
}

void func_02025640(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x233c);
    a0->mPushPriority = 0;
}

void func_020255f0(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1cd4);
    a0->mPushPriority = 0;
}

void func_02025594(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x233c);
    a0->mPushPriority = 3;
}

void func_02025538(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x233c);
    a0->mPushPriority = 2;
}

void func_020254dc(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x233c);
    a0->mPushPriority = 2;
}

void func_02025480(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1004);
    a0->mPushPriority = 3;
}

void func_02025424(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0xa92);
    a0->mPushPriority = 1;
}

void func_020253c8(struct DogObject *a0) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_08;
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1004);
    a0->mPushPriority = 1;
}

void func_0202532c(struct DogObject *a0, s32 a1) {
    func_0202532c_inline(a0, a1);
}

s32 func_02025254(struct DogObject *a0, s32 a1, s32 a2) {
    if (func_02025254_inline(a0, a1)) {
        func_0202532c_inline(a0, a2);
        return 1;
    }
    return 0;
}

static inline void func_02024fe0_inline(struct DogObject *a0, s32 a1) {
    if (a0->mIsFirstPush != 0) {
        s32 v1;
        s32 v2;
        s32 v3;

        v1 = a0->mSideAxis.x;
        a0->mVelocity.x = MUL_FIXED12_ROUNDED(v1, a1);
        v2 = a0->mSideAxis.y;
        a0->mVelocity.y = MUL_FIXED12_ROUNDED(v2, a1);
        v3 = a0->mSideAxis.z;
        a0->mVelocity.z = MUL_FIXED12_ROUNDED(v3, a1);
        a0->mIsFirstPush = 0;
    } else {
        func_01ff832c(a1, &a0->mSideAxis, &a0->mVelocity, &a0->mVelocity);
    }
}

static inline void func_0202517c_inline(struct DogObject *a0, s32 a1) {
    if (a0->mIsFirstPush != 0) {
        s32 v1;
        s32 v2;
        s32 v3;

        v1 = a0->mFrontAxis.x;
        a0->mVelocity.x = MUL_FIXED12_ROUNDED(v1, a1);
        v2 = a0->mFrontAxis.y;
        a0->mVelocity.y = MUL_FIXED12_ROUNDED(v2, a1);
        v3 = a0->mFrontAxis.z;
        a0->mVelocity.z = MUL_FIXED12_ROUNDED(v3, a1);
        a0->mIsFirstPush = 0;
    } else {
        func_01ff832c(a1, &a0->mFrontAxis, &a0->mVelocity, &a0->mVelocity);
    }
}

static inline BOOL func_02024e30_inline(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex <= a1) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_02024f08_inline(struct DogObject *a0, s32 a1) {
    if (a0->mAnimIds[0] == a0->mNextAnimIds[0] && a0->mAnimFrameIndex >= a1) {
        return TRUE;
    }
    return FALSE;
}

s32 func_0202517c(struct DogObject *a0, s32 a1, s32 a2) {
    if (func_02024e30_inline(a0, a1)) {
        func_0202517c_inline(a0, a2);
        return 1;
    }
    return 0;
}

s32 func_0202507c(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    if (func_02024f08_inline(a0, a1)) {
        if (func_02024e30_inline(a0, a2)) {
            func_0202517c_inline(a0, a3);
            return 1;
        }
    }
    return 0;
}

void func_02024fe0(struct DogObject *a0, s32 a1) {
    func_02024fe0_inline(a0, a1);
}

s32 func_02024f08(struct DogObject *a0, s32 a1, s32 a2) {
    if (func_02024f08_inline(a0, a1)) {
        func_02024fe0_inline(a0, a2);
        return 1;
    }
    return 0;
}

s32 func_02024e30(struct DogObject *a0, s32 a1, s32 a2) {
    if (func_02024e30_inline(a0, a1)) {
        func_02024fe0_inline(a0, a2);
        return 1;
    }
    return 0;
}

s32 func_02024d30(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    if (func_02024f08_inline(a0, a1)) {
        if (func_02024e30_inline(a0, a2)) {
            func_02024fe0_inline(a0, a3);
            return 1;
        }
    }
    return 0;
}

static inline struct DogObject *func_02024148_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return gDogManager->mDogs[i];
}

static inline void func_02024148_inline2(Vec3 *a0, s32 x, s32 y, s32 z) {
    a0->x = x;
    a0->y = y;
    a0->z = z;
}

void func_02024148(void) {
    s16 i;
    s16 j;
    s16 k;
    struct DogObject *v13;
    struct DogObject *v1;
    struct DogObject *v2;
    struct DogObject *v14;
    struct Unk02024148B *v3;
    struct Unk02024148B *v24;
    MtxFx43 *v4;
    s16 v26;
    s32 v22;
    s32 v21;
    s32 v23;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v5;
    s32 v25;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v11;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    for (i = 0; i < 3; i++) {
        v13 = func_02024148_inline(i);
        if (v13) {
            v13->mPushOffset.x = 0;
            v13->mPushOffset.y = 0;
            v13->mPushOffset.z = 0;
            v13->mCollisionFlags = 0;
        }
    }

    for (i = 0; i < 2; i++) {
        v1 = func_02024148_inline(i);
        if (!v1) {
            continue;
        }
        for (j = i + 1; j < 3; j++) {
            v2 = func_02024148_inline(j);
            if (!v2) {
                continue;
            }
            v5 = v1->mCollisionRadius + v2->mCollisionRadius;
            v6 = v2->mCollisionPos.x - v1->mCollisionPos.x;
            if ((v6 > 0 ? v6 : -v6) >= v5) {
                continue;
            }
            v7 = v2->mCollisionPos.y - v1->mCollisionPos.y;
            if ((v7 > 0 ? v7 : -v7) >= v5) {
                continue;
            }
            v8 = v2->mCollisionPos.z - v1->mCollisionPos.z;
            if ((v8 > 0 ? v8 : -v8) >= v5) {
                continue;
            }
            v9 = MUL_FIXED12_ROUNDED_S64(v6, v6) + MUL_FIXED12_ROUNDED_S64(v7, v7) + MUL_FIXED12_ROUNDED_S64(v8, v8);
            if (v9 == 0 || v9 >= MUL_FIXED12_ROUNDED_S64(v5, v5)) {
                continue;
            }
            v10 = FX_Sqrt(v9);
            v25 = func_01ff8958(v5 - v10, v10);
            if (v1->mPushPriority == v2->mPushPriority) {
                v9 = func_01ff8930(v1->mSaveData->mUnk_08 + v2->mSaveData->mUnk_08);
                v12 = MUL_FIXED12_ROUNDED_S64(v9, -v2->mSaveData->mUnk_08);
                v11 = MUL_FIXED12_ROUNDED_S64(v9, v1->mSaveData->mUnk_08);
            } else if (v1->mPushPriority < v2->mPushPriority) {
                v12 = -FIXED12_UNIT;
                v11 = 0;
            } else if (v1->mPushPriority > v2->mPushPriority) {
                v12 = 0;
                v11 = FIXED12_UNIT;
            } else {
                v11 = v12 = 0;
            }
            v6 = MUL_FIXED12_ROUNDED_S64(v6, v25);
            v1->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(v6, v12);
            v8 = MUL_FIXED12_ROUNDED_S64(v8, v25);
            v1->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(v8, v12);
            v2->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(v6, v11);
            v2->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(v8, v11);
            v1->mCollisionFlags |= 1 << j;
            v2->mCollisionFlags |= 1 << i;
        }
    }

    for (i = 0; i < 3; i++) {
        v14 = func_02024148_inline(i);
        if (!v14) {
            continue;
        }
        if (v14->mCollisionMask & 2) {
            for (k = 0; k < data_0214da7c->mUnk_20[6].mUnk_02; k++) {
                v3 = func_0200c488(6, k);
                if (v3 && v3->mUnk_20 == 1) {
                    if (func_0200a638(&v14->mPos, &v14->mPrevPos, v14->mCollisionRadius, &v14->mPushOffset,
                                      &v3->mUnk_08, v3->mUnk_04, v3->mUnk_18, v3->mUnk_14, v3->mUnk_1c)) {
                        v14->mCollisionFlags |= 0x20000000;
                    }
                }
            }
        }
        if (v14->mCollisionMask & 1) {
            Vec3 b0 = v14->mPos;
            Vec3 b1 = v14->mPrevPos;

            b0.y += v14->mCollisionRadius;
            b1.y += v14->mCollisionRadius;
            for (k = 0; k < data_0214da7c->mUnk_20[6].mUnk_02; k++) {
                v3 = func_0200c488(6, k);
                if (v3 && v3->mUnk_20 == 0) {
                    if (func_0200aa64(&b0, &b1, v14->mCollisionRadius, &v14->mPushOffset, &v3->mUnk_08, v3->mUnk_04,
                                      v3->mUnk_18, v3->mUnk_14, v3->mUnk_1c)) {
                        v14->mCollisionFlags |= 0x20000000;
                    }
                }
            }
        }
        if (v14->mCollisionMask & 4) {
            Vec3 b2 = v14->mPos;

            b2.y += v14->mCollisionRadius;
            for (k = 0; k < data_0214da7c->mUnk_20[7].mUnk_02; k++) {
                v3 = func_0200c488(7, k);
                if (!v3) {
                    continue;
                }
                v15 = v14->mCollisionRadius + v3->mUnk_14;
                v16 = b2.x - v3->mUnk_08.x;
                if ((v16 > 0 ? v16 : -v16) >= v15) {
                    continue;
                }
                v17 = b2.y - v3->mUnk_08.y;
                if ((v17 > 0 ? v17 : -v17) >= v15) {
                    continue;
                }
                v18 = b2.z - v3->mUnk_08.z;
                if ((v18 > 0 ? v18 : -v18) >= v15) {
                    continue;
                }
                v19 = MUL_FIXED12_ROUNDED_S64(v16, v16) + MUL_FIXED12_ROUNDED_S64(v17, v17) +
                      MUL_FIXED12_ROUNDED_S64(v18, v18);
                if (v19 == 0 || v19 >= MUL_FIXED12_ROUNDED_S64(v15, v15)) {
                    continue;
                }
                v20 = FX_Sqrt(v19);
                v15 = func_01ff8958(v15 - v20, v20);
                v14->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(v16, v15);
                v14->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(v18, v15);
                v14->mCollisionFlags |= 0x20000000;
            }
        }
        if (v14->mCollisionMask & 8) {
            Vec3 b3 = v14->mPos;
            Vec3 b4 = v14->mPrevPos;

            b3.y += v14->mCollisionRadius;
            b4.y += v14->mCollisionRadius;
            v14->mUnk_484 = -1;
            for (v26 = 0; v26 < data_0214da7c->mUnk_20[8].mUnk_02; v26++) {
                v24 = func_0200c488(8, v26);
                if (!v24) {
                    continue;
                }
                v4 = func_ov006_02161328((s16) v24->mUnk_20);
                switch (func_02009f80(&b3, &b4, v14->mCollisionRadius, &v14->mPushOffset, v4, v24->mUnk_18,
                                      v24->mUnk_14, v24->mUnk_1c, v14->mState == 0x4ec ? 1 : 0)) {
                    case 1:
                        v14->mCollisionFlags |= 0x20000000;
                        v14->mCollisionFlags |= 0x40000000;
                        v14->mCollisionFlags |= 0x10000000;
                        v14->mUnk_9e = 3;
                        v14->mUnk_484 = (s16) v24->mUnk_20;
                        func_02024148_inline2(&v14->mUnk_390, v4->mRows[1].x, v4->mRows[1].y, v4->mRows[1].z);
                        break;
                    case 2:
                        v14->mCollisionFlags |= 0x20000000;
                        v14->mCollisionFlags |= 0x8000000;
                        v14->mUnk_9e = 0;
                        break;
                    case 0:
                        v14->mUnk_9e = 0;
                        break;
                }
            }
        }
        v21 = v14->mPos.x;
        v21 += v14->mPushOffset.x;
        v22 = v14->mPos.y;
        v22 += v14->mPushOffset.y;
        v23 = v14->mPos.z;
        v23 += v14->mPushOffset.z;
        v19 = MUL_FIXED12_ROUNDED_S64(v21, v21) + MUL_FIXED12_ROUNDED_S64(v23, v23);
        v15 = data_02159e78->mUnk_0c - MUL_FIXED12_ROUNDED_S64(v14->mSaveData->mUnk_08, 0x14cc);
        if ((v14->mCollisionMask & 0x10) && v19 > MUL_FIXED12_ROUNDED_S64(v15, v15)) {
            v20 = FX_Sqrt(v19);
            v15 = func_01ff8958(v15 - v20, v20);
            v14->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(v21, v15);
            v14->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(v23, v15);
            v14->mCollisionFlags |= 0x80000000;
        }
        if (v22 <= v14->mUnk_918) {
            v14->mPushOffset.y += v14->mUnk_918 - v22;
            v14->mCollisionFlags |= 0x40000000;
        }
        if ((v14->mCollisionFlags & 0x40000000) && v14->mVelocity.y < 0) {
            v14->mVelocity.y = 0;
        }
        VEC_Add(&v14->mPos, &v14->mPushOffset, &v14->mPos);
        VEC_Subtract(&v14->mPos, &v14->mPrevPos, &v14->mPosChange);
    }
    gDogManager->mUnk_64 = 0;
}

void func_02024144(void) {}

s32 func_02024130(void) {
    return gDogManager->mUnk_0f;
}

void *func_02024104(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

void func_020240d0(struct DogObject *a0, s32 a1) {
    struct Unk020208f4K *v1;

    v1 = (a1 < 0 || a1 >= 0x14 ? 0 : &a0->mSaveData->mUnk_90[(s16) a1]);
    func_0202405c(a0, v1);
}

void func_0202405c(struct DogObject *a0, struct Unk020208f4K *a1) {
    u8 v1;
    u8 v2;

    a0->mSaveDataPending = 1;
    a1->mUnk_02 = 0;
    a1->mUnk_00 = 0;
    for (v1 = 0; v1 < 0x14; v1++) {
        (&a1->mUnk_28)[v1] = 0;
    }
    for (v2 = 0; v2 < 0xb; v2++) {
        a1->mUnk_12[v2] = 0;
    }
    func_020d0668((struct Unk020d0668 *) &a1->mUnk_08);
    a1->mUnk_04 = 0;
}

static inline struct Unk020208f4K *func_02023e90_inline(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

static inline u8 *func_02023e90_inline2(s32 a0, s32 a1) {
    struct DogManager *v1;

    v1 = gDogManager;
    if (v1->mUnk_19[a0] != 0) {
        return v1->mUnk_64c8[a0].mUnk_00[a1];
    }
    return 0;
}

static inline void func_02023e90_inline3(struct Unk020208f4K *a0) {
    u8 v1;

    if (a0 != 0) {
        for (v1 = 0; v1 < 0x14; v1++) {
            (&a0->mUnk_28)[v1] = 0;
        }
    }
}

static inline void func_02023e90_inline4(struct Unk020208f4K *a0, s32 a1) {
    if (a0 != 0) {
        (&a0->mUnk_28)[a1]++;
    }
}

void func_02023e90(struct DogObject *a0) {
    u32 v2;
    s32 v3;
    s16 v1;
    struct Unk020208f4K *v4;
    struct Unk0214d750B *v5;
    struct RTCDate *v6;
    struct RTCTime *v7;
    s32 v8;
    struct Unk0204474c *v9;

    v1 = a0->mUnk_f6;
    v2 = a0->mUnk_f4;
    v3 = a0->mUnk_a7;
    v4 = func_02023e90_inline(a0, v1);
    a0->mSaveDataPending = 1;
    a0->mEntrySavePending[v1] = 1;
    v4->mUnk_02 = 1;
    v4->mUnk_00 = v2;
    v5 = data_0214d750;
    v6 = &v5->mUnk_1c;
    v4->mUnk_0d = v5->mUnk_1c.mYear;
    v4->mUnk_0c = v6->mMonth;
    v7 = &v5->mUnk_2c;
    v4->mUnk_0b = v6->mDay;
    v4->mUnk_0a = v5->mUnk_2c.mHour;
    v4->mUnk_09 = v7->mMinute;
    v4->mUnk_08 = v7->mSecond;
    v4->mUnk_0e = 0;
    v4->mUnk_0f = 0;
    func_02094f1c(a0->mDogIndex, v1);
    if (v2 >= 0x4f && v2 < 0x63) {
        v8 = a0->mDogIndex;
        v9 = func_02090d94();
        MIi_CpuCopyFast(v9, func_02023e90_inline2(v8, v1), 0x40);
    }
    func_02023e90_inline3(func_02023e90_inline(a0, v1));
    func_02023e90_inline4(func_02023e90_inline(a0, v1), v3);
}

static inline u8 *func_020239a4_inline(s32 a0) {
    enum { func_020239a4_enum } v1;

    v1 = a0 - 1;
    return data_02134fa8[v1];
}

static inline s32 func_020239a4_inline2(struct DogObject *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;

    if (a1 != 0) {
        v1 = a1->mUnk_00;
        if (v1 != 0) {
            v2 = a1->mUnk_02;
            if (v2 != 0) {
                v3 = (v1 >= 0x4f && v1 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v1];
                if (v2 < data_02134fa8[v3->mUnk_02 - 1][a0->mSaveData->mUnk_10[3] - 1] - 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

static inline s32 func_020239a4_inline3(struct DogObject *a0, struct Unk020208f4K *a1) {
    u32 v1;
    struct Unk02023674B *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1->mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v3 = (v1 >= 0x4f && v1 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v1];
    return a1->mUnk_02 < func_020239a4_inline(v3->mUnk_02)[a0->mSaveData->mUnk_10[3] - 1] ? 1 : 2;
}

static inline s32 func_020239a4_inline4(struct DogObject *a0) {
    s16 v2;
    s16 v1;

    v1 = 0;
    for (v2 = 0; v2 < 0x14; v2++) {
        if (func_020239a4_inline3(a0, func_02023e90_inline(a0, v2)) == 2) {
            v1++;
        }
    }
    return v1;
}

static inline void func_020239a4_inline5(struct Unk020208f4K *a0) {
    struct Unk0214d750B *v1;
    struct RTCDate *v2;
    struct RTCTime *v3;

    v1 = data_0214d750;
    v2 = &v1->mUnk_1c;
    a0->mUnk_0d = v1->mUnk_1c.mYear;
    a0->mUnk_0c = v2->mMonth;
    v3 = &v1->mUnk_2c;
    a0->mUnk_0b = v2->mDay;
    a0->mUnk_0a = v1->mUnk_2c.mHour;
    a0->mUnk_09 = v3->mMinute;
    a0->mUnk_08 = v3->mSecond;
    a0->mUnk_0e = 0;
    a0->mUnk_0f = 0;
}

static inline void func_020239a4_inline6(struct DogObject *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 0;
    a0->mCounters.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = 0;
    gDogManager->mUnk_0f = a2;
}

void func_020239a4(struct DogObject *a0, s32 a1) {
    struct DogObject *v0;
    u32 v2;
    s32 v3;
    struct Unk020208f4K *v4;
    u32 v9;
    s32 v14;
    struct Unk0204474c *v15;
    u32 v36;
    u8 v38;
    u32 v37;
    u32 v40;
    s16 v1;

    v0 = a0;
    v1 = v0->mUnk_f6;
    v2 = v0->mUnk_f4;
    v3 = v0->mUnk_a7;
    v4 = func_02023e90_inline(v0, v1);
    if (a1 == 0) {
        if (func_020239a4_inline2(v0, v4) == 0) {
            return;
        }
    }
    v0->mSaveDataPending = 1;
    v9 = v4->mUnk_02;
    if (v9 >= 0x2710) {
        return;
    }
    v4->mUnk_02 = v9 + 1;
    func_020239a4_inline5(v4);
    if (v2 >= 0x4f && v2 < 0x63) {
        v0->mEntrySavePending[v1] = 1;
        v14 = v0->mDogIndex;
        v15 = func_02090d94();
        MIi_CpuCopyFast(v15, func_02023e90_inline2(v14, v1), 0x40);
    }
    func_02023e90_inline4(func_02023e90_inline(v0, v1), v3);
    if (func_020239a4_inline3(v0, v4) == 2) {
        if (func_020239a4_inline4(v0) <= 0xf) {
            v36 = 0;
            v37 = 0;
            for (v38 = 0; v38 < 0x14; v38++) {
                v40 = (&v4->mUnk_28)[v38];
                if (v37 < v40) {
                    v37 = v40;
                    v36 = v38;
                }
            }
            v4->mUnk_28 = v36;
            if (v2 >= 0x1c && v2 <= 0x22) {
                v0->mSaveDataPending = 1;
                v0->mSaveData->mUnk_7e8[(s16) (v2 - 0x1c)] = v2;
            }
            func_0202321c(a0);
            func_020239a4_inline6(v0, 8, 5);
            return;
        }
        (v4->mUnk_02)--;
        gDogManager->mUnk_0f = 6;
        return;
    }
    if (a1 == 0) {
        return;
    }
    func_020239a4_inline6(v0, 5, 3);
}

static inline struct Unk020208f4K *func_020234f8_inline(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

static inline s32 func_02023778_inline(struct DogObject *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;

    if (!a1) {
        return 0;
    }
    v1 = a1->mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_02;
    if (v2 == 0) {
        return 0;
    }
    if (v1 >= 0x4f && v1 < 0x63) {
        v3 = data_02138ed4.mUnk_13c;
    } else {
        v3 = data_02138ed4.mUnk_00[v1];
    }
    if (v2 < data_02134fa8[v3->mUnk_02 - 1][a0->mSaveData->mUnk_10[3] - 1]) {
        return 1;
    }
    return 2;
}

void func_02023828(struct DogObject *a0) {
    struct Unk020208f4K *v1;

    v1 = func_020234f8_inline(a0, a0->mUnk_f6);
    a0->mSaveDataPending = 1;
    if (func_02023778_inline(a0, v1) != 1) {
        return;
    }
    v1->mUnk_02 = v1->mUnk_02 - 1;
    if (v1->mUnk_02 == 0) {
        func_0202405c(a0, v1);
        func_020230ec(a0);
        a0->mUnk_a8 = 0;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = 5;
        a0->mUnk_a5 = 0;
        gDogManager->mUnk_0f = 3;
    } else {
        a0->mUnk_a8 = 0;
        a0->mCounters.mUnk_12 = 0;
        a0->mUnk_f0 = 6;
        a0->mUnk_a5 = 0;
        gDogManager->mUnk_0f = 4;
    }
}

s32 func_02023778(struct DogObject *a0, s32 a1) {
    return func_02023778_inline(a0, func_020234f8_inline(a0, a1));
}

s32 func_02023770(struct DogObject *a0) {
    return a0->mUnk_f6;
}

void func_02023674(struct DogObject *a0, u32 a1, s32 a2, s32 a3) {
    u32 v1;
    s32 v2;
    struct Unk02023674B *v3;
    struct Unk02023674B *v4;
    s32 v5;

    v1 = a0->mUnk_f2B;
    v2 = a0->mUnk_a6;
    if (v1 >= 0x4f && v1 < 0x63) {
        v3 = &data_02138ed4.mUnk_13c[v2];
    } else {
        v3 = &data_02138ed4.mUnk_00[v1][v2];
    }
    if (a1 >= 0x4f && a1 < 0x63) {
        v4 = &data_02138ed4.mUnk_13c[a2];
    } else {
        v4 = &data_02138ed4.mUnk_00[a1][a2];
    }
    v5 = a0->mPrevState;
    if (v5 >= 0x3d && v5 <= 0x4b) {
        return;
    }
    if (v5 >= 0x134 && v5 <= 0x13c) {
        return;
    }
    if (v3->mUnk_04 == v4->mUnk_04 && v3->mUnk_05 == v4->mUnk_05 && v3->mUnk_03 > v4->mUnk_03) {
        return;
    }
    a0->mUnk_a4 = 1;
    a0->mUnk_f2 = a1;
    a0->mUnk_a6 = a2;
    a0->mCounters.mUnk_16 = 0xb4;
}

void func_02023644(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mSaveData->mUnk_72;
    if (v1 != 5) {
        return;
    }
    func_02023674(a0, a1, a2, v1);
}

void func_020235f4(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;

    if (data_02159e7c->mUnk_00 != 0x11) {
        return;
    }
    v1 = a0->mSaveData->mUnk_72;
    if (v1 != 2) {
        return;
    }
    func_02023674(a0, a1, a2, v1);
}

void func_020235a4(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;

    if (data_02159e7c->mUnk_00 != 0x11) {
        return;
    }
    v1 = a0->mSaveData->mUnk_72;
    if (v1 != 4) {
        return;
    }
    func_02023674(a0, a1, a2, v1);
}

void func_02023580(struct DogObject *a0) {
    a0->mUnk_a4 = 0;
    a0->mUnk_f2 = 0;
    a0->mUnk_a6 = 0;
    a0->mCounters.mUnk_16 = 0;
}

s32 func_020234f8(struct DogObject *a0, s32 a1, s32 a2) {
    s16 v1;
    struct Unk020208f4K *v2;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = func_020234f8_inline(a0, v1);
        if (v2 && v2->mUnk_00 == a1 && v2->mUnk_28 == a2) {
            return v1;
        }
    }
    return -1;
}

s32 func_0202333c(struct DogObject *a0) {
    s16 v1;
    struct Unk020208f4K *v2;
    s32 v3;
    void *v6;
    s16 v4;
    struct Unk020d0668 b8;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = func_020234f8_inline(a0, v1);
        if (v2 && v2->mUnk_02 == 0 && v2->mUnk_00 == 0) {
            return v1;
        }
    }
    v3 = -1;
    func_020d0668(&b8);
    for (v4 = 0; v4 < 0x14; v4++) {
        v6 = func_020234f8_inline(a0, v4);
        if (func_02023778_inline(a0, v6) != 2 &&
            ((b8.mUnk_00 == 0 && b8.mUnk_04 == 0) ||
             func_020d058c((struct Unk020d0668 *) (&((struct Unk020208f4K *) v6)->mUnk_08), &b8) != 0)) {
            v3 = v4;
            b8 = *(struct Unk020d0668 *) &((struct Unk020208f4K *) v6)->mUnk_08;
        }
    }
    return v3;
}

void func_0202321c(struct DogObject *a0) {
    s16 v1;
    struct Unk020208f4K *v2;

    a0->mUnk_940 = 0;
    a0->mUnk_944 = 0;
    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = func_020234f8_inline(a0, v1);
        if (func_02023778_inline(a0, v2) == 2) {
            if (v2->mUnk_00 == 1) {
                a0->mUnk_940 = a0->mUnk_940 | (1 << v1);
            }
            a0->mUnk_944 = a0->mUnk_944 | (1 << v1);
        }
    }
}

void func_020230ec(struct DogObject *a0) {
    s16 v1;
    struct Unk020208f4K *v3;

    for (v1 = 0; v1 < 0x14; v1++) {
        v3 = func_020234f8_inline(a0, v1);
        if (func_02023778_inline(a0, v3) == 1 && func_020956d0(a0->mDogIndex, v1) != 0) {
            func_0202405c(a0, v3);
        }
    }
    a0->mUnk_f6 = func_0202333c(a0);
    func_02023e90(a0);
}

static inline struct Unk020208f4K *func_02022bac_inline2(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

static inline u8 *func_02022fdc_inline2(s32 a0, s32 a1) {
    return &data_02134fa8[a0][a1];
}

static inline s32 func_02022fdc_inline(struct DogObject *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u32 v2;

    if (!a1) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    if (v2 >= 0x4f && v2 < 0x63) {
        v1 = data_02138ed4.mUnk_13c;
    } else {
        v1 = data_02138ed4.mUnk_00[v2];
    }
    if (a1->mUnk_02 < *func_02022fdc_inline2(v1->mUnk_02 - 1, a0->mSaveData->mUnk_10[3] - 1)) {
        return 1;
    }
    return 2;
}

s32 func_02022fdc(struct DogObject *a0) {
    s32 v1;
    s16 i;
    struct Unk020208f4K *v2;

    v1 = 0;
    for (i = 0; i < 0x14; i++) {
        v2 = func_02022bac_inline2(a0, i);
        if (func_02022fdc_inline(a0, v2) >= 2 && v2->mUnk_00 >= 0x4f) {
            v1 |= 1 << i;
        }
    }
    return v1;
}

s32 func_02022e1c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 i;
    struct Unk020208f4K *v4;
    s32 v5;
    s32 v6;
    u16 v7;

    v1 = a0->mUnk_f2B;
    if (v1 == 0x4f) {
        if (a1 != 0) {
            v3 = 0;
            for (i = 0; i < 0x14; i++) {
                v4 = func_02022bac_inline2(a0, i);
                if (func_02022fdc_inline(a0, v4) >= 1 && v4->mUnk_00 >= 0x4f) {
                    v3 |= 1 << i;
                }
            }
            v5 = func_02090da0(v3, a0->mDogIndex);
            switch (v5) {
                case -3:
                case -1:
                    return 0;
                case -2:
                    v6 = func_0202333c(a0);
                    if (v6 >= 0) {
                        v7 = v6 + 0x4f;
                    } else {
                        v7 = 0;
                    }
                    return v7;
                default:
                    return (u16) (v5 + 0x4f);
            }
        }
        if (func_02090d30(a0) != 0) {
            v2 = 0x4f;
        } else {
            v2 = 0;
        }
        return v2;
    }
    return v1;
}

s32 func_02022e04(struct DogObject *a0, s32 a1) {
    return a0->mUnk_f0 == a1 + 0xc;
}

s32 func_02022ddc(struct DogObject *a0, s32 a1, s32 a2) {
    if (a0->mUnk_f0 == a1 + 0xc && a0->mUnk_a5 == a2) {
        return 1;
    }
    return 0;
}

s32 func_02022dc0(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    v2 = 0;
    if (v1 <= 0xc) {
        return v2;
    }
    if (v1 < 0x6f) {
        v2 = 1;
    }
    return v2;
}

s32 func_02022d68(struct DogObject *a0) {
    u16 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = v1 - 0xc;
    } else {
        v4 = 0;
    }
    return v4;
}

s32 func_02022d18(struct DogObject *a0) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = a0->mUnk_a5;
    } else {
        v4 = 0;
    }
    return v4;
}

s32 func_02022cc8(struct DogObject *a0) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = a0->mUnk_f8;
    } else {
        v4 = -1;
    }
    return v4;
}

static inline s32 func_02022bac_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    v2 = 0;
    if (v1 <= 0xc) {
        return v2;
    }
    if (v1 < 0x6f) {
        v2 = 1;
    }
    return v2;
}

static inline s16 func_02022bac_inline3(struct DogObject *a0, u16 a1, u8 a2) {
    s16 i;
    struct Unk020208f4K *v1;

    for (i = 0; i < 0x14; i++) {
        v1 = func_02022bac_inline2(a0, i);
        if (v1 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return i;
        }
    }
    return -1;
}

s32 func_02022bac(void *a0) {
    struct Unk020208f4K *v1;
    s16 v2;
    struct DogObject *v3;
    u16 v4;

    v3 = a0;

    if (func_02022bac_inline(v3)) {
        v4 = v3->mUnk_f0 - 0xc;
        v1 = func_02022bac_inline2(v3, func_02022bac_inline3(v3, v4, v3->mUnk_a5));
        if (v1) {
            v2 = (v1->mUnk_02 * 0x4cd >> 12) + 0x3c;
            if (v2 > 0x5dc) {
                return 0x5dc;
            }
            return v2;
        }
    }
    return 0;
}

void func_02022b6c(struct DogObject *a0) {
    s32 v1;

    if (a0->mUnk_a3 == 0) {
        return;
    }
    v1 = a0->mUnk_a6;
    if (a0->mUnk_f0 != a0->mUnk_f2 + 0xc) {
        return;
    }
    if (a0->mUnk_a5 == v1) {
        a0->mUnk_122 = a0->mUnk_122 + 1;
    }
}

void func_02022a80(void) {
    s16 i;
    ParticleInstance *v1;

    for (i = 0; i < 9; i++) {
        if (gDogManager->mUnk_73e0[i]) {
            for (v1 = gDogManager->mUnk_73e0[i]->mUnk_08.mFront; v1; v1 = v1->mNext) {
                v1->mAge = v1->mLife;
            }
            for (v1 = gDogManager->mUnk_73e0[i]->mUnk_10.mFront; v1; v1 = v1->mNext) {
                v1->mAge = v1->mLife;
            }
            gDogManager->mUnk_73e0[i]->mUnk_1c = (gDogManager->mUnk_73e0[i]->mUnk_1c & ~1) | 1;
        }
        gDogManager->mUnk_73e0[i] = 0;
    }
    gDogManager->mUnk_0c = 0;
    gDogManager->mUnk_2a = 0;
    gDogManager->mUnk_0a = -1;
    gDogManager->mUnk_20 = -1;
}

void func_02022a38(void) {
    if ((u32) ((s8) (gDogManager->mUnk_0c - 2) & 0xff) > 1) {
        return;
    }
    func_02022a80();
}

void func_02022900(Vec3 *a0, Vec3 *a1) {
    struct Unk021555f4 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b24.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v9 = func_020a5fcc();
    v11 = FX_Div(v9->mUnk_00.mUnk_6c, func_020a5fcc()->mUnk_00.mUnk_6e);
    v10 = -a1->z;
    v12 = MUL_FIXED12_ROUNDED(v10, v11);
    v13 = MUL_FIXED12_ROUNDED(v12, 0x2b);
    *a0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    func_01ff832c(v13 * a1->x >> 0xc, &b0, a0, a0);
    func_01ff832c(v13 * a1->y >> 0xc, &b12, a0, a0);
    func_01ff832c(a1->z, &b24, a0, a0);
}

struct Unk02139b78 data_02139b78[4] = {{0, -1}, {1, -1}, {2, -1}, {3, 4}};
char data_02139a4c[] = "dummy";
char data_02139c9c[] = "Tan_breath_st_a.nsbca";

void func_0202285c(struct DogObject *a0, Vec3 *a1, Vec3 *a2) {
    Vec3 b0;
    Vec3 b12 = {0, -262144, -16384};

    func_02022900(a1, &b12);
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    func_01ff832c(MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, -0xa4), &b0, a1, a2);
}

void func_02022810(Vec3 *a0) {
    struct Unk0203b934_108 *v1;
    Vec3 b0;

    v1 = data_02159e94;
    b0.x = v1->mUnk_86 << 0xc;
    b0.y = v1->mUnk_88 << 0xc;
    b0.z = -0x4000;
    func_02022900(a0, &b0);
}

static inline void func_02022438_inline(Vec3 *a0, Vec3 *a1, s32 a2) {
    a0->x = MUL_FIXED12_ROUNDED(a1->x, a2);
    a0->y = MUL_FIXED12_ROUNDED(a1->y, a2);
    a0->z = MUL_FIXED12_ROUNDED(a1->z, a2);
}

void func_02022438(struct DogObject *a0) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24 = data_02139af0;
    Vec3 b36 = data_02139ae4;
    struct Unk02139c20 b48 = data_02139c20;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    s16 i;
    struct Unk02081174 *v1;
    struct DogManager *v2;

    func_02022a80();
    func_02022438_inline((Vec3 *) &gDogManager->mUnk_73c8, &b24, a0->mSaveData->mUnk_08);
    func_02022438_inline((Vec3 *) &gDogManager->mUnk_73d4, &b36, a0->mSaveData->mUnk_08);
    b68.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b68.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b68.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b80.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    b80.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    b80.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    b92.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b92.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b92.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b0 = a0->mUnk_2dc;
    b12 = b0;
    func_01ff832c(gDogManager->mUnk_73c8, &b68, &b0, &b0);
    func_01ff832c(gDogManager->mUnk_73cc, &b80, &b0, &b0);
    func_01ff832c(gDogManager->mUnk_73d0, &b92, &b0, &b0);
    func_01ff832c(gDogManager->mUnk_73d4, &b68, &b12, &b12);
    func_01ff832c(gDogManager->mUnk_73d8, &b80, &b12, &b12);
    func_01ff832c(gDogManager->mUnk_73dc, &b92, &b12, &b12);
    for (i = 0; i < 9; i++) {
        v2 = gDogManager;
        v2->mUnk_73e0[i] = SPLManager_CreateEmitter(data_0215a070 ? data_0215a070->mUnk_00 : 0, b48.mUnk_00[i], &b0);
        if (gDogManager->mUnk_73e0[i]) {
            gDogManager->mUnk_73e0[i]->mUnk_54 = (s16) a0->mSaveData->mUnk_08;
            if (i == 2) {
                v1 = gDogManager->mUnk_73e0[i];
                v1->mUnk_20.x = b12.x + v1->mUnk_18->mHeader->mPositionOffset.x;
                v1->mUnk_20.y = b12.y + v1->mUnk_18->mHeader->mPositionOffset.y;
                v1->mUnk_20.z = b12.z + v1->mUnk_18->mHeader->mPositionOffset.z;
                gDogManager->mUnk_73e0[i]->mUnk_50 = (s16) MUL_FIXED12_ROUNDED(a0->mSaveData->mUnk_08, 0x19);
            }
        }
    }
    gDogManager->mUnk_0c = 1;
}

static inline struct Unk0215a070 *func_02022124_inline(struct Unk02111fc4 *a0) {
    if (a0) {
        return a0->mUnk_00;
    }
    return 0;
}

static inline void func_02022124_inline2(struct Unk02111fc4 *a0, s32 a1, s32 a2, Vec3 *a3) {
    struct Unk021555f4 *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct DogManager *v4;

    v3 = func_02022124_inline(a0);
    v4 = gDogManager;
    v4->mUnk_73e0[a1] = SPLManager_CreateEmitter(v3, a2, a3);
    if (gDogManager->mUnk_73e0[a1] != 0) {
        v1 = func_020a5fcc();
        v2 = FX_Div(v1->mUnk_00.mUnk_6c, func_020a5fcc()->mUnk_00.mUnk_6e);
        gDogManager->mUnk_73e0[a1]->mUnk_54 = (s16) MUL_FIXED12_ROUNDED(v2, 0x1c00);
    }
}

static inline void func_02022124_inline3(struct Unk02111fc4 *a0, s32 a1, const u16 *a2, Vec3 *a3, const u8 *a4) {
    struct Unk021555f4 *v1;
    s32 v2;
    struct Unk0215a070 *v3;
    struct DogManager *v4;

    v4 = gDogManager;
    v3 = func_02022124_inline(a0);
    v4->mUnk_73e0[a1] = SPLManager_CreateEmitter(v3, (s16) a2[a1], &a3[a4[a1]]);
    if (gDogManager->mUnk_73e0[a1] != 0) {
        v1 = func_020a5fcc();
        v2 = FX_Div(v1->mUnk_00.mUnk_6c, func_020a5fcc()->mUnk_00.mUnk_6e);
        gDogManager->mUnk_73e0[a1]->mUnk_54 = (s16) MUL_FIXED12_ROUNDED(v2, 0x1c00);
    }
}

struct Unk02139a78 data_02139a78 = {{420, 540, 480, 720, 840}};

void func_02022124(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct DogObject *v0;
    struct DogManager *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v29;
    Vec3 b20[2];

    v0 = a0;
    v1 = gDogManager;
    v2 = a1;
    v3 = v1->mUnk_0c;
    v4 = a3;
    if (v3 == 2) {
        return;
    }
    func_02022a80();
    switch (a2) {
        case 0:
            func_02081208(func_02022124_inline(data_0215a070), 0x6c, data_02138498[v0->mDogIndex]);
            func_02081208(func_02022124_inline(data_0215a070), 0x6d, data_02138474[v0->mDogIndex]);
            break;
        case 1:
            func_02081208(func_02022124_inline(data_0215a070), 0x6c, data_0213848c[v0->mDogIndex]);
            func_02081208(func_02022124_inline(data_0215a070), 0x6d, data_02138468[v0->mDogIndex]);
            break;
        case 2:
            func_02081208(func_02022124_inline(data_0215a070), 0x6c, data_02138480[v0->mDogIndex]);
            func_02081208(func_02022124_inline(data_0215a070), 0x6d, data_0213845c[v0->mDogIndex]);
            break;
    }
    func_0208ff8c(0x42);
    if (a4 == 0) {
        return;
    }
    {
        u16 b8[3] = {0x78, 0x75, 0x76};
        u8 b14[3] = {0, 0, 1};

        func_0202285c(a0, &b20[0], &b20[1]);
        for (v29 = 0; v29 < 3; v29++) {
            func_02022124_inline3(data_0215a070, v29, b8, b20, b14);
        }
    }
    gDogManager->mUnk_0c = 2;
    gDogManager->mUnk_2a = 0xc8;
    gDogManager->mUnk_0a = v2;
    gDogManager->mUnk_20 = v4;
}

void func_02022020(s32 a0, s32 a1) {
    Vec3 b0;

    func_02022a80();
    func_02022810(&b0);
    func_02022124_inline2(data_0215a070, 0, 0x78, &b0);
    gDogManager->mUnk_0c = 3;
    gDogManager->mUnk_0a = a0;
    gDogManager->mUnk_20 = a1;
}

s32 func_02021ff0(s32 a0) {
    s32 v1;
    struct DogManager *v2;

    v1 = 0;
    v2 = gDogManager;
    if (a0 == v2->mUnk_0a && v2->mUnk_0c == 3) {
        v1 = 1;
    }
    return v1;
}

s32 func_02021fd0(s32 a0) {
    struct DogManager *v1;

    v1 = gDogManager;
    return a0 == v1->mUnk_0a ? v1->mUnk_20 : -1;
}

void func_02021fb4(void) {
    struct DogManager *v1;

    v1 = gDogManager;
    v1->mUnk_0b = 0;
}

void func_02021f98(void) {
    gDogManager->mUnk_0b = 1;
}

static inline struct Unk020208f4K *func_020219c8_inline(struct DogObject *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return &a0->mSaveData->mUnk_90[(s16) a1];
}

static inline s16 func_020219c8_inline2(struct DogObject *a0, s32 a1, s32 a2) {
    struct Unk020208f4K *v1;
    s16 v2;

    for (v2 = 0; v2 < 0x14; v2++) {
        v1 = func_020219c8_inline(a0, v2);
        if (v1 != 0 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return v2;
        }
    }
    return -1;
}

static inline u8 *func_020219c8_inline6(s32 a0) {
    enum { func_020219c8_enum } v1;

    v1 = a0 - 1;
    return data_02134fa8[v1];
}

static inline s32 func_020219c8_inline3(struct DogObject *a0, struct Unk020208f4K *a1) {
    u32 v1;
    s32 v4;
    struct Unk02023674B *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1->mUnk_00;
    if (v1 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v3 = (v1 >= 0x4f && v1 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v1];
    v4 = func_020219c8_inline6(v3->mUnk_02)[a0->mSaveData->mUnk_10[3] - 1];
    return a1->mUnk_02 < v4 ? 1 : 2;
}

static inline void func_020219c8_inline4(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s16 v3;

    v1 = 0;
    for (v3 = 0; v3 < 0x14; v3++) {
        v2 = func_020219c8_inline3(a0, func_020219c8_inline(a0, v3));
        switch (v2) {
            case 1:
            case 2:
                v1 |= 1 << v3;
                break;
        }
    }
    func_0209582c(a0->mDogIndex, v1);
}

static inline struct DogObject *func_020219c8_inline5(struct DogManager *a0, s32 a1) {
    if (a1 < 0 || a1 >= 3) {
        return 0;
    }
    return a0->mDogs[a1];
}

s32 func_020219c8(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v2;
    struct Unk020208f4K *v10;
    struct Unk020208f4K *v11;
    s8 v31;
    struct DogObject *v35;
    struct DogManager *v34;

    v1 = gDogManager;
    if (v1 != 0 && v1->mUnk_0d == 1) {
        if (a0 != 0 && v1->mUnk_1c[a0->mDogIndex] == 0 && a0->mConditionKind != 5) {
            v2 = func_02022e1c(a0, 1);
            v3 = a0->mUnk_a6;
            if (v2 != 0) {
                v4 = func_020219c8_inline2(a0, v2, 0);
                v7 = func_020219c8_inline2(a0, v2, v3);
                v10 = func_020219c8_inline(a0, v4);
                v11 = func_020219c8_inline(a0, v7);
                if (v11 != 0) {
                    gDogManager->mUnk_0d = 1;
                    return 0;
                }
                switch (func_020219c8_inline3(a0, v10)) {
                    case 0:
                        func_020219c8_inline4(a0);
                        break;
                    case 1:
                        func_020219c8_inline4(a0);
                        break;
                    case 2:
                        gDogManager->mUnk_0d = 1;
                        return 0;
                }
                gDogManager->mUnk_05 = a0->mDogIndex;
                a0->mUnk_f6 = v4;
                a0->mUnk_f4 = v2;
                a0->mUnk_a7 = v3;
                a0->mUnk_a8 = 1;
                a0->mCounters.mUnk_12 = 0;
                a0->mUnk_f0 = 4;
                a0->mUnk_a5 = 0;
                gDogManager->mUnk_0e = 0;
                gDogManager->mUnk_0f = 1;
                gDogManager->mUnk_24 = 0xb4;
                func_02022438(a0);
                for (v31 = 0; v31 < 3; v31++) {
                    v34 = gDogManager;
                    if (v31 != v34->mUnk_05) {
                        v35 = func_020219c8_inline5(v34, v31);
                        if (v35 != 0) {
                            v35->mUnk_aa = 0;
                        }
                    }
                }
                func_02096b1c(a0->mDogIndex);
                gDogManager->mUnk_0d = 2;
                return 1;
            }
            gDogManager->mUnk_0d = 1;
            return 0;
        }
        v1->mUnk_0d = 1;
        return 0;
    }
    return 0;
}

static inline struct DogObject *func_020208f4_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return gDogManager->mDogs[i];
}

static inline struct Unk020208f4K *func_020208f4_inline2(struct DogObject *v1, s32 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return &v1->mSaveData->mUnk_90[(s16) i];
}

static inline s32 func_020208f4_inline3(struct DogObject *v1, s32 v2, s32 v3) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *v4 = func_020208f4_inline2(v1, i);

        if (v4 != NULL && v4->mUnk_00 == v2 && v4->mUnk_28 == v3) {
            return i;
        }
    }
    return -1;
}

static inline s32 func_020208f4_inline4(struct DogObject *v1, struct Unk020208f4K *v2) {
    struct Unk02023674B *v3;
    u16 v4;

    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->mUnk_00;
    if (v4 == 0) {
        return 0;
    }
    if (v2->mUnk_02 == 0) {
        return 0;
    }
    v3 = (v4 >= 0x4f && v4 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v4];
    return v2->mUnk_02 < data_02134fa8[v3->mUnk_02 - 1][v1->mSaveData->mUnk_10[3] - 1] ? 1 : 2;
}

static inline s32 func_020208f4_inline5(struct DogObject *v1) {
    if (v1->mUnk_f0 >= 4 && v1->mUnk_f0 <= 8) {
        return 1;
    }
    if (v1->mUnk_f0 == 0x57) {
        return 1;
    }
    if (v1->mState >= 0xf && v1->mState <= 0x4b) {
        return 1;
    }
    if (v1->mState >= 0x119 && v1->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline void func_020208f4_inline6(struct DogObject *v1, s16 v2) {
    v1->mUnk_a8 = 0;
    v1->mCounters.mUnk_12 = 0;
    v1->mUnk_f0 = v2;
    v1->mUnk_a5 = 0;
}

static inline void func_020208f4_inline7(struct DogObject *v1) {
    if (v1->mUnk_f0 == 4) {
        func_020208f4_inline6(v1, 0x6f);
        v1->mUnk_a3 = 0;
    }
    func_02022a80();
}

static inline s32 func_020208f4_inline8(s32 v1) {
    return v1 > 0 ? v1 : -v1;
}

static inline void func_020208f4_inline9(struct DogObject *v1, Vec3 *v2, Vec3 *v3) {
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;

    v4.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v4.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v4.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v5.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    v5.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    v5.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    v6.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    v6.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v6.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    *v2 = v1->mUnk_2dc;
    *v3 = *v2;
    func_01ff832c(gDogManager->mUnk_73c8, &v4, v2, v2);
    func_01ff832c(gDogManager->mUnk_73cc, &v5, v2, v2);
    func_01ff832c(gDogManager->mUnk_73d0, &v6, v2, v2);
    func_01ff832c(gDogManager->mUnk_73d4, &v4, v3, v3);
    func_01ff832c(gDogManager->mUnk_73d8, &v5, v3, v3);
    func_01ff832c(gDogManager->mUnk_73dc, &v6, v3, v3);
}

u16 data_02139ac0[5] = {0x1388, 0xfa0, 0xbb8, 0x7d0, 0x3e8};
char *data_02139ce4[6] = {
    data_02139b08, data_02139b18, data_02139b28, data_02139b38, data_02139b48, data_02139b58,
};
struct Unk01ffb34cG data_02139f0c[10] = {
    {0x1000, 0x80, 0x80},   {0x400, 0x80, 0x80},    {0x800, 0x100, 0x100},   {0x1000, 0x200, 0x200},
    {0x200, 0x40, 0x40},    {0x100, 0x20, 0x20},    {0x1000, 0x1000, 0x19a}, {0x1000, 0x1000, 0x334},
    {0x1000, 0x19a, 0x19a}, {0x1000, 0x334, 0x334},
};
struct Unk01ffb34cF *data_02139b68[4] = {0, data_0213a7d0, data_0213a07c, data_02139f84};
s16 data_0213a100[9][9] = {{-1, 559, 563, 565, 569, 573, 574, 581, 582}, {551, -1, 564, 565, 569, 573, 574, 581, 582},
                           {552, 562, -1, 565, 569, 573, 574, 581, 582}, {553, 559, 563, -1, 570, 575, 576, 583, 584},
                           {554, 559, 563, 566, -1, 577, 578, 583, 584}, {555, 559, 563, 567, 571, -1, 578, 583, 584},
                           {556, 559, 563, 568, 572, 577, -1, 583, 584}, {557, 559, 563, 567, 571, 579, 578, -1, 584},
                           {558, 559, 563, 568, 572, 577, 580, 583, -1}};
s16 data_0213a25c[9][15] = {{548, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                            {548, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                            {548, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                            {548, 239, 180, 181, 187, 194, 195, 204, 205, 222, 223, 226, 227, 230, 231},
                            {548, 175, 184, 185, 240, 196, 197, 208, 209, 222, 223, 226, 227, 230, 231},
                            {548, 176, 184, 185, 190, 198, 199, 241, 213, 222, 223, 226, 227, 230, 231},
                            {548, 177, 184, 185, 191, 198, 199, 212, 242, 222, 223, 226, 227, 230, 231},
                            {548, 176, 184, 185, 190, 198, 199, 579, 213, 222, 223, 226, 227, 243, 231},
                            {548, 177, 184, 185, 191, 198, 199, 212, 580, 222, 223, 226, 227, 230, 244}};
char data_02139c84[] = "Tan_breath_st_a.nsbca";
s16 data_0213a36c[15][9] = {
    {0, 559, 563, 565, 569, 573, 574, 581, 582},   {553, 559, 563, 1, 570, 575, 576, 583, 584},
    {161, 559, 563, 173, 187, 206, 213, 583, 584}, {162, 559, 563, 174, 187, 212, 207, 583, 584},
    {554, 559, 563, 566, 4, 577, 578, 583, 584},   {164, 559, 563, 175, 188, 210, 213, 583, 584},
    {165, 559, 563, 175, 189, 212, 211, 583, 584}, {555, 559, 563, 567, 571, 7, 578, 583, 584},
    {556, 559, 563, 568, 572, 577, 8, 583, 584},   {168, 559, 563, 176, 190, 214, 213, 583, 584},
    {169, 559, 563, 177, 191, 212, 215, 583, 584}, {166, 559, 563, 176, 190, 216, 213, 583, 584},
    {167, 559, 563, 177, 191, 212, 217, 583, 584}, {557, 559, 563, 567, 571, 579, 578, 13, 584},
    {558, 559, 563, 568, 572, 577, 580, 583, 14}};
struct Unk0213b3e0 data_0213b3e0[612] = {
    {0, 30, 1, 0, 1, 0},     {0, 60, 1, 0, 1, 0},     {66, 10, 1, 0, 1, 0},    {67, 10, 1, 0, 1, 0},
    {69, 10, 1, 0, 1, 0},    {68, 10, 1, 0, 1, 0},    {1, 100, 1, 2, 1, 0},    {1, 60, 1, 0, 1, 0},
    {3, 30, 1, 0, 1, 0},     {3, 60, 1, 0, 1, 0},     {71, 10, 1, 0, 0, 0},    {70, 10, 1, 0, 0, 0},
    {73, 10, 1, 0, 0, 0},    {72, 10, 1, 0, 0, 0},    {71, 10, -1, 1, 0, 0},   {70, 10, -1, 1, 0, 0},
    {6, 10, 1, 0, 0, 0},     {4, 10, 1, 0, 0, 0},     {7, 10, 1, 0, 0, 0},     {8, 5, 1, 0, 0, 0},
    {11, 5, 1, 0, 0, 0},     {9, 5, 1, 0, 0, 0},      {10, 5, 1, 0, 0, 0},     {9, 5, 1, 0, 0, 0},
    {9, 5, 1, 0, 0, 0},      {87, 10, 1, 0, 0, 0},    {87, 60, 1, 0, 0, 0},    {88, 10, 1, 0, 0, 0},
    {88, 60, 1, 0, 0, 0},    {91, 10, 1, 0, 0, 0},    {90, 10, 1, 0, 0, 0},    {89, 10, 1, 0, 0, 0},
    {96, 10, 1, 0, 0, 0},    {98, 5, 1, 0, 0, 0},     {97, 5, 1, 0, 0, 0},     {100, 2, 1, 0, 0, 0},
    {99, 2, 1, 0, 0, 0},     {98, 20, -1, 1, 0, 0},   {97, 20, -1, 1, 0, 0},   {123, 30, 1, 0, 0, 1},
    {161, 30, 1, 0, 0, 2},   {159, 30, 1, 0, 0, 3},   {123, 60, 1, 0, 0, 1},   {161, 60, 1, 0, 0, 2},
    {159, 60, 1, 0, 0, 3},   {123, 150, 1, 0, 0, 1},  {161, 150, 1, 0, 0, 2},  {159, 150, 1, 0, 0, 3},
    {143, 10, 1, 0, 0, 1},   {145, 10, 1, 0, 0, 1},   {147, 10, 1, 0, 0, 1},   {149, 10, 1, 0, 0, 1},
    {152, 5, 1, 0, 0, 1},    {151, 5, 1, 0, 0, 1},    {154, 2, 1, 0, 0, 1},    {153, 2, 1, 0, 0, 1},
    {152, 20, -1, 1, 0, 1},  {151, 20, -1, 1, 0, 1},  {193, 10, 1, 0, 0, 2},   {191, 10, 1, 0, 0, 3},
    {197, 10, 1, 0, 0, 2},   {195, 10, 1, 0, 0, 3},   {193, 10, -1, 1, 0, 2},  {191, 10, -1, 1, 0, 3},
    {181, 10, 1, 0, 0, 2},   {179, 10, 1, 0, 0, 3},   {189, 10, 1, 0, 0, 2},   {187, 10, 1, 0, 0, 3},
    {177, 10, 1, 0, 0, 2},   {175, 10, 1, 0, 0, 3},   {185, 10, 1, 0, 0, 2},   {183, 10, 1, 0, 0, 3},
    {177, 10, -1, 1, 0, 2},  {175, 10, -1, 1, 0, 3},  {185, 10, -1, 1, 0, 2},  {183, 10, -1, 1, 0, 3},
    {207, 30, 1, 0, 0, 4},   {241, 30, 1, 0, 0, 5},   {239, 30, 1, 0, 0, 6},   {207, 60, 1, 0, 0, 4},
    {216, 10, 1, 0, 0, 4},   {217, 10, 1, 0, 0, 4},   {218, 10, 1, 0, 0, 4},   {220, 5, 1, 0, 0, 4},
    {219, 5, 1, 0, 0, 4},    {222, 2, 1, 0, 0, 4},    {221, 2, 1, 0, 0, 4},    {220, 20, -1, 1, 0, 4},
    {219, 20, -1, 1, 0, 4},  {209, 100, 1, 0, 0, 4},  {244, 100, 1, 0, 0, 5},  {243, 100, 1, 0, 0, 6},
    {247, 10, 1, 0, 0, 5},   {245, 10, 1, 0, 0, 6},   {251, 10, 1, 0, 0, 5},   {249, 10, 1, 0, 0, 6},
    {247, 10, -1, 0, 0, 5},  {245, 10, -1, 0, 0, 6},  {255, 10, 1, 0, 0, 5},   {253, 10, 1, 0, 0, 6},
    {259, 10, 1, 0, 0, 5},   {257, 10, 1, 0, 0, 6},   {255, 10, -1, 1, 0, 5},  {253, 10, -1, 1, 0, 6},
    {276, 30, 1, 0, 0, 7},   {275, 30, 1, 0, 0, 8},   {313, 30, 1, 0, 0, 9},   {311, 30, 1, 0, 0, 10},
    {327, 30, 1, 0, 0, 11},  {325, 30, 1, 0, 0, 12},  {276, 20, 1, 0, 0, 7},   {275, 20, 1, 0, 0, 8},
    {276, 400, 1, 0, 0, 7},  {275, 400, 1, 0, 0, 8},  {282, 2000, 1, 0, 0, 7}, {281, 2000, 1, 0, 0, 8},
    {284, 2000, 1, 0, 0, 7}, {283, 2000, 1, 0, 0, 8}, {291, 10, 1, 0, 0, 7},   {293, 10, 1, 0, 0, 8},
    {295, 10, 1, 0, 0, 7},   {298, 10, 1, 0, 0, 8},   {296, 10, 1, 0, 0, 7},   {297, 10, 1, 0, 0, 8},
    {288, 5, 1, 0, 0, 7},    {287, 5, 1, 0, 0, 8},    {290, 100, 1, 0, 0, 7},  {289, 100, 1, 0, 0, 8},
    {288, 5, -1, 1, 0, 7},   {287, 5, -1, 1, 0, 8},   {282, 100, 1, 0, 0, 7},  {281, 100, 1, 0, 0, 8},
    {470, 30, 1, 2, 1, 0},   {474, 30, 1, 2, 1, 0},   {475, 30, 1, 2, 1, 0},   {476, 30, 1, 2, 1, 0},
    {477, 30, 1, 2, 1, 0},   {478, 30, 1, 2, 1, 0},   {479, 10, 1, 0, 1, 0},   {472, 30, 1, 0, 1, 0},
    {522, 20, 1, 28, 0, 0},  {480, 15, 1, 0, 1, 0},   {4, 10, -1, 1, 0, 0},    {7, 10, -1, 1, 0, 0},
    {8, 5, -1, 1, 0, 0},     {101, 20, 1, 0, 0, 0},   {102, 20, 1, 2, 0, 0},   {103, 5, 1, 0, 0, 0},
    {104, 5, 1, 0, 0, 0},    {106, 10, 1, 0, 0, 0},   {107, 20, 1, 0, 0, 0},   {108, 5, 1, 0, 0, 0},
    {109, 20, 1, 0, 0, 0},   {110, 10, 1, 0, 0, 0},   {118, 20, 1, 0, 0, 0},   {119, 20, 1, 0, 0, 0},
    {119, 20, 1, 23, 0, 0},  {119, 20, 1, 61, 0, 0},  {119, 20, 1, 80, 0, 0},  {120, 20, 1, 0, 0, 0},
    {21, 20, 1, 0, 0, 0},    {102, 20, 2, 2, 0, 0},   {537, 20, 1, 0, 0, 0},   {115, 10, 1, 0, 0, 0},
    {116, 10, 1, 0, 0, 0},   {117, 10, 1, 0, 0, 0},   {513, 10, 1, 48, 0, 0},  {513, 10, 1, 0, 0, 0},
    {530, 10, 1, 0, 0, 0},   {106, 10, 1, 0, 0, 0},   {109, 10, 1, 0, 0, 0},   {119, 10, 1, 0, 0, 0},
    {0, 10, 1, 0, 1, 0},     {4, 10, 1, 0, 0, 0},     {101, 10, 1, 0, 0, 0},   {115, 10, 1, 0, 0, 0},
    {14, 10, 1, 0, 0, 0},    {15, 10, 1, 0, 0, 0},    {263, 5, 2, 0, 0, 0},    {261, 5, 2, 0, 0, 0},
    {543, 30, 1, 0, 0, 0},   {547, 60, 1, 0, 0, 1},   {549, 60, 1, 0, 0, 4},   {545, 60, 1, 0, 0, 0},
    {559, 60, 1, 0, 0, 1},   {561, 60, 1, 0, 0, 4},   {557, 60, 1, 0, 0, 0},   {555, 30, 1, 0, 0, 0},
    {555, 10, 1, 23, 0, 0},  {0, 10, 1, 0, 1, 0},     {522, 10, 1, 0, 1, 0},   {3, 60, 1, 0, 0, 0},
    {0, 20, 1, 0, 0, 0},     {14, 10, 1, 0, 0, 0},    {15, 10, 1, 0, 0, 0},    {382, 5, 1, 0, 0, 0},
    {381, 5, 1, 0, 0, 0},    {69, 20, 1, 0, 0, 0},    {68, 20, 1, 0, 0, 0},    {74, 20, 1, 0, 0, 0},
    {67, 20, 1, 0, 0, 0},    {7, 60, 1, 0, 0, 0},     {121, 60, 1, 0, 0, 1},   {571, 20, 1, 0, 0, 1},
    {563, 20, 1, 0, 0, 1},   {385, 5, 1, 0, 0, 1},    {383, 5, 1, 0, 0, 1},    {567, 20, 1, 0, 0, 1},
    {565, 20, 1, 0, 0, 1},   {569, 20, 1, 0, 0, 1},   {569, 20, 2, 0, 0, 1},   {573, 60, 1, 0, 0, 1},
    {603, 20, -1, 1, 0, 1},  {597, 20, 1, 0, 0, 1},   {595, 20, 1, 0, 0, 1},   {583, 20, 1, 0, 0, 4},
    {575, 20, 1, 0, 0, 4},   {579, 20, 1, 2, 0, 4},   {577, 20, 1, 2, 0, 4},   {581, 20, 1, 2, 0, 4},
    {581, 20, 2, 2, 0, 4},   {585, 60, 1, 0, 0, 4},   {603, 20, 1, 0, 0, 4},   {601, 20, -1, 1, 0, 4},
    {599, 20, -1, 1, 0, 4},  {589, 20, 1, 0, 0, 7},   {593, 20, 1, 2, 0, 7},   {597, 20, -1, 1, 0, 7},
    {601, 20, 1, 0, 0, 7},   {607, 20, 1, 0, 0, 7},   {587, 20, 1, 0, 0, 8},   {591, 20, 1, 2, 0, 8},
    {595, 20, -1, 1, 0, 8},  {599, 20, 1, 0, 0, 8},   {605, 20, 1, 0, 0, 8},   {444, 10, 1, 0, 0, 0},
    {516, 10, 1, 0, 0, 0},   {509, 30, 1, 0, 0, 0},   {511, 30, 1, 0, 0, 0},   {505, 30, 1, 0, 0, 0},
    {507, 30, 1, 0, 0, 0},   {431, 30, 1, 0, 0, 0},   {435, 30, 1, 0, 0, 0},   {535, 30, 1, 0, 0, 0},
    {536, 30, 1, 0, 0, 0},   {610, 10, 1, 0, 0, 13},  {609, 10, 1, 0, 0, 14},  {343, 20, 1, 0, 0, 13},
    {344, 20, 1, 0, 0, 14},  {613, 10, 1, 51, 0, 7},  {613, 10, 1, 0, 0, 8},   {612, 25, 1, 0, 0, 7},
    {611, 25, 1, 0, 0, 8},   {613, 10, 1, 70, 0, 7},  {613, 10, 1, 21, 0, 8},  {613, 10, 1, 51, 0, 7},
    {613, 10, 1, 0, 0, 8},   {614, 10, 1, 0, 0, 13},  {362, 5, 1, 0, 0, 13},   {363, 5, 1, 0, 0, 14},
    {364, 5, 1, 0, 0, 13},   {365, 5, 1, 0, 0, 14},   {281, 30, 1, 0, 0, 7},   {282, 30, 1, 0, 0, 8},
    {279, 10, 1, 6, 0, 7},   {280, 10, 1, 6, 0, 8},   {350, 3, 1, 0, 0, 13},   {349, 3, 1, 0, 0, 14},
    {337, 10, 1, 0, 0, 7},   {335, 10, 1, 0, 0, 8},   {397, 10, 1, 0, 0, 1},   {399, 10, 1, 0, 0, 1},
    {401, 10, 1, 0, 0, 1},   {431, 10, 1, 0, 1, 0},   {433, 10, 1, 0, 1, 0},   {74, 10, 1, 0, 1, 0},
    {610, 5, -1, 18, 0, 0},  {609, 5, -1, 18, 0, 0},  {610, 5, -1, 1, 0, 0},   {609, 5, -1, 1, 0, 0},
    {498, 10, 1, 0, 0, 0},   {440, 10, 1, 0, 0, 0},   {442, 10, 1, 0, 0, 0},   {443, 10, 1, 0, 0, 0},
    {396, 10, 1, 0, 0, 0},   {439, 10, 1, 0, 0, 0},   {514, 10, 1, 0, 0, 0},   {435, 10, 1, 0, 0, 0},
    {436, 30, 1, 0, 0, 0},   {437, 5, 1, 0, 0, 0},    {438, 5, 1, 0, 0, 0},    {567, 10, 1, 51, 0, 1},
    {522, 10, 1, 0, 0, 0},   {464, 10, 1, 0, 0, 0},   {466, 10, 1, 0, 0, 0},   {464, 10, -1, 1, 0, 0},
    {361, 10, -1, 1, 0, 13}, {361, 10, 1, 0, 0, 14},  {358, 10, 1, 0, 0, 13},  {357, 10, 1, 0, 0, 14},
    {493, 10, 1, 0, 0, 0},   {492, 10, 1, 0, 0, 0},   {495, 10, 1, 0, 0, 0},   {494, 10, 1, 0, 0, 0},
    {497, 10, 1, 0, 0, 0},   {496, 10, 1, 0, 0, 0},   {488, 10, 1, 0, 0, 0},   {490, 10, 1, 0, 0, 0},
    {488, 10, -1, 1, 0, 0},  {499, 10, 1, 0, 0, 0},   {501, 10, 1, 0, 0, 0},   {499, 10, -1, 1, 0, 0},
    {468, 20, 1, 0, 0, 0},   {610, 20, 1, 0, 0, 13},  {609, 20, 1, 0, 0, 14},  {346, 60, 1, 0, 0, 13},
    {344, 60, 1, 0, 0, 13},  {21, 10, 1, 0, 0, 0},    {32, 5, 1, 0, 0, 0},     {22, 5, 1, 0, 0, 0},
    {23, 5, 1, 0, 0, 0},     {24, 5, 1, 0, 0, 0},     {25, 5, 1, 0, 0, 0},     {27, 5, 1, 0, 0, 0},
    {28, 5, 1, 0, 0, 0},     {26, 5, 1, 0, 0, 1},     {31, 5, 1, 0, 0, 0},     {516, 10, 1, 0, 0, 0},
    {524, 10, 1, 0, 0, 0},   {513, 10, 1, 0, 0, 0},   {518, 10, 1, 0, 0, 0},   {526, 10, 1, 0, 0, 0},
    {528, 10, 1, 0, 0, 0},   {123, 10, 1, 0, 0, 1},   {29, 10, 1, 0, 0, 0},    {458, 5, 1, 0, 0, 0},
    {460, 5, 1, 0, 0, 0},    {462, 5, 1, 0, 0, 0},    {482, 10, 1, 0, 0, 0},   {484, 10, 1, 0, 0, 0},
    {521, 10, 1, 0, 0, 0},   {520, 10, 1, 0, 0, 0},   {431, 30, 1, 0, 1, 0},   {511, 10, 1, 0, 0, 0},
    {103, 10, 1, 0, 0, 0},   {537, 30, 1, 0, 0, 0},   {538, 30, 1, 0, 0, 0},   {539, 30, 1, 0, 0, 0},
    {374, 5, 1, 0, 0, 0},    {375, 5, 1, 0, 0, 0},    {378, 5, 1, 0, 0, 0},    {380, 5, 1, 0, 0, 0},
    {377, 5, 1, 0, 0, 0},    {379, 5, 1, 0, 0, 0},    {485, 60, 1, 0, 0, 0},   {486, 60, 1, 0, 0, 1},
    {503, 5, 1, 0, 0, 0},    {509, 5, 1, 0, 0, 0},    {514, 5, 1, 0, 0, 0},    {511, 5, 1, 0, 0, 0},
    {505, 5, 1, 0, 0, 0},    {507, 5, 1, 0, 0, 0},    {530, 5, 1, 0, 0, 0},    {14, 10, 1, 0, 0, 0},
    {15, 10, 1, 0, 0, 0},    {16, 10, 1, 0, 0, 0},    {18, 10, 1, 0, 0, 0},    {20, 10, 1, 0, 0, 0},
    {344, 120, 1, 0, 0, 0},  {521, 10, 1, 0, 1, 0},   {520, 10, 1, 0, 1, 0},   {21, 5, 1, 27, 0, 0},
    {32, 5, 1, 0, 0, 0},     {513, 5, 1, 0, 0, 0},    {458, 5, 1, 0, 0, 0},    {540, 60, 1, 0, 0, 4},
    {540, 60, 1, 0, 0, 4},   {541, 10, 1, 0, 0, 0},   {531, 20, 1, 2, 1, 0},   {533, 20, 1, 2, 1, 4},
    {535, 20, 1, 0, 1, 4},   {536, 20, 1, 0, 1, 4},   {444, 10, 1, 0, 0, 0},   {446, 10, 1, 0, 0, 0},
    {448, 10, 1, 0, 0, 0},   {450, 10, 1, 0, 0, 0},   {452, 10, 1, 0, 0, 0},   {454, 10, 1, 0, 0, 0},
    {456, 10, 1, 0, 0, 0},   {0, 100, 1, 0, 1, 0},    {207, 100, 1, 0, 1, 0},  {207, 100, 1, 0, 1, 0},
    {207, 100, 1, 0, 1, 0},  {344, 20, 1, 0, 0, 13},  {343, 20, 1, 0, 0, 14},  {344, 100, 1, 0, 0, 13},
    {343, 100, 1, 0, 0, 14}, {346, 400, 1, 0, 0, 13}, {345, 400, 1, 0, 0, 14}, {348, 400, 1, 0, 0, 13},
    {347, 400, 1, 0, 0, 14}, {360, 10, 1, 0, 0, 13},  {359, 10, 1, 0, 0, 14},  {0, 1, 1, 0, 0, 0},
    {356, 10, 1, 0, 0, 13},  {355, 10, 1, 0, 0, 14},  {352, 100, 1, 0, 0, 13}, {351, 100, 1, 0, 0, 14},
    {354, 30, 1, 0, 0, 13},  {353, 30, 1, 0, 0, 14},  {346, 30, 1, 0, 0, 13},  {345, 30, 1, 0, 0, 14},
    {348, 30, 1, 0, 0, 13},  {347, 30, 1, 0, 0, 14},  {78, 2000, 1, 0, 0, 0},  {77, 2000, 1, 0, 0, 0},
    {56, 5, 1, 0, 0, 0},     {57, 5, 1, 0, 0, 0},     {76, 5, 1, 0, 0, 0},     {75, 5, 1, 0, 0, 0},
    {78, 40, 1, 0, 1, 0},    {77, 40, 1, 0, 1, 0},    {76, 5, -1, 1, 0, 0},    {75, 5, -1, 1, 0, 0},
    {58, 5, 1, 0, 0, 0},     {59, 5, 1, 0, 0, 0},     {93, 5, 1, 0, 0, 0},     {92, 5, 1, 0, 0, 0},
    {95, 30, 1, 0, 0, 0},    {94, 30, 1, 0, 0, 0},    {93, 5, -1, 1, 0, 0},    {92, 5, -1, 1, 0, 0},
    {84, 5, 1, 0, 0, 0},     {83, 5, 1, 0, 0, 0},     {84, 5, -1, 1, 0, 0},    {83, 5, -1, 1, 0, 0},
    {127, 5, 1, 0, 0, 1},    {125, 5, 1, 0, 0, 1},    {131, 5, 1, 0, 0, 1},    {129, 5, 1, 0, 0, 1},
    {135, 30, 1, 0, 0, 1},   {133, 30, 1, 0, 0, 1},   {131, 5, -1, 27, 0, 1},  {129, 5, -1, 27, 0, 1},
    {139, 5, 1, 0, 0, 1},    {137, 5, 1, 0, 0, 1},    {142, 30, 1, 0, 0, 1},   {141, 30, 1, 0, 0, 1},
    {139, 5, -1, 38, 0, 1},  {137, 5, -1, 38, 0, 1},  {173, 5, 1, 0, 0, 3},    {135, 150, 1, 0, 0, 1},
    {142, 150, 1, 0, 0, 1},  {211, 5, 1, 0, 0, 4},    {210, 5, 1, 0, 0, 4},    {213, 5, 1, 0, 0, 4},
    {212, 5, 1, 0, 0, 4},    {215, 30, 1, 0, 0, 4},   {214, 30, 1, 0, 0, 4},   {213, 5, -1, 1, 0, 4},
    {212, 5, -1, 1, 0, 4},   {278, 5, 1, 0, 0, 7},    {280, 5, 1, 0, 0, 7},    {277, 5, 1, 0, 0, 8},
    {279, 5, 1, 0, 0, 8},    {363, 5, 1, 0, 0, 13},   {362, 5, 1, 0, 0, 14},   {365, 5, 1, 0, 0, 13},
    {364, 5, 1, 0, 0, 14},   {369, 5, 1, 0, 0, 13},   {368, 5, 1, 0, 0, 13},   {367, 5, 1, 0, 0, 14},
    {366, 5, 1, 0, 0, 14},   {373, 30, 1, 0, 0, 13},  {372, 30, 1, 0, 0, 13},  {371, 30, 1, 0, 0, 14},
    {370, 30, 1, 0, 0, 14},  {369, 5, -1, 1, 0, 13},  {368, 5, -1, 1, 0, 13},  {367, 5, -1, 1, 0, 14},
    {366, 5, -1, 1, 0, 14},  {60, 100, 1, 0, 0, 0},   {61, 100, 1, 0, 0, 0},   {62, 5, 1, 0, 0, 0},
    {64, 5, 1, 0, 0, 0},     {63, 5, 1, 0, 0, 0},     {65, 5, 1, 0, 0, 0},     {410, 10, 1, 0, 0, 13},
    {409, 10, 1, 0, 0, 14},  {403, 10, 1, 0, 0, 1},   {406, 10, 1, 0, 0, 7},   {405, 10, 1, 0, 0, 8},
    {408, 10, 1, 0, 0, 13},  {407, 10, 1, 0, 0, 14},  {412, 10, 1, 0, 0, 0},   {411, 10, 1, 0, 0, 0},
    {417, 10, 1, 0, 0, 1},   {415, 10, 1, 0, 0, 1},   {424, 10, 1, 0, 0, 7},   {424, 10, 1, 0, 0, 7},
    {423, 10, 1, 0, 0, 8},   {423, 10, 1, 0, 0, 8},   {428, 10, 1, 0, 0, 13},  {428, 10, 1, 0, 0, 13},
    {427, 10, 1, 0, 0, 14},  {427, 10, 1, 0, 0, 14},  {414, 10, 1, 0, 0, 0},   {413, 10, 1, 0, 0, 0},
    {421, 10, 1, 0, 0, 1},   {419, 10, 1, 0, 0, 1},   {426, 10, 1, 0, 0, 7},   {426, 10, 1, 0, 0, 7},
    {425, 10, 1, 0, 0, 8},   {425, 10, 1, 0, 0, 8},   {430, 10, 1, 0, 0, 13},  {430, 10, 1, 0, 0, 13},
    {429, 10, 1, 0, 0, 14},  {429, 10, 1, 0, 0, 14},  {79, 20, 1, 0, 0, 0},    {85, 20, 1, 0, 0, 0},
    {121, 20, 1, 0, 0, 1},   {157, 20, 1, 0, 0, 2},   {155, 20, 1, 0, 0, 3},   {205, 20, -1, 1, 0, 4},
    {229, 20, 1, 0, 0, 5},   {227, 20, 1, 0, 0, 6},   {263, 20, 1, 0, 0, 7},   {261, 20, 1, 0, 0, 8},
    {301, 20, 1, 0, 0, 9},   {299, 20, 1, 0, 0, 10},  {341, 20, 1, 0, 0, 13},  {339, 20, 1, 0, 0, 14},
    {79, 20, -1, 1, 0, 0},   {82, 20, 1, 0, 0, 0},    {81, 20, 1, 0, 0, 0},    {86, 20, 1, 0, 0, 0},
    {85, 20, -1, 1, 0, 0},   {86, 20, -1, 1, 0, 0},   {121, 20, -1, 1, 0, 0},  {201, 20, 1, 0, 0, 2},
    {199, 20, 1, 0, 0, 3},   {199, 20, 2, 0, 0, 3},   {203, 20, 1, 0, 0, 4},   {269, 20, 1, 0, 0, 7},
    {267, 20, 1, 0, 0, 8},   {157, 20, -1, 1, 0, 0},  {155, 20, -1, 1, 0, 0},  {201, 20, -1, 1, 0, 1},
    {201, 20, -2, 1, 0, 1},  {199, 20, -1, 1, 0, 1},  {225, 20, 1, 0, 0, 5},   {223, 20, 1, 0, 0, 6},
    {273, 20, 1, 0, 0, 7},   {271, 20, 1, 0, 0, 8},   {205, 20, 1, 0, 0, 0},   {203, 20, -1, 1, 0, 1},
    {237, 20, 1, 0, 0, 5},   {235, 20, 1, 0, 0, 6},   {266, 20, 1, 0, 0, 7},   {265, 20, 1, 0, 0, 8},
    {229, 20, -1, 1, 0, 0},  {227, 20, -1, 1, 0, 0},  {225, 20, -1, 1, 0, 2},  {223, 20, -1, 1, 0, 3},
    {237, 20, -1, 1, 0, 4},  {235, 20, -1, 1, 0, 4},  {233, 20, 1, 0, 0, 7},   {231, 20, 1, 0, 0, 8},
    {305, 20, 1, 0, 0, 9},   {303, 20, 1, 0, 0, 10},  {323, 20, -1, 1, 0, 11}, {321, 20, -1, 1, 0, 12},
    {263, 20, -1, 1, 0, 0},  {261, 20, -1, 1, 0, 0},  {269, 20, -1, 1, 0, 1},  {267, 20, -1, 1, 0, 1},
    {273, 20, -1, 1, 0, 2},  {271, 20, -1, 1, 0, 3},  {266, 20, -1, 1, 0, 4},  {265, 20, -1, 1, 0, 4},
    {233, 20, -1, 1, 0, 5},  {231, 20, -1, 1, 0, 6},  {286, 20, 1, 0, 0, 8},   {285, 20, 1, 0, 0, 7},
    {309, 20, 1, 0, 0, 9},   {307, 20, 1, 0, 0, 10},  {316, 20, 1, 0, 0, 11},  {315, 20, 1, 0, 0, 12},
    {330, 100, 1, 0, 0, 13}, {329, 100, 1, 0, 0, 14}, {301, 20, -1, 1, 0, 0},  {299, 20, -1, 1, 0, 0},
    {305, 20, -1, 1, 0, 5},  {303, 20, -1, 1, 0, 6},  {309, 20, -1, 1, 0, 7},  {307, 20, -1, 1, 0, 8},
    {319, 20, -1, 1, 0, 11}, {317, 20, -1, 1, 0, 12}, {263, 20, -1, 1, 0, 0},  {261, 20, -1, 1, 0, 0},
    {323, 20, 1, 0, 0, 5},   {321, 20, 1, 0, 0, 6},   {319, 20, 1, 0, 0, 9},   {317, 20, 1, 0, 0, 10},
    {330, 20, -1, 1, 0, 7},  {329, 20, -1, 1, 0, 8},  {333, 20, 1, 0, 0, 0},   {331, 20, 1, 0, 0, 0},
    {335, 20, 1, 0, 0, 0},   {337, 20, 1, 0, 0, 0},   {12, 10, 1, 0, 1, 0},    {13, 10, 1, 0, 1, 0},
};
s16 data_02139ab4[5] = {0, 0xa, 0x11, 0xd, 0xf};
u16 data_02139be4[9] = {200, 100, 300, 100, 900, 200, 200, 900, 900};
char data_02139b48[] = "wink_e.nsbtp";
char data_02139b28[] = "wink_c.nsbtp";
s16 data_02139aa8[5] = {-1, 0, 1, 1, 1};
s32 data_02139d70[9] = {0, 0, 0, 1, 4, 7, 8, 13, 14};
s32 data_02139ffc[32] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
                         1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0};
struct Unk0213aa1c data_0213aa1c[25] = {
    {0xe66,
     0x1000,
     0x799,
     0x555,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x10c9, -0x5df, 0},
     0x862,
     0x4b0,
     0x44c,
     0x640},
    {0xccc,
     0xccc,
     0x747,
     0x3bb,
     1,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xb33, 0x8f6, 0x966},
     {0x4c, 0x351, 0},
     {0xc31, -0x3e3, 0},
     0x5ec,
     0x3e8,
     0x3e8,
     0x5dc},
    {0x8cc,
     0x1000,
     0x75a,
     0x555,
     0,
     3,
     1,
     2,
     1,
     {0},
     {{0x362d, 0x2000, -0x5b0}, {0, 0, 0}, {0x1500, 0xf00, 0x1b7b}},
     0,
     0x8000,
     0xfbf4,
     {0},
     {0xccc, 0xe66, 0x1000},
     {-0x195, 0x3ae, 0},
     {0xdf0, -0x3ec, 0},
     0x733,
     0x5dc,
     0x44c,
     0x578},
    {0x1333,
     0x1000,
     0x63d,
     0x555,
     0,
     0,
     0,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xfde8,
     {0},
     {0xe66, 0xe66, 0x1000},
     {0x51, 0x287, 0},
     {0xddf, -0x4dd, 0},
     0x5e7,
     0x578,
     0x4b0,
     0x640},
    {0x1000,
     0x1000,
     0x226,
     0x3bb,
     0,
     2,
     0,
     2,
     2,
     {0},
     {{0x21c8, 0x300f, 0x37ac}, {0, 0x1500, 0x4000}, {0x71ac, 0x4915, 0x6a10}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0xe66, 0xdeb, 0xf5c},
     {-0x199, 0x200, 0},
     {0x1000, -0x3ae, 0},
     0x5ae,
     0x4b0,
     0x3e8,
     0x5dc},
    {0xccc,
     0x1000,
     0x6f6,
     0x333,
     0,
     0,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xfc31,
     {0},
     {0x104c, 0x1000, 0xd99},
     {-0x199, 0x251, 0},
     {0x10cd, -0x45a, 0},
     0xa08,
     0x640,
     0x5dc,
     0x6a4},
    {0xc00,
     0x1000,
     0x68f,
     0x3bb,
     0,
     1,
     0,
     2,
     2,
     {0},
     {{0x21c8, 0x300f, 0x37ac}, {0, 0x1500, 0x4000}, {0x71ac, 0x4915, 0x6a10}},
     0,
     0x8000,
     0xfa00,
     {0},
     {0xb33, 0xd99, 0x1000},
     {-0x199, 0x347, 0},
     {0xde3, -0x360, 0},
     0x4a8,
     0x4b0,
     0x44c,
     0x76c},
    {0x14cc,
     0x1000,
     0x517,
     0x800,
     0,
     3,
     0,
     2,
     3,
     {0},
     {{-0x3111, -0xe38, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0x1000, 0xf38, 0x9a3},
     {-0x215, 0x1c2, 0},
     {0x10a4, -0x3cb, 0},
     0x6d1,
     0x3e8,
     0x320,
     0x4b0},
    {0xd99,
     0x1000,
     0x800,
     0x555,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xf59, 0x104c, 0x104c},
     {-0x170, 0x199, 0},
     {0x1062, -0x764, 0},
     0x5fc,
     0x578,
     0x44c,
     0x6a4},
    {0xe66,
     0xccc,
     0x4c0,
     0x19a,
     1,
     3,
     0,
     0,
     0,
     {0},
     {{-0x549f, 0, 0}, {-0x549f, 0, 0}, {-0x549f, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x7f8, 0xad3, 0xb8a},
     {-0x1eb, 0x2cc, 0},
     {0xaf2, -0x4cd, 0},
     0x4cd,
     0x384,
     0x44c,
     0x5dc},
    {0xc00,
     0x1000,
     0x656,
     0x666,
     0,
     3,
     0,
     0,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf494,
     {0},
     {0xe28, 0xbad, 0x8ec},
     {-0x66, 0x178, 0},
     {0xdd7, -0x425, 0},
     0x4fa,
     0x384,
     0x384,
     0x514},
    {0xc00,
     0x1000,
     0xa66,
     0x555,
     0,
     1,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xc7e, 0xf95, 0x13a1},
     {-0x17d, 0x345, 0},
     {0xf68, -0x4e1, 0},
     0x6e9,
     0x640,
     0x5dc,
     0x708},
    {0xa66,
     0x1000,
     0x44c,
     0x400,
     0,
     2,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x10c6, 0x10c6, 0x1494},
     {-0x17d, 0xe3, 0},
     {0x1000, -0x754, 0},
     0x6a8,
     0x44c,
     0x44c,
     0x708},
    {0xe66,
     0x1000,
     0x800,
     0x400,
     0,
     1,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x18a0, 0xe28, 0x141b},
     {0x345, 0, 0},
     {0xf17, -0x87b, 0},
     0x666,
     0x578,
     0x4b0,
     0x834},
    {0x1333,
     0x1000,
     0x585,
     0x555,
     0,
     0,
     1,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xfde8,
     {0},
     {0xe65, 0xe65, 0x1000},
     {-0xe4, 0x287, 0},
     {0xf0a, -0x4a4, 0},
     0x6b8,
     0x578,
     0x514,
     0x5dc},
    {0xb33,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0xa66,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x4cd,
     0x555,
     0,
     1,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x14cc, 0xf59, 0x1000},
     {0x17d, 0x476, 0},
     {0x10a4, -0x47b, 0},
     0x6d1,
     0x4b0,
     0x44c,
     0x708},
    {0x1000,
     0x1000,
     0x99a,
     0x800,
     0,
     1,
     0,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xfd24,
     {0},
     {0x1494, 0xc41, 0xccc},
     {0x345, 0x1c2, 0},
     {0xeac, -0x5f0, 0},
     0x748,
     0x4b0,
     0x4b0,
     0x5dc},
    {0x1333,
     0x1000,
     0x3eb,
     0x6ef,
     0,
     0,
     0,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0,
     {0},
     {0xcbb, 0xd16, 0xbc7},
     {-0x215, 0x3ad, 0},
     {0xf33, -0x4f6, 0},
     0x614,
     0x44c,
     0x3e8,
     0x514},
    {0x1333,
     0x1000,
     0x4c0,
     0x266,
     0,
     2,
     0,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0xbe5, 0x984, 0xa59},
     {-0x215, 0x1c1, 0},
     {0xe66, -0x47b, 0},
     0x63d,
     0x384,
     0x384,
     0x546},
    {0x1199,
     0x1000,
     0x2f1,
     0x777,
     0,
     2,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf862,
     {0},
     {0xd53, 0xb8a, 0xe65},
     {-0x2ad, 0x2ad, 0},
     {0x1000, -0x452, 0},
     0x6e1,
     0x44c,
     0x3e8,
     0x5dc},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
};
s16 data_02139d94[5][6] = {
    {1, -1, 0, 0, 0, 0}, {2, 3, 4, -1, 0, 0}, {-1, 0, 0, 0, 0, 0}, {-1, 0, 0, 0, 0, 0}, {-1, 0, 0, 0, 0, 0}};
void (*data_0213a1a4[46])(void *) = {
    0,
    (void (*)(void *)) func_0202ba94,
    (void (*)(void *)) func_0202ba40,
    (void (*)(void *)) func_0202b9ec,
    (void (*)(void *)) func_0202b904,
    (void (*)(void *)) func_0202b090,
    (void (*)(void *)) func_0202a9cc,
    (void (*)(void *)) func_0202bdb0,
    (void (*)(void *)) func_0202bd94,
    (void (*)(void *)) func_0202bd78,
    (void (*)(void *)) func_0202bd5c,
    (void (*)(void *)) func_0202bd40,
    (void (*)(void *)) func_0202bd24,
    (void (*)(void *)) func_0202bd08,
    (void (*)(void *)) func_0202bcec,
    (void (*)(void *)) func_0202bcd0,
    (void (*)(void *)) func_0202bcb4,
    (void (*)(void *)) func_0202bc98,
    (void (*)(void *)) func_0202bc7c,
    (void (*)(void *)) func_0202bc60,
    (void (*)(void *)) func_0202bc44,
    (void (*)(void *)) func_0202bc28,
    (void (*)(void *)) func_0202bc0c,
    (void (*)(void *)) func_0202bbf0,
    (void (*)(void *)) func_0202bbd4,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
u16 data_02139acc[5] = {0x1f40, 0x1b58, 0x1770, 0x1388, 0xfa0};
Vec3 data_02139ae4 = {0, 0xe66, 0x1800};
u8 data_02139e0c[7][9] = {
    {5, 4, 3, 2, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}, {4, 5, 1, 3, 2, 3, 1, 0, 0}, {4, 5, 2, 3, 1, 3, 1, 0, 0},
    {5, 4, 3, 2, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}, {3, 3, 3, 3, 3, 3, 3, 0, 0},
};
struct Unk01ffb34cI data_02139d50[8] = {
    {0, 1, 2}, {1, 1, 1}, {2, 1, 1}, {0, 1, 0}, {0, 1, 0}, {3, 1, 2}, {4, 1, 0}, {5, 1, 0},
};

void func_020208f4(void) {
    s32 v1;
    s16 i;
    struct DogObject *v2;

    v1 = func_020a5d54();
    if (gDogManager->mUnk_24 != 0) {
        gDogManager->mUnk_24--;
    }
    switch (gDogManager->mUnk_0d) {
        case 1:
            if (gDogManager->mUnk_0b != 0) {
                if (v1 == -1) {
                    for (i = 0; i < 3; i++) {
                        v2 = func_020208f4_inline(i);
                        if (v2 != NULL) {
                            func_0209582c(v2->mDogIndex, v2->mUnk_940);
                            func_020957b8(i, 1);
                        } else {
                            func_0209582c(i, 0);
                            func_020957b8(i, 0);
                        }
                    }
                } else {
                    for (i = 0; i < 3; i++) {
                        if (i == v1) {
                            v2 = func_020208f4_inline(i);
                            if (v2 != NULL) {
                                func_0209582c(v2->mDogIndex, v2->mUnk_944);
                                func_020957b8(i, 1);
                            } else {
                                func_0209582c(i, 0);
                                func_020957b8(i, 0);
                            }
                        } else {
                            func_0209582c(i, 0);
                            func_020957b8(i, 0);
                        }
                    }
                }
                v2 = func_020208f4_inline(v1);
                if (v2 != NULL && gDogManager->mUnk_1c[v2->mDogIndex] == 0 && v2->mConditionKind != 5) {
                    s32 v3 = func_02022e1c(v2, 0);
                    u8 v4 = v2->mUnk_a6;

                    if (v3 != 0) {
                        s32 v5 = func_020208f4_inline3(v2, v3, 0);
                        s32 v6 = func_020208f4_inline3(v2, v3, v4);
                        struct Unk020208f4K *v7 = func_020208f4_inline2(v2, v5);
                        struct Unk020208f4K *v8 = func_020208f4_inline2(v2, v6);

                        if (v8 != NULL) {
                            gDogManager->mUnk_0e = 0;
                        } else {
                            switch (func_020208f4_inline4(v2, v7)) {
                                case 0:
                                    gDogManager->mUnk_0e = 1;
                                    break;
                                case 1:
                                    gDogManager->mUnk_0e = 2;
                                    break;
                                case 2:
                                    if (v3 == 0x4f) {
                                        gDogManager->mUnk_0e = 1;
                                    } else {
                                        gDogManager->mUnk_0e = 0;
                                    }
                                    break;
                            }
                        }
                    } else {
                        gDogManager->mUnk_0e = 0;
                    }
                } else {
                    gDogManager->mUnk_0e = 0;
                }
            } else {
                for (i = 0; i < 3; i++) {
                    func_0209582c(i, 0);
                    func_020957b8(i, 0);
                }
            }
            break;
        case 2: {
            s32 v9 = func_02096930();
            s32 v10;

            v2 = func_020208f4_inline(gDogManager->mUnk_05);
            v10 = func_020208f4_inline5(v2);
            if (v10 == 0) {
                func_02096a6c();
            }
            switch (v9) {
                case -10:
                    break;
                case -9:
                case -8:
                    if (gDogManager->mUnk_24 == 0) {
                        func_02096a6c();
                    }
                    break;
                case -7:
                case -4:
                case -3:
                case -2:
                    if (v10 != 0) {
                        func_020208f4_inline6(v2, 6);
                        func_020208f4_inline7(v2);
                    }
                    gDogManager->mUnk_0f = 2;
                    gDogManager->mUnk_0d = 3;
                    break;
                case -1:
                default:
                    if (v10 != 0) {
                        s16 v11 = v2->mUnk_f6;
                        struct Unk020208f4K *v7 = func_020208f4_inline2(v2, v11);

                        switch (func_020208f4_inline4(v2, v7)) {
                            case 0: {
                                s16 i;
                                s32 v12 = 0;

                                for (i = 0; i < 20; i++) {
                                    if (func_020208f4_inline4(v2, func_020208f4_inline2(v2, i)) == 2 &&
                                        func_020956d0(v1, i) != 0) {
                                        v2->mUnk_f6 = i;
                                        func_020208f4_inline6(v2, 7);
                                        func_02022a80();
                                        v12 = 1;
                                        break;
                                    }
                                }
                                if (v12 == 0) {
                                    func_020230ec(v2);
                                    func_020208f4_inline6(v2, 5);
                                    gDogManager->mUnk_0f = 3;
                                }
                                break;
                            }
                            case 1:
                            case 2: {
                                struct Unk020208f4K *v8 = func_020208f4_inline2(v2, (s16) v9);

                                if (v8 != NULL) {
                                    if (((const struct Unk020208f4K *) v8)->mUnk_00 == v7->mUnk_00) {
                                        func_020239a4(v2, 1);
                                    } else if (func_020208f4_inline4(v2, v8) == 2) {
                                        v2->mUnk_f6 = v9;
                                        func_020208f4_inline6(v2, 7);
                                    } else {
                                        func_02023828(v2);
                                    }
                                } else if (func_020956d0(v1, v11) != 0) {
                                    func_020239a4(v2, 1);
                                } else {
                                    func_02023828(v2);
                                }
                                break;
                            }
                        }
                        func_020208f4_inline7(v2);
                    }
                    gDogManager->mUnk_0d = 3;
                    break;
            }
            break;
        }
        case 3:
            v2 = func_020208f4_inline(gDogManager->mUnk_05);
            if (func_020208f4_inline5(v2) == 0) {
                func_0209582c(v2->mDogIndex, v2->mUnk_944);
                v2->mUnk_f6 = -1;
                v2->mUnk_f4 = 0;
                v2->mUnk_a7 = 0;
                gDogManager->mUnk_24 = 0;
                gDogManager->mUnk_05 = -1;
                gDogManager->mUnk_0f = 0;
                gDogManager->mUnk_0d = 1;
            }
            break;
    }
    switch (gDogManager->mUnk_0c) {
        case 1: {
            Vec3 v13;
            Vec3 v14;
            s32 v9;

            v2 = func_020208f4_inline(gDogManager->mUnk_05);
            if (v2 == NULL) {
                return;
            }
            func_020208f4_inline9(v2, &v13, &v14);
            for (i = 0; i < 9; i++) {
                struct Unk02081174 *v15 = gDogManager->mUnk_73e0[i];

                if (v15 != NULL) {
                    if (i == 2) {
                        v15->mUnk_20.x = v14.x + v15->mUnk_18->mHeader->mPositionOffset.x;
                        v15->mUnk_20.y = v14.y + v15->mUnk_18->mHeader->mPositionOffset.y;
                        v15->mUnk_20.z = v14.z + v15->mUnk_18->mHeader->mPositionOffset.z;
                    } else {
                        v15->mUnk_20.x = v13.x + v15->mUnk_18->mHeader->mPositionOffset.x;
                        v15->mUnk_20.y = v13.y + v15->mUnk_18->mHeader->mPositionOffset.y;
                        v15->mUnk_20.z = v13.z + v15->mUnk_18->mHeader->mPositionOffset.z;
                    }
                }
            }
            v9 = func_02096930();
            switch (v9) {
                case -8:
                    gDogManager->mUnk_73e0[0]->mUnk_1c &= ~8;
                    gDogManager->mUnk_73e0[1]->mUnk_1c |= 8;
                    return;
                case -9:
                    gDogManager->mUnk_73e0[0]->mUnk_1c |= 8;
                    gDogManager->mUnk_73e0[1]->mUnk_1c &= ~8;
                    gDogManager->mUnk_73e0[4]->mUnk_5a = 0x79f;
                    gDogManager->mUnk_73e0[5]->mUnk_5a = 0x79f;
                    gDogManager->mUnk_73e0[6]->mUnk_5a = 0x79f;
                    return;
                default:
                    func_02022a80();
                    return;
            }
        }
        case 2:
            v2 = func_020208f4_inline(gDogManager->mUnk_07);
            if (v2 != NULL) {
                if (gDogManager->mUnk_2a == 0) {
                    return;
                }
                {
                    struct DogManager *v16 = gDogManager;

                    v16->mUnk_2a--;
                    if (v16->mUnk_2a == 0) {
                        func_02022a80();
                        return;
                    }
                }
                if (gDogManager->mUnk_0d == 1 && (data_02159e94->mUnk_82.mUnk_02 & 2) != 0 &&
                    (-data_02159e94->mUnk_86 > 0 ? -data_02159e94->mUnk_86 : data_02159e94->mUnk_86) < 20 &&
                    func_020208f4_inline8(-0x40 - data_02159e94->mUnk_88) < 15) {
                    func_02022020(gDogManager->mUnk_0a, gDogManager->mUnk_20);
                    return;
                }
                {
                    s16 j;
                    struct Unk020208f4M v17 = {{0, 0, 1}};
                    Vec3 v18[2];

                    func_0202285c(v2, &v18[0], &v18[1]);
                    for (j = 0; j < 3; j++) {
                        Vec3 *v19 = &v18[v17.mUnk_00[j]];
                        struct Unk02081174 *v15 = gDogManager->mUnk_73e0[j];

                        v15->mUnk_20.x = v19->x + v15->mUnk_18->mHeader->mPositionOffset.x;
                        v15->mUnk_20.y = v19->y + v15->mUnk_18->mHeader->mPositionOffset.y;
                        v15->mUnk_20.z = v19->z + v15->mUnk_18->mHeader->mPositionOffset.z;
                    }
                }
                return;
            }
            func_02022a80();
            return;
        case 3:
            v2 = func_020208f4_inline(gDogManager->mUnk_07);
            if (v2 != NULL) {
                if (gDogManager->mUnk_0d == 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
                    (data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
                    Vec3 v19;
                    struct Unk02081174 *v15;

                    func_02022810(&v19);
                    v15 = gDogManager->mUnk_73e0[0];
                    v15->mUnk_20.x = v19.x + v15->mUnk_18->mHeader->mPositionOffset.x;
                    v15->mUnk_20.y = v19.y + v15->mUnk_18->mHeader->mPositionOffset.y;
                    v15->mUnk_20.z = v19.z + v15->mUnk_18->mHeader->mPositionOffset.z;
                    return;
                }
                func_02022a80();
                return;
            }
            func_02022a80();
            return;
    }
}

char data_02139bf8[] = "Tan_taste_a.nsbca";
char data_02139b08[] = "wink_a.nsbtp";
char *data_02139ccc[6] = {data_02139a4c, data_02139c84, data_02139c5c, data_02139c9c, data_02139bf8, data_02139c0c};
s16 data_02139afc[6] = {60, 200, 60, 60, 60, 60};

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin

struct DogObject *func_01ffdb08(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return gDogManager->mDogs[a0];
}

static inline u16 func_01ffd8f8_inline(u16 a0) {
    s32 v1;

    v1 = gDogManager->mRandomSeed * 0x10dcd + 1;
    gDogManager->mRandomSeed = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline void func_01ffd8f8_inline2(struct DogObject *a0, u32 a1, s32 a2, s16 a3) {
    s8 v7;
    s32 v8;

    for (v7 = 0; v7 < 2; v7++) {
        v8 = data_02139c70[a1][v7];
        if (v8 == -1) {
            break;
        }
        func_0208aa80(&a0->mSound, v8, a2, a3 < 0);
    }
}

void func_01ffd8f8(struct DogObject *a0, s32 a1, void *a2, s32 a3, s32 a4, s16 a5, s32 a6, s16 a7, s16 a8) {
    struct Unk020c95fcV *v1;
    s32 v3;
    s32 v10;
    s16 v12;
    s16 *v11;

    v1 = &a0->mModelObject.mNsbcaAnims[(s16) a1];
    func_020c95fc(v1, a2);
    v1->mUnk_14.mUnk_08 = a5 << 0xc;
    v1->mUnk_14.mUnk_00 = a6;
    v3 = a7 + 1;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = a8;
    switch (v3) {
        case 1:
            break;
        case 0:
            v1->mUnk_14.mUnk_0c = a4 << 0xc;
            break;
        case 2:
            v1->mUnk_14.mUnk_0c = (s16) v1->mUnk_14.mUnk_04 << 0xc;
            break;
        case 3:
            if (a4 == -1) {
                a4 = func_01ffd8f8_inline(v1->mUnk_14.mUnk_04);
            }
            v1->mUnk_14.mUnk_0c = a4 << 0xc;
            break;
        default:
            v1->mUnk_14.mUnk_0c = a7 - 3 << 0xc;
            break;
    }
    func_01ffd8f8_inline2(a0, a1, a3, a5);
    v10 = data_02139d94[a1][0];
    v11 = (s16 *) ((u8 *) data_02139d94 + a1 * 12);
    v12 = 0;
    if (v10 == -1) {
        return;
    }
    do {
        if (a0->mUnk_17c[data_02139a84[v10]] == 0) {
            func_01ffd8f8(a0, v10, a2, a3, a4, a5, a6, a7, a8);
        }
        v10 = v11[v12];
        v12++;
    } while (v10 != -1);
}

static inline s32 func_01ffb34c_inline15(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED_S64(a0, a1);
}

static inline s32 func_01ffb34c_inline(struct DogObject *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mState >= 0xf && a0->mState <= 0x4b) {
        return 1;
    }
    if (a0->mState >= 0x119 && a0->mState <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_01ffb34c_inline2(struct DogObject *a0) {
    if (func_01ffb34c_inline(a0)) {
        return 0;
    }
    if (a0->mState >= 0x478 && a0->mState <= 0x47e) {
        return 0;
    }
    if (a0->mState >= 0x4c7 && a0->mState <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_01ffb34c_inline3(s32 a0) {
    enum { K0 } v1 = 0;

    if (a0 > 0xc && a0 < 0x6f) {
        v1 = 1;
    }
    return v1;
}

static inline u16 func_01ffb34c_inline16(void) {
    s32 v1;

    v1 = gDogManager->mRandomSeed * 0x10dcd + 1;
    gDogManager->mRandomSeed = v1;
    return v1 & 0xfff;
}

static inline s32 func_01ffb34c_inline4(s32 a0) {
    return func_01ffb34c_inline15((s16) func_01ffb34c_inline16(), data_02139afc[a0]);
}

static inline void func_01ffb34c_inline5(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_01ffb34c_inline6(void) {
    s8 i;
    s32 v1;

    if (func_020a5d38()) {
        v1 = 1;
        for (i = 0; i < 3; i++) {
            if (func_020dc3c8(data_0214da80, i) != -1) {
                v1 = 0;
                break;
            }
        }
        if (v1) {
            func_020a5a1c(1, -1);
            {
                struct Unk020b89fc *v2 = &func_020a5fcc()->mUnk_88;

                v2->mUnk_6c = 0;
            }
        }
    }
}

static inline s32 func_01ffb34c_inline7(struct DogObject *a0) {
    if (a0->mUnk_f0 >= 0xa && a0->mUnk_f0 < 0x6f) {
        return 1;
    }
    return 0;
}

static inline s32 func_01ffb34c_inline8(struct DogObject *a0) {
    if (func_01ffb34c_inline7(a0)) {
        return 1;
    }
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mState >= 0x37c && a0->mState <= 0x3af) {
        return 1;
    }
    if (a0->mState >= 0xec && a0->mState <= 0x254) {
        return 1;
    }
    return 0;
}

static inline s32 func_01ffb34c_inline9(struct DogObject *a0) {
    s32 v1 = 1;

    if (a0->mDogIndex != func_020a5d54() && a0->mDogIndex != gDogManager->mUnk_07) {
        v1 = 0;
    }
    return v1;
}

static inline s32 func_01ffb34c_inline10(struct DogObject *a0, s32 a1) {
    struct Unk020c95fcV *v1;

    if (a0->mAnimIds[a1] == a0->mNextAnimIds[a1]) {
        v1 = &a0->mModelObject.mNsbcaAnims[data_02139b78[a1].mUnk_00];
        if (v1) {
            if (a0->mUnk_be[a1] > 0) {
                if ((v1->mUnk_14.mUnk_0c >> 12) >= (s16) v1->mUnk_14.mUnk_04 - 1) {
                    return 1;
                }
            } else {
                if ((v1->mUnk_14.mUnk_0c >> 12) <= 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

static inline void func_01ffb34c_inline11(struct DogObject *a0) {
    if (a0->mNextAnimIds[2] != a0->mAnimIds[2] && a0->mNextAnimIds[2] != a0->mUnk_14cB) {
        a0->mUnk_14c = a0->mNextAnimIds[2];
        a0->mNextAnimIds[2] = a0->mAnimIds[2];
    }
    if (func_01ffb34c_inline10(a0, 2)) {
        a0->mUnk_ad = 1;
    }
    if (a0->mUnk_ad == 1) {
        a0->mNextAnimIds[2] = a0->mUnk_14cB;
    }
}

static inline void func_01ffb34c_inline12(struct DogObject *a0, s32 a1) {
    if (a0->mNextAnimIds[2] != a0->mAnimIds[2] && a0->mNextAnimIds[2] != a1) {
        a0->mUnk_14c = a0->mNextAnimIds[2];
        a0->mNextAnimIds[2] = a1;
    }
}

static inline void func_01ffb34c_inline13(struct DogObject *a0) {
    struct Unk020c95fcV *v1;

    v1 = &a0->mModelObject.mNsbcaAnims[2];
    if (v1) {
        a0->mMouthAnimFrameIndex = v1->mUnk_14.mUnk_0c >> 12;
    }
    func_0203e138(gDogManager->mUnk_7420, a0->mDogIndex);
}

static inline void func_01ffb34c_inline14(s32 a0) {
    s16 i;

    if ((s8) gDogManager->mUnk_16[a0] != -1) {
        for (i = 0; i < 3; i++) {
            if ((s8) gDogManager->mUnk_16[i] > (s8) gDogManager->mUnk_16[a0]) {
                gDogManager->mUnk_16[i] = (s8) gDogManager->mUnk_16[i] - 1;
            }
        }
        gDogManager->mUnk_15 = gDogManager->mUnk_15 - 1;
        ((s8 *) gDogManager->mUnk_16)[a0] = -1;
    }
}

void func_01ffb34c(void *a0) {
    struct DogObject *v45 = a0;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 i;
    s16 v5[2];
    s16 v6[2];
    char v10[0x80];
    struct DogManager *v44;
    s16 j;
    s16 k;
    void *v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s16 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v30;
    s32 v29;
    const struct Unk0212c9dc *v28;
    struct Unk020c7c48W *v27;

    v1 = v45->mUnk_98;
    v4 = v45->mLookMode;
    v2 = v45->mUnk_99;
    v3 = v45->mWinkKind;
    for (i = 0; i < 2; i++) {
        v5[i] = v45->mUnk_8f[i];
        v6[i] = v45->mUnk_91[i];
    }
    v45->mPrevPos = v45->mPos;
    v45->mUnk_12c = v45->mSaveData->mUnk_64e;
    v45->mIsFirstPush = 1;
    if (data_0213a1a4[v45->mPendingEventKind]) {
        if (func_01ffb34c_inline2(v45)) {
            func_02009220(a0);
            data_0213a1a4[v45->mPendingEventKind](v45);
            func_020dc250(data_0214da80, v45->mDogIndex);
            func_01ffb34c_inline6();
            func_01ffb34c_inline14(v45->mDogIndex);
            if (func_01ffb34c_inline3(v45->mUnk_f0)) {
                v45->mUnk_a8 = 0;
                v45->mCounters.mUnk_12 = 0;
                v45->mUnk_f0 = 0x6f;
                v45->mUnk_a5 = 0;
                v45->mUnk_a3 = 0;
            }
        } else {
            v45->mPendingEventKind = 0;
        }
    }
    v45->mHeldItem = func_020a66e0(v45->mDogIndex);
    func_0203b474(a0);
    {
        struct Unk020c95fcV *v11 = v45->mModelObject.mNsbcaAnims;
        struct Unk020c93d4 *v12 = v45->mModelObject.mNsbtpAnims;
        s32 v14;
        s32 v15;
        s32 v16;
        s32 v17;
        s16 j;

        func_0203b934(a0);
        v45->mVelocity.y += v45->mGravity;
        if ((v45->mCollisionFlags & 0x40000000) || v45->mUnk_ab) {
            v45->mVelocity.x = func_01ffb34c_inline15(v45->mVelocity.x, v45->mCurrentDecayFactor);
            v45->mVelocity.z = func_01ffb34c_inline15(v45->mVelocity.z, v45->mCurrentDecayFactor);
            if ((v45->mVelocity.x > 0 ? v45->mVelocity.x : -v45->mVelocity.x) <= 2) {
                v45->mVelocity.x = 0;
            }
            if ((v45->mVelocity.z > 0 ? v45->mVelocity.z : -v45->mVelocity.z) <= 2) {
                v45->mVelocity.z = 0;
            }
        }
        v45->mUnk_9c = 0;
        v45->mAnimFrameIndex = v11->mUnk_14.mUnk_0c >> 12;
        data_02137084[v45->mState](v45);
        func_01ff832c(v45->mCurrentSpeed, &v45->mFrontAxis, &v45->mVelocity, &v45->mVelocity);
        VEC_Add(&v45->mPos, &v45->mVelocity, &v45->mPos);
        if (v45->mCollisionRadius > v45->mCollisionRadiusTarget) {
            v45->mCollisionRadius -= 0xcd;
            if (v45->mCollisionRadius < v45->mCollisionRadiusTarget) {
                v45->mCollisionRadius = v45->mCollisionRadiusTarget;
            }
        } else if (v45->mCollisionRadius < v45->mCollisionRadiusTarget) {
            v45->mCollisionRadius += 0xcd;
            if (v45->mCollisionRadius > v45->mCollisionRadiusTarget) {
                v45->mCollisionRadius = v45->mCollisionRadiusTarget;
            }
        }
        switch (v45->mAnimIds[0]) {
            case 0x10:
                if (v45->mCounters.mUnk_00 > 0xa && v45->mAnimFrameIndex < 0x1c) {
                    if (v45->mUnk_91[0] != 6) {
                        v45->mUnk_3f0[0] = v45->mUnk_30c[0];
                    }
                    v45->mUnk_91[0] = 6;
                } else {
                    v45->mUnk_91[0] = 8;
                }
                if (v45->mCounters.mUnk_00 > 0xa && v45->mAnimFrameIndex >= 0x1e) {
                    if (v45->mUnk_91[1] != 6) {
                        v45->mUnk_3f0[1] = v45->mUnk_30c[1];
                    }
                    v45->mUnk_91[1] = 6;
                } else {
                    v45->mUnk_91[1] = 8;
                }
                break;
            case 0x11:
                if (v45->mCounters.mUnk_00 > 0xa && v45->mAnimFrameIndex < 0x12) {
                    if (v45->mUnk_91[0] != 6) {
                        v45->mUnk_3f0[0] = v45->mUnk_30c[0];
                    }
                    v45->mUnk_91[0] = 6;
                } else {
                    v45->mUnk_91[0] = 8;
                }
                if (v45->mCounters.mUnk_00 > 0xa && v45->mAnimFrameIndex >= 0x14) {
                    if (v45->mUnk_91[1] != 6) {
                        v45->mUnk_3f0[1] = v45->mUnk_30c[1];
                    }
                    v45->mUnk_91[1] = 6;
                } else {
                    v45->mUnk_91[1] = 8;
                }
                break;
            case 0x12:
                if (v45->mCounters.mUnk_00 > 0xa && v45->mAnimFrameIndex >= 0 && v45->mAnimFrameIndex < 6) {
                    if (v45->mUnk_91[0] != 7) {
                        v45->mUnk_3f0[0] = v45->mUnk_30c[0];
                    }
                    v45->mUnk_91[0] = 7;
                } else {
                    v45->mUnk_91[0] = 9;
                }
                if (v45->mCounters.mUnk_00 > 0xa && v45->mAnimFrameIndex >= 0xf && v45->mAnimFrameIndex < 0x15) {
                    if (v45->mUnk_91[1] != 7) {
                        v45->mUnk_3f0[1] = v45->mUnk_30c[1];
                    }
                    v45->mUnk_91[1] = 7;
                } else {
                    v45->mUnk_91[1] = 9;
                }
                break;
            default: {
                s16 j;

                for (j = 0; j < 2; j++) {
                    if (v45->mUnk_91[j] == 6) {
                        v45->mUnk_91[j] = 8;
                    }
                    if (v45->mUnk_91[j] == 7) {
                        v45->mUnk_91[j] = 9;
                    }
                }
                break;
            }
        }
        if (v45->mUnk_9c == 0) {
            v45->mUnk_818 = func_01ffb34c_inline15(v45->mUnk_818, 0xcd0);
            v45->mTurnFactor = func_01ffb34c_inline15(v45->mTurnFactor, 0xcd0);
        }
        {
            s16 j;
            struct Unk01ffb34cG *v13;
            s32 v14;
            s32 v15;
            s32 v16;

            for (j = 0; j < 2; j++) {
                v13 = &data_02139f0c[v45->mUnk_91[j]];
                v14 = v13->mUnk_00;
                v15 = v13->mUnk_04;
                v16 = v13->mUnk_08;
                if ((v45->mUnk_91[j] != 0 || (v6[j] != 8 && v6[j] != 8)) && v45->mUnk_91[j] != v6[j]) {
                    v45->mUnk_440[j] = 0;
                    v45->mUnk_448[j] = 0;
                }
                if (v45->mUnk_440[j] < v14) {
                    v45->mUnk_440[j] += v15;
                    if (v45->mUnk_440[j] > v14) {
                        v45->mUnk_440[j] = v14;
                    }
                }
                if (v45->mUnk_448[j] < v14) {
                    v45->mUnk_448[j] += v16;
                    if (v45->mUnk_448[j] > v14) {
                        v45->mUnk_448[j] = v14;
                    }
                }
            }
        }
        {
            s16 j;
            s32 v14;
            s32 v15;

            for (j = 0; j < 2; j++) {
                switch (v45->mUnk_8f[j]) {
                    case 0:
                        v14 = 0x1000;
                        v15 = 0x80;
                        break;
                    default:
                        v14 = 0x400;
                        v15 = 0x80;
                        break;
                }
                if (v45->mUnk_8f[j] != v5[j]) {
                    v45->mUnk_438[j] = 0;
                }
                if (v45->mUnk_438[j] < v14) {
                    v45->mUnk_438[j] += v15;
                    if (v45->mUnk_438[j] > v14) {
                        v45->mUnk_438[j] = v14;
                    }
                }
            }
        }
        {
            s32 v18 = data_0213a47c[v45->mLookMode].mUnk_00;
            s32 v19 = data_0213a47c[v45->mLookMode].mUnk_04;
            s32 v20 = data_0213a47c[v45->mLookMode].mUnk_08;
            s32 v21 = data_0213a47c[v45->mLookMode].mUnk_0c;

            if (data_02139ea8[v45->mLookMode]) {
                data_02139ea8[v45->mLookMode](v45);
            }
            if (v45->mLookMode != v4) {
                v45->mUnk_450 = 0;
                v45->mUnk_454 = 0;
            }
            if (v45->mUnk_450 < v18) {
                v45->mUnk_450 += v19;
                if (v45->mUnk_450 > v18) {
                    v45->mUnk_450 = v18;
                }
            }
            if (v45->mUnk_454 < v20) {
                v45->mUnk_454 += v21;
                if (v45->mUnk_454 > v20) {
                    v45->mUnk_454 = v20;
                }
            }
        }
        func_0203647c(a0);
        {
            s32 v7[3] = {0};

            v17 = 0;
            switch (v45->mUnk_98) {
                case 1:
                    v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                    v17 = func_01ffb34c_inline15(data_02124e64[(((v14 % 24) * 0xaaa) >> 4) * 2], 0x2000);
                    break;
                case 2:
                    v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                    v17 = func_01ffb34c_inline15(data_02124e64[(((v14 % 16) << 12) >> 4) * 2], 0x3000);
                    break;
                case 3:
                    v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                    v17 = func_01ffb34c_inline15(data_02124e64[(((v14 % 8) << 13) >> 4) * 2], 0x4000);
                    break;
                case 4:
                    v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                    v7[0] = func_01ffb34c_inline15(data_02124e64[(((v14 % 32) << 11) >> 4) * 2], 0x1000);
                    for (i = 1; i < 3; i++) {
                        v7[i] = v7[0];
                    }
                    break;
                case 5:
                    v7[0] = 0x800;
                    break;
                case 6:
                    v7[0] = -0x800;
                    break;
                case 7:
                    v17 = -0x1800;
                    break;
                case 8:
                    v17 = 0x1800;
                    break;
                case 9:
                    switch (v45->mConditionKind) {
                        case 4:
                        case 5:
                            v7[0] = -0x800;
                            break;
                        case 2:
                            v7[0] = 0x800;
                            break;
                        default:
                            v15 = v45->mSaveData->mUnk_18[1];
                            v16 = data_02139ba8[v45->mUnk_8d];
                            if (v15 > v16) {
                                v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                                v17 = func_01ffb34c_inline15(data_02124e64[(((v14 % 16) << 12) >> 4) * 2], 0x3000);
                            } else if (v15 > v16 >> 1) {
                                v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                                v17 = func_01ffb34c_inline15(data_02124e64[(((v14 % 20) * 0xccc) >> 4) * 2], 0x280a);
                            } else if (v15 > v16 >> 2) {
                                v14 = v45->mUnk_fe + v45->mDogIndex * 2;
                                v17 = func_01ffb34c_inline15(data_02124e64[(((v14 % 24) * 0xaaa) >> 4) * 2], 0x2000);
                            }
                            break;
                    }
                    break;
            }
            if (v45->mUnk_98 != v1 || v45->mUnk_9a != v45->mUnk_9b) {
                v45->mUnk_458 = 0;
            }
            if (v45->mUnk_458 < 0x1000) {
                v45->mUnk_458 += 0x40;
                v45->mUnk_808 += func_01ffb34c_inline15(v17 - v45->mUnk_808, v45->mUnk_458);
                for (i = 0; i < 3; i++) {
                    v45->mUnk_80c[i] += func_01ffb34c_inline15(
                        v7[i] + data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_16[(s16) (s32) v45->mUnk_9a][i] -
                            v45->mUnk_80c[i],
                        v45->mUnk_458);
                }
            } else {
                v45->mUnk_808 = v17;
                for (i = 0; i < 3; i++) {
                    v45->mUnk_80c[i] =
                        v7[i] + data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_16[(s16) (s32) v45->mUnk_9a][i];
                }
            }
        }
        if (v45->mUnk_99 != v2) {
            v45->mUnk_45c = 0;
        }
        if (v45->mUnk_45c < 0x1000) {
            v45->mUnk_45c += 0x100;
        }
        switch (v45->mAnimIds[2]) {
            case 1: {
                s16 j;
                struct ItemObject *v22;
                struct Unk020c95fcV *v23;
                s32 v24;
                s32 v25;
                s32 v26;

                v25 = (s16) (v45->mTargetId - 3);
                if (v25 < 0 || gItemManager->mItemCount <= v25) {
                    v22 = 0;
                } else {
                    v22 = gItemManager->mItems[v25];
                }
                if (v22) {
                    v24 = v22->mGripThickness;
                } else {
                    v24 = 0x600;
                }
                v23 = &v45->mModelObject.mNsbcaAnims[2];
                v25 = func_01ffb34c_inline15(data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_54, v45->mSaveData->mUnk_08);
                for (j = 0, v26 = 0; j < 9; j++) {
                    if (v24 <= func_01ffb34c_inline15(v25, data_02124e64[(v26 >> 4) * 2])) {
                        break;
                    }
                    v26 += 0x4bd;
                }
                v23->mUnk_14.mUnk_0c = j << 12;
                v45->mUnk_9d = 0;
                v45->mMouthAnimFrameIndex = 0;
                break;
            }
            case 0x11:
                v45->mUnk_9d = 1;
                func_01ffb34c_inline13(v45);
                func_01ffb34c_inline12(v45, 0x13);
                break;
            case 0x12:
                v45->mUnk_9d = 2;
                func_01ffb34c_inline13(v45);
                func_01ffb34c_inline12(v45, 0x13);
                break;
            case 0x13:
                v45->mUnk_9d = 3;
                func_01ffb34c_inline13(v45);
                func_01ffb34c_inline11(v45);
                break;
            case 0x14:
                v45->mUnk_9d = 4;
                func_01ffb34c_inline13(v45);
                func_01ffb34c_inline12(v45, 0x14);
                func_01ffb34c_inline11(v45);
                break;
            case 0x15:
                v45->mUnk_9d = 5;
                func_01ffb34c_inline13(v45);
                func_01ffb34c_inline12(v45, 0x15);
                func_01ffb34c_inline11(v45);
                break;
            default:
                v45->mUnk_9d = 0;
                v45->mMouthAnimFrameIndex = 0;
                break;
        }
        if (v45->mUnk_b3) {
            switch (data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_11) {
                case 1:
                    v45->mNextAnimIds[3] = 0x11;
                    break;
                case 2:
                    v45->mNextAnimIds[3] = 0x12;
                    break;
                case 3:
                    v45->mNextAnimIds[3] = 0x13;
                    break;
            }
        } else if (v45->mUnk_b4) {
            v45->mNextAnimIds[3] = data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_11 + 0xc;
            if (func_01ffb34c_inline10(v45, 3)) {
                v45->mNextAnimIds[3] = 0;
                v45->mUnk_b4 = 0;
            }
        }
        if (v45->mWinkKind != v3) {
            if (data_02139d50[v45->mWinkKind].mUnk_00 != data_02139d50[v3].mUnk_00) {
                func_020c93d4(v12, func_020c6ea0(data_02139ce4[data_02139d50[v45->mWinkKind].mUnk_00]));
            }
            v12->mUnk_00 = data_02139d50[v45->mWinkKind].mUnk_03;
            v12->mUnk_08 = data_02139d50[v45->mWinkKind].mUnk_02 << 12;
            v45->mCounters.mUnk_0e = 0;
        }
        switch (v45->mWinkKind) {
            case 0:
            case 5:
                if (v12->mUnk_08 == 0 && v45->mCounters.mUnk_0e > 0x3c) {
                    if (func_01ffb34c_inline4(v45->mConditionKind) == 0) {
                        v45->mCounters.mUnk_0e = 0;
                        v12->mUnk_0c = (s16) v12->mUnk_02 << 12;
                        v12->mUnk_08 = 0x1000;
                        v12->mUnk_01 = 0;
                        v12->mUnk_08 = 0x1000;
                    }
                }
                break;
            case 4:
                if ((v12->mUnk_0c >> 12) == 5) {
                    v45->mCounters.mUnk_0e = 0;
                    v12->mUnk_08 = 0;
                }
                break;
            case 3:
                if ((v12->mUnk_0c >> 12) == 7) {
                    v45->mCounters.mUnk_0e = 0;
                    v12->mUnk_08 = 0;
                }
                break;
            case 6:
                if ((v12->mUnk_0c >> 12) == 0xe) {
                    v45->mCounters.mUnk_0e = 0;
                    v12->mUnk_08 = 0;
                }
                break;
        }
    }
    {

        for (j = 0; j < 4; j++) {
            v27 = gDogManager->mDogLoaders[v45->mDogIndex];

            if (v45->mUnk_c2[j] == 0 && v45->mUnk_15a[j] != v45->mNextAnimIds[j]) {
                v29 = 0;
                v28 = 0;
                v30 = v45->mNextAnimIds[j];
                switch (j) {
                    case 0:
                        v30 = data_0213b3e0[v30].mUnk_00;
                        break;
                    default:
                        v30 = data_02139b68[j][(s16) v30].mUnk_00;
                        break;
                }
                if (v30 < 0x267u) {
                    v28 = &data_0212c9dc[v30];
                    if (data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_10 == 1) {
                        v29 = v28->mUnk_05;
                        if (v29) {
                            v30 = (u16) (v30 + v29);
                            v28 = &data_0212c9dc[v30];
                        }
                    }
                }
                if (!(gDogManager->mUnk_10 && v30 != 0x267 && v28->mUnk_06 == 0)) {
                    if (v30 == 0x267) {
                        v45->mUnk_c2[j] = 3;
                    } else if (v28->mUnk_06) {
                        snprintf(v10, 0x80, "%s.nsbca", v28->mUnk_00);
                        v45->mUnk_17c[j] = func_020c6ea0((char *) v10);
                        v45->mUnk_c2[j] = 2;
                    } else {
                        func_01ffde40((void *) v27, j, v30);
                        gDogManager->mUnk_10 = 1;
                        v45->mUnk_c2[j] = 1;
                    }
                    v45->mUnk_15a[j] = v45->mNextAnimIds[j];
                    v45->mUnk_16a[j] = v30;
                    v45->mUnk_ca[j] = v29;
                }
            }
            switch (v45->mUnk_c2[j]) {
                case 1:
                case 2:
                case 3:
                    if (v45->mUnk_c2[j] == 3 || v45->mUnk_c2[j] == 2 || func_020c7ae4((void *) v27, j)) {
                        if (v45->mUnk_c2[j] == 3) {
                            if (v45->mUnk_ba[j]) {
                                func_020c7a6c(v27, j);
                            }
                            v45->mUnk_ba[j] = 0;
                            v45->mUnk_17c[j] = 0;
                        } else if (v45->mUnk_c2[j] == 2) {
                            if (v45->mUnk_ba[j]) {
                                func_020c7a6c(v27, j);
                            }
                            v45->mUnk_ba[j] = 0;
                        } else {
                            if (v45->mUnk_ba[j]) {
                                func_020c7a6c(v27, j);
                            }
                            v45->mUnk_ba[j] = 1;
                            v45->mUnk_17c[j] = func_020c7a3c(v27, j);
                            func_020c7ab8(v27, j);
                            gDogManager->mUnk_10 = 0;
                        }
                        v45->mUnk_c2[j] = 0;
                        v45->mAnimIds[j] = v45->mUnk_15a[j];
                        v45->mUnk_172[j] = v45->mUnk_16a[j];
                        v45->mUnk_ce[j] = v45->mUnk_ca[j];
                        switch (j) {
                            case 0:
                                v31 = v45->mUnk_17c[j];
                                v32 = v45->mUnk_172[j];
                                v33 = 0;
                                v45->mUnk_be[j] = data_0213b3e0[v45->mAnimIds[j]].mUnk_04;
                                v34 = v45->mUnk_be[j];
                                v45->mUnk_c6[j] = v32 < 0x267u ? data_0212c9dc[v32].mUnk_04 : 0;
                                v35 = v45->mUnk_c6[j];
                                v36 = data_0213b3e0[v45->mAnimIds[j]].mUnk_02;
                                v37 = data_0213b3e0[v45->mAnimIds[j]].mUnk_05;
                                if (v37 == 2) {
                                    v33 = -1;
                                }
                                v45->mUnk_9b = v45->mUnk_9a;
                                v38 = data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_14;
                                v45->mUnk_9a = v32 < 0x267u ? data_0212c9dc[v32].mUnk_08[v38] : 0;
                                v45->mCounters.mUnk_00 = 0;
                                break;
                            case 2:
                                v45->mUnk_ad = 0;
                            default:
                                v31 = v45->mUnk_17c[j];
                                if (v31) {
                                    v33 = -1;
                                    v34 = data_02139b68[j][v45->mAnimIds[j]].mUnk_04;
                                    v32 = v45->mUnk_172[j];
                                    v35 = (s8) (v32 < 0x267u ? data_0212c9dc[v32].mUnk_04 : 0);
                                    v36 = data_02139b68[j][v45->mAnimIds[j]].mUnk_02;
                                    v37 = data_02139b68[j][v45->mAnimIds[j]].mUnk_05;
                                } else {
                                    v38 = data_02139aa8[data_02139b78[j].mUnk_00];
                                    if (v38 != -1) {
                                        do {
                                            if (v45->mUnk_17c[data_02139a84[v38]]) {
                                                v39 = data_02139a84[v38];
                                                break;
                                            }
                                            v38 = data_02139aa8[v38];
                                        } while (v38 != -1);
                                    }
                                    v31 = v45->mUnk_17c[v39];
                                    v32 = v45->mUnk_172[v39];
                                    v33 = v45->mModelObject.mNsbcaAnims[(s16) v38].mUnk_14.mUnk_0c >> 12;
                                    v34 = v45->mUnk_be[v39];
                                    v35 = v45->mUnk_c6[v39];
                                    if (v39 == 0) {
                                        v36 = data_0213b3e0[v45->mAnimIds[v39]].mUnk_02;
                                    } else {
                                        v36 = data_02139b68[v39][v45->mAnimIds[v39]].mUnk_02;
                                    }
                                    v37 = -1;
                                }
                                v45->mUnk_c6[j] = v35;
                                v45->mUnk_be[j] = v34;
                                break;
                        }
                        if (v45->mUnk_ae) {
                            v45->mUnk_ae = 0;
                            if (v45->mUnk_fe < 5) {
                                v36 = 1;
                            }
                        }
                        {
                            for (k = 0; k < 2; k++) {
                                if ((&data_02139b78[j].mUnk_00)[k] >= 0) {
                                    func_01ffd8f8(a0, (&data_02139b78[j].mUnk_00)[k], v31, v32, v33, v34, v35, v37,
                                                  v36);
                                }
                            }
                        }
                    }
            }
        }
    }
    if (v45->mUnk_15a[0] == v45->mNextAnimIds[0] && v45->mUnk_c2[0] == 0) {
        v45->mCurrentSpeed = v45->mSpeed;
        v45->mCurrentTurnSpeed = v45->mTurnSpeed;
        v45->mCurrentDecayFactor = v45->mDecayFactor;
    }
    v44 = gDogManager;
    if (v45->mDogIndex == v44->mUnk_07) {
        if (!func_01ffb34c_inline8(v45)) {
            if (func_020dc3c8(data_0214da80, v45->mDogIndex) != -1) {
                func_020dc250(data_0214da80, v45->mDogIndex);
                func_01ffb34c_inline6();
            }
            if (func_01ffb34c_inline9(v45)) {
                func_020a5a1c(1, -1);
                {
                    struct Unk020b89fc *v2 = &func_020a5fcc()->mUnk_88;

                    v2->mUnk_6c = 0;
                }
            }
            v44 = gDogManager;
            if (v45->mDogIndex == v44->mUnk_07) {
                v44->mUnk_08 = -1;
                v44->mUnk_07 = v44->mUnk_08;
            }
        }
    }
    if (v45->mUnk_b2 != 0) {
        v45->mUnk_b1 = v45->mUnk_b2;
        v45->mUnk_b2 = 0;
    } else {
        v45->mUnk_b1 = 0;
    }
    v45->mStateFrames++;
    v45->mUnk_fe++;
    v45->mCounters.mUnk_00++;
    v45->mCounters.mUnk_0e++;
    if (v45->mDogIndex == gDogManager->mUnk_38) {
        func_0203b0dc(a0);
    }
    if (v45->mDogIndex == gDogManager->mUnk_3a) {
        func_0203aa00(a0);
    }
    if (v45->mDogIndex == gDogManager->mUnk_3c) {
        func_020399e8(a0);
    }
    if (v45->mUnk_a4 == 0 && v45->mCounters.mUnk_16 > 0) {
        v45->mCounters.mUnk_16--;
        if (v45->mCounters.mUnk_16 == 0) {
            v45->mUnk_f2 = 0;
            v45->mUnk_a6 = 0;
        }
    }
    if (v45->mUnk_a3 == 0 && v45->mCounters.mUnk_18 > 0) {
        v45->mCounters.mUnk_18--;
        if (v45->mCounters.mUnk_18 == 0) {
            v45->mUnk_f8 = -1;
        }
    }
    if (v45->mDogIndex != gDogManager->mUnk_08) {
        v45->mUnk_b9 = 0;
    }
    if (v45->mPos.y < 0) {
        v45->mPos.y = 0;
    }
    {
        MtxFx43 v8;

        MI_Copy48B(&v45->mModelObject.mModelMtx, &v8);
        switch (v45->mUnk_9e) {
            case 0:
                v45->mUpAxis.x = 0;
                v45->mUpAxis.y = 0x1000;
                v45->mUpAxis.z = 0;
                VEC_CrossProduct(&v45->mUpAxis, &v45->mFrontAxis, &v45->mSideAxis);
                func_01ff89d0(&v45->mSideAxis);
                VEC_CrossProduct(&v45->mSideAxis, &v45->mUpAxis, &v45->mFrontAxis);
                break;
            case 3:
                v45->mUpAxis = v45->mUnk_390;
                VEC_CrossProduct(&v45->mUpAxis, &v45->mFrontAxis, &v45->mSideAxis);
                func_01ff89d0(&v45->mSideAxis);
                func_01ff89d0(&v45->mUpAxis);
                VEC_CrossProduct(&v45->mSideAxis, &v45->mUpAxis, &v45->mFrontAxis);
                break;
            default:
                VEC_Subtract(&v45->mUnk_390, &v45->mPos, &v45->mUpAxis);
                VEC_CrossProduct(&v45->mUpAxis, &v45->mFrontAxis, &v45->mSideAxis);
                func_01ff89d0(&v45->mSideAxis);
                func_01ff89d0(&v45->mUpAxis);
                VEC_CrossProduct(&v45->mSideAxis, &v45->mUpAxis, &v45->mFrontAxis);
                break;
        }
        v45->mModelObject.mPos = v45->mPos;
        if (data_0213aa1c[v45->mSaveData->mUnk_00].mUnk_10 == 1) {
            if (v45->mUnk_ce[0]) {
                if (v45->mUnk_290 > 0) {
                    if (v45->mUnk_130 != v45->mAnimIds[0]) {
                        if (v45->mModelObject.mNsbcaAnims && ((s16 *) v45->mModelObject.mNsbcaAnims)[3]) {
                            v45->mUnk_298 = v45->mUnk_290 / ((s16 *) v45->mModelObject.mNsbcaAnims)[3];
                        } else {
                            v45->mUnk_298 = 0;
                        }
                    }
                    v45->mUnk_290 -= v45->mUnk_298;
                    if (v45->mUnk_290 < 0) {
                        v45->mUnk_290 = 0;
                    }
                    v45->mUnk_28c = func_01ffb34c_inline15(v45->mUnk_28c, v45->mUnk_290);
                } else {
                    v45->mUnk_28c = 0;
                }
                v45->mUnk_294 = v45->mUnk_290;
                v45->mUnk_288 = v45->mUnk_284;
            } else {
                if (v45->mUnk_294 < 0x1000) {
                    s32 v40;
                    s32 v41;

                    if (v45->mUnk_130 != v45->mAnimIds[0]) {
                        if (v45->mModelObject.mNsbcaAnims && ((s16 *) v45->mModelObject.mNsbcaAnims)[3]) {
                            v45->mUnk_298 = (0x1000 - v45->mUnk_294) / ((s16 *) v45->mModelObject.mNsbcaAnims)[3];
                        } else {
                            v45->mUnk_298 = 0;
                        }
                    }
                    v45->mUnk_294 += v45->mUnk_298;
                    if (v45->mUnk_294 > 0x1000) {
                        v45->mUnk_294 = 0x1000;
                    }
                    v40 = func_01ffb34c_inline15(v45->mUnk_288, 0x1863);
                    v41 = v40 + func_01ffb34c_inline15(v45->mUnk_284 - v40, v45->mUnk_294);
                    v41 = func_01ffb34c_inline15(v41, -0x570);
                    v41 = func_01ffb34c_inline15(v41, v45->mSaveData->mUnk_08);
                    v45->mUnk_28c += func_01ffb34c_inline15(v41 - v45->mUnk_28c, v45->mUnk_294);
                } else {
                    v45->mUnk_28c =
                        func_01ffb34c_inline15(func_01ffb34c_inline15(v45->mUnk_284, -0x570), v45->mSaveData->mUnk_08);
                }
                v45->mUnk_290 = 0x1000;
            }
            v45->mUnk_130 = v45->mAnimIds[0];
            v45->mModelObject.mPos.y += v45->mUnk_28c;
        }
        v45->mModelObject.mModelMtx.mRows[0].x = v45->mSideAxis.x;
        v45->mModelObject.mModelMtx.mRows[0].y = v45->mSideAxis.y;
        v45->mModelObject.mModelMtx.mRows[0].z = v45->mSideAxis.z;
        v45->mModelObject.mModelMtx.mRows[1].x = v45->mUpAxis.x;
        v45->mModelObject.mModelMtx.mRows[1].y = v45->mUpAxis.y;
        v45->mModelObject.mModelMtx.mRows[1].z = v45->mUpAxis.z;
        v45->mModelObject.mModelMtx.mRows[2].x = v45->mFrontAxis.x;
        v45->mModelObject.mModelMtx.mRows[2].y = v45->mFrontAxis.y;
        v45->mModelObject.mModelMtx.mRows[2].z = v45->mFrontAxis.z;
        if (v45->mUnk_9e != v45->mUnk_9f) {
            v45->mUnk_460 = 0;
        }
        if (v45->mUnk_460 < 0x1000) {
            v45->mUnk_460 += 0x100;
            func_01ff86bc(&v8, &v45->mModelObject.mModelMtx, &v45->mModelObject.mModelMtx, v45->mUnk_460);
        }
    }
    v45->mUnk_9f = v45->mUnk_9e;
    func_01ff810c(&v45->mModelObject.mModelMtx, &v45->mUnk_1b0, &v45->mWorldMtx);
    func_01ffb34c_inline5(&v45->mWorldMtx.mRows[3], v45->mModelObject.mPos.x, v45->mModelObject.mPos.y,
                          v45->mModelObject.mPos.z);
    func_02066fe4(&v45->mModelObject.mModelMtx, &v45->mUnk_210);
    func_01ffb34c_inline5(&v45->mUnk_210.mRows[3], -v45->mModelObject.mPos.x, -v45->mModelObject.mPos.y,
                          -v45->mModelObject.mPos.z);
    v45->mCollisionPos.x = (v45->mUnk_2d0.x + v45->mPos.x) >> 1;
    v45->mCollisionPos.y = v45->mPos.y + v45->mCollisionRadius;
    v45->mCollisionPos.z = (v45->mUnk_2d0.z + v45->mPos.z) >> 1;
    func_02009688(a0);
    v1 = (v45->mSaveData->mUnk_18[7] >> 9) + 0xb;
    func_020ca78c(a0, (u16) (v1 | v1 << 5 | v1 << 10));
    if (a0) {
        func_020ca750(a0, (u16) (data_027c0bbc.mUnk_00 | data_027c0bbc.mUnk_01 << 5 | data_027c0bbc.mUnk_02 << 10));
    }
    func_020c9bf0(func_020a5fcc(), &v45->mPos, &v45->mSoundPos);
    {
        s32 v9[3];

        for (i = 0; i < 3; i++) {
            v9[i] = v45->mModelObject.mNsbcaAnims[data_02139a5c[i]].mUnk_14.mUnk_0c;
        }
        func_0208a824((void *) &v45->mSound, (void *) &v45->mSoundPos, v9, (u16) v45->mUnk_8d);
    }
    func_01ffe160(a0);
}

void func_01ffb044(s32 a0, MtxFx43 *a1, s32 a2) {
    struct DogObject *v1;
    s8 *v2;
    s32 v3;
    s8 *v4;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    Vec3 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    Vec3 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    s32 v26;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = v1->mUnk_91;
    v3 = v2[a2];
    v4 = &v2[a2];
    v5 = a1->mRows[3].z;
    v6 = a1->mRows[3].y;
    v7 = a1->mRows[3].x;
    if (v3 != 0 && v3 != 8 && v3 != 9) {
        func_01ff810c(a1, &v1->mWorldMtx, a1);
        v8 = a1->mRows[3].z;
        v9 = a1->mRows[3].y;
        b36.x = a1->mRows[3].x;
        b36.y = v9;
        b36.z = v8;
        v10 = a1->mRows[0].z;
        v11 = a1->mRows[0].y;
        b0.x = a1->mRows[0].x;
        b0.y = v11;
        b0.z = v10;
        VEC_Subtract(&v1->mUnk_3f0[a2], &b36, &b48);
        v12 = &b0;
        func_01ff832c(0x400, &b48, v12, v12);
        v13 = *v4;
        if (v13 != 6 && v13 != 7) {
            v14 = VEC_DotProduct(&v1->mUnk_7f0, &b0);
            v15 = func_02028120(v1);
            v16 = MUL_FIXED12_ROUNDED(v15, 0x1806);
            if (v14 < v16) {
                v17 = &b0;
                func_01ff832c(v16 - v14, &v1->mUnk_7f0, v17, v17);
            }
            if (a2 == 0) {
                v18 = VEC_DotProduct(&v1->mUnk_7fc, &b0);
                v19 = func_02028120(v1);
                v20 = MUL_FIXED12_ROUNDED(v19, 0x19a);
                if (v18 < v20) {
                    v21 = &b0;
                    func_01ff832c(v20 - v18, &v1->mUnk_7fc, v21, v21);
                }
            } else {
                v22 = VEC_DotProduct(&v1->mUnk_7fc, &b0);
                v23 = func_02028120(v1);
                v24 = MUL_FIXED12_ROUNDED(v23, 0x19a);
                if (v22 > -v24) {
                    v25 = &b0;
                    func_01ff832c(-(v22 + v24), &v1->mUnk_7fc, v25, v25);
                }
            }
        }
        func_01ff89d0(&b0);
        VEC_CrossProduct(&v1->mUnk_7fc, &b0, &b12);
        func_01ff89d0(&b12);
        VEC_CrossProduct(&b0, &b12, &b24);
        a1->mRows[0].x = b0.x;
        a1->mRows[0].y = b0.y;
        a1->mRows[0].z = b0.z;
        a1->mRows[1].x = b12.x;
        a1->mRows[1].y = b12.y;
        a1->mRows[1].z = b12.z;
        a1->mRows[2].x = b24.x;
        a1->mRows[2].y = b24.y;
        a1->mRows[2].z = b24.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v26 = v1->mUnk_448[a2];
    if (v26 < 0x1000) {
        func_01ff86bc(&v1->mUnk_64c[a2], a1, a1, v26);
    }
    a1->mRows[3].x = v7;
    a1->mRows[3].y = v6;
    a1->mRows[3].z = v5;
    MI_Copy48B(a1, &v1->mUnk_64c[a2]);
}

void func_01ffb034(s32 a0, MtxFx43 *a1) {
    func_01ffb044(a0, a1, 0);
}

void func_01ffb024(s32 a0, MtxFx43 *a1) {
    func_01ffb044(a0, a1, 1);
}

void func_01ffada4(s32 a0, MtxFx43 *a1, s32 a2) {
    struct DogObject *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = v1->mUnk_91[a2];
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 != 0 && v2 != 8 && v2 != 9) {
        func_01ff810c(a1, &v1->mWorldMtx, a1);
        v6 = a1->mRows[3].z;
        v7 = a1->mRows[3].y;
        b72.x = a1->mRows[3].x;
        b72.y = v7;
        b72.z = v6;
        v8 = a1->mRows[1].z;
        v9 = a1->mRows[1].y;
        b48.x = a1->mRows[1].x;
        b48.y = v9;
        b48.z = v8;
        v10 = a1->mRows[2].z;
        v11 = a1->mRows[2].y;
        b60.x = a1->mRows[2].x;
        b60.y = v11;
        b60.z = v10;
        v12 = func_02028120(v1);
        v13 = data_02139b98[func_02027458(v1)].mUnk_04;
        v14 = func_02028120(v1);
        v15 = data_02139b98[func_02027458(v1)].mUnk_00;
        v16 = v14;
        v17 = ((s64) v13 * v12 + 0x800);
        func_0200baac(&v1->mUnk_408[a2], b72.x, b72.y, b72.z, v1->mUnk_3f0[a2].x, v1->mUnk_3f0[a2].y,
                      v1->mUnk_3f0[a2].z, MUL_FIXED12_ROUNDED(v15, v16), (s32) (v17 >> 12), -b48.x, -b48.y, -b48.z);
        VEC_Subtract(&v1->mUnk_408[a2], &b72, &b36);
        func_01ff89d0(&b36);
        VEC_CrossProduct(&b60, &b36, &b48);
        func_01ff89d0(&b48);
        VEC_CrossProduct(&b36, &b48, &b60);
        a1->mRows[0].x = b36.x;
        a1->mRows[0].y = b36.y;
        a1->mRows[0].z = b36.z;
        a1->mRows[1].x = b48.x;
        a1->mRows[1].y = b48.y;
        a1->mRows[1].z = b48.z;
        a1->mRows[2].x = b60.x;
        a1->mRows[2].y = b60.y;
        a1->mRows[2].z = b60.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v18 = v1->mUnk_440[a2];
    if (v18 < 0x1000) {
        func_01ff86bc(&v1->mUnk_6ac[a2], a1, a1, v18);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mUnk_6ac[a2]);
}

void func_01ffad94(s32 a0, MtxFx43 *a1) {
    func_01ffada4(a0, a1, 0);
}

void func_01ffad84(s32 a0, MtxFx43 *a1) {
    func_01ffada4(a0, a1, 1);
}

void func_01ffac04(s32 a0, MtxFx43 *a1, s32 a2) {
    struct DogObject *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = v1->mUnk_91[a2];
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 != 0 && v2 != 8 && v2 != 9) {
        func_01ff810c(a1, &v1->mWorldMtx, a1);
        v6 = a1->mRows[2].z;
        v7 = a1->mRows[2].y;
        b24.x = a1->mRows[2].x;
        b24.y = v7;
        b24.z = v6;
        VEC_Subtract(&v1->mUnk_3f0[a2], &v1->mUnk_408[a2], &b0);
        func_01ff89d0(&b0);
        VEC_CrossProduct(&b24, &b0, &b12);
        func_01ff89d0(&b12);
        VEC_CrossProduct(&b0, &b12, &b24);
        a1->mRows[0].x = b0.x;
        a1->mRows[0].y = b0.y;
        a1->mRows[0].z = b0.z;
        a1->mRows[1].x = b12.x;
        a1->mRows[1].y = b12.y;
        a1->mRows[1].z = b12.z;
        a1->mRows[2].x = b24.x;
        a1->mRows[2].y = b24.y;
        a1->mRows[2].z = b24.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v8 = v1->mUnk_440[a2];
    if (v8 < 0x1000) {
        func_01ff86bc(&v1->mUnk_70c[a2], a1, a1, v8);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mUnk_70c[a2]);
}

void func_01ffabf4(s32 a0, MtxFx43 *a1) {
    func_01ffac04(a0, a1, 0);
}

void func_01ffabe4(s32 a0, MtxFx43 *a1) {
    func_01ffac04(a0, a1, 1);
}

void func_01ffabc0(s32 a0, MtxFx43 *a1) {
    struct DogObject *v1;

    v1 = (struct DogObject *) data_027c0b64;
    func_01ff8894(a1, &v1->mWorldMtx, &v1->mUnk_30c[0]);
}

void func_01ffab98(s32 a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v2;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = 1;
    func_01ff8894(a1, &v1->mWorldMtx, &v1->mUnk_30c[v2]);
}

#pragma section ITCM end
