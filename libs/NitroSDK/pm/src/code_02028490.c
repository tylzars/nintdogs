#include "code_02028490.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "ov003/code_0218a244.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "registers.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

struct Unk02139dd0 data_02139dd0 = {0, 3, 3, 3, 4, 4, 4, 5, 6, 5, 6, 5, 6, 7, 8};

void func_0202911c(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 1;
    a0->mUnk_100.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02029008(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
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
        v3 = a0->mUnk_ea;
        v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mUnk_ea;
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
    a0->mUnk_100.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02028fd4(void *a0, s32 a1, s32 a2) {
    struct Unk02028ca0 *v1 = a0;

    v1->mUnk_a8 = 0;
    v1->mUnk_112 = 0;
    v1->mUnk_f0 = a1;
    v1->mUnk_a5 = a2;
}

void func_02028ec4(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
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
        v3 = a0->mUnk_ea;
        v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mUnk_ea;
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
    a0->mUnk_100.mUnk_12 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

static inline s32 func_02028ca0_inline(struct Unk02028ca0 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        return 1;
    }
    if (v1 == 0x57) {
        return 1;
    }
    v2 = a0->mUnk_ea;
    return (v2 >= 0xf && v2 <= 0x4b) ? 1 : v2 >= 0x119 && v2 <= 0x13c;
}

static inline s32 func_02028ca0_inline2(struct Unk02028ca0 *a0) {
    s32 v1;

    if (func_02028ca0_inline(a0) != 0) {
        return 0;
    }
    v1 = a0->mUnk_ea;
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

static inline void func_02028ca0_inline3(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 1;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

static inline void func_02028ca0_inline4(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02028ca0(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    if (a0->mUnk_88 == data_0214da84->mUnk_07) {
        if (func_02028ca0_inline2(a0) != 0) {
            func_02028ca0_inline4(a0, a1, a2);
        }
        return;
    }
    if (func_02028ca0_inline2(a0) != 0) {
        func_02028ca0_inline3(a0, a1, a2);
    }
}

static inline void func_02028af4_inline(struct Unk02028ca0 *a0) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

static inline s32 func_02028af4_inline2(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    s16 v1;

    v1 = data_0213a60c[(s16) a2][a1];
    if (v1 != -1) {
        a0->mUnk_ea = v1;
        return 1;
    }
    return 0;
}

static inline s32 func_02028af4_inline3(const struct Unk02028ca0 *a0) {
    return a0->mUnk_f0 > 0xc && a0->mUnk_f0 < 0x6f;
}

static inline s32 func_02028af4_inline4(const struct Unk02028ca0 *a0) {
    return a0->mUnk_f0 - 0xc;
}

s32 func_02028af4(struct Unk02028ca0 *a0, s32 a1) {
    if (a0->mUnk_112 != 0) {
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
            a0->mUnk_ea = data_0213a25c[(s16) (s32) a0->mUnk_a5][a1];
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
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u16) (((u16) v2 * a0) >> 16);
}

static inline void func_02028714_inline2(struct Unk020b89fc *a0, s32 a1) {
    a0->mUnk_6c = a1;
}

static inline void func_02028714_inline3(struct Unk02028ca0 *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_88;
    v2 = 1;
    if (v1 != func_020a5d54() && v1 != data_0214da84->mUnk_07) {
        v2 = 0;
    }
    if (v2 != 0) {
        switch (a1) {
            default:
                func_020a5a1c(5, v1);
                break;
            case 1:
                if (a0->mUnk_f2 == 0x1c) {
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
        if (a0->mUnk_88 == data_0214da84->mUnk_07) {
            func_02028714_inline2(&func_020a5fcc()->mUnk_88, 1);
        } else {
            func_02028714_inline2(&func_020a5fcc()->mUnk_88, 0);
        }
    }
}

static inline void func_02028714_inline4(struct Unk02028ca0 *a0) {
    a0->mUnk_b4 = 1;
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

s32 func_02028714(void *a0, s32 a1, s32 a2) {
    struct Unk02028ca0 *v1 = a0;

    if (v1->mUnk_112 != 0) {
        return 0;
    }
    if (v1->mUnk_a8 != 0) {
        if (a1 == 0xf) {
            return 1;
        }
        if (v1->mUnk_8b == 5 && v1->mUnk_f0 == -1) {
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
            v1->mUnk_140[1] = v1->mUnk_140[0];
            v1->mUnk_146 = v1->mUnk_144;
            v1->mUnk_140[0] = v1->mUnk_13e;
            if (data_02159e7c->mUnk_00 == 3) {
                v1->mUnk_144 = 0x14;
            } else {
                v1->mUnk_144 = ((s16 *) data_02139a90)[v1->mUnk_9e8->mUnk_10[2] - 1];
            }
            v1->mUnk_13e = -1;
        }
        v1->mUnk_13e = 0xa;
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

void func_020285d8(struct Unk0200cf88 *a0, Vec3 *a1, Vec3 *a2) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020285d8Z b0;

    if (func_020dc3c8(data_0214da80, a0->mUnk_88) != -1) {
        func_020dc38c(data_0214da80, a1, a0->mUnk_88);
        if (!a2) {
            return;
        }
        func_020dc378((struct Unk020dc378 *) data_0214da80, a2);
        return;
    }
    func_020a5c2c((Vec3 *) (&b0));
    v1 = FX_Atan2Idx(b0.mUnk_00, b0.mUnk_08) >> 4 << 1;
    v2 = data_02124e64;
    v3 = data_02159e78->mUnk_0c + 0xffffdff8;
    v4 = v2[v1];
    a1->x = (s32) (((s64) v3 * v4 + 0x800) >> 12);
    a1->y = 0;
    v5 = v2[v1 + 1];
    a1->z = (s32) (((s64) v3 * v5 + 0x800) >> 12);
    if (!a2) {
        return;
    }
    *a2 = data_02159e94->mUnk_1c->mUnk_30;
}

void func_02028490(struct Unk0200cf88 *a0, Vec3 *a1) {
    Vec3 *v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (data_0214da84->mUnk_64 == 0) {
            data_0214da84->mUnk_64 = data_0214da80;
            v2 = &data_0214da84->mUnk_68;
            *v2 = data_02159e94->mUnk_1c->mUnk_48;
            func_01ff8980(v2);
        }
        b0 = data_0214da84->mUnk_68;
        v3 = -0x3000 - data_02159e78->mUnk_0c;
        b12.x = (s32) (((s64) b0.x * v3 + 0x800) >> 12);
        b12.y = (s32) (((s64) b0.y * v3 + 0x800) >> 12);
        b12.z = (s32) (((s64) b0.z * v3 + 0x800) >> 12);
        func_020dc53c(data_0214da80, a1, &b12);
    } else {
        *a1 = data_02159e94->mUnk_1c->mUnk_30;
    }
}
