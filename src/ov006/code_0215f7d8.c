#include "ov006/code_0215f7d8.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_0203574c.h"
#include "code_02041bfc.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02089a4c.h"
#include "code_020a54c0.h"
#include "code_0208f0e4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02009f80.h"
#include "main/code_020c9720.h"
#include "main/code_020dbb00.h"
#include "main/code_020e1dbc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02160a3c.h"

s8 data_ov006_02163e40[8] = {0, 0, 0, 1, 2, 3, 0, 0};
Vec3 data_ov006_02163e48 = {0, 0x2000, 0};

static inline s32 func_ov006_0215f7d8_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov006_0215f7d8_inline2(s32 a0, s32 a1) {
    return func_ov006_0215f7d8_inline(a0, a0) + func_ov006_0215f7d8_inline(a1, a1);
}

static inline void func_ov006_0215f7d8_inline3(s32 a0, s32 a1, s32 a2) {
    s32 v1 = func_ov006_0215f7d8_inline2(a1, a2);

    if (v1 > func_ov006_0215f7d8_inline(a0, a0)) {
        s32 v2 = func_01ff8958(a0, FX_Sqrt(v1));
        ((Vec3 *) &data_0214da84->mUnk_74)->x = func_ov006_0215f7d8_inline(((Vec3 *) &data_0214da84->mUnk_74)->x, v2);
        ((Vec3 *) &data_0214da84->mUnk_74)->z = func_ov006_0215f7d8_inline(((Vec3 *) &data_0214da84->mUnk_74)->z, v2);
    }
}

static inline s32 func_ov006_0215f7d8_inline4(struct Unk020dc448 *a0, struct Unkov006_0215e870 *a1, s32 a2) {
    return func_020dc448(a0, &a1->mUnk_08, func_ov006_021601fc(a1->mUnk_30, a2));
}

static inline void func_ov006_0215f7d8_inline5(Vec3 *a0, s32 a1) {
    *(Vec3 *) &data_0214da84->mUnk_80 = *(Vec3 *) &data_0214da84->mUnk_8c = *a0;
    data_0214da84->mUnk_8c.mUnk_04 = a1;
}

static inline void func_ov006_0215f7d8_inline6(Vec3 *a0, s32 a1, s32 a2) {
    *(Vec3 *) &data_0214da84->mUnk_80 = *(Vec3 *) &data_0214da84->mUnk_8c = *a0;
    data_0214da84->mUnk_84 = a1;
    data_0214da84->mUnk_8c.mUnk_04 = a2;
}

static inline BOOL func_ov006_0215f7d8_inline7(s32 a0) {
    if (a0 >= 0x4dd && a0 <= 0x4e2) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline8(s32 a0) {
    if (a0 >= 0x4d5 && a0 <= 0x4dc) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline9(s32 a0) {
    if (a0 == 0x4e7) {
        return TRUE;
    }
    if (a0 == 0x4ea) {
        return TRUE;
    }
    if (a0 == 0x4ed) {
        return TRUE;
    }
    if (a0 == 0x4ef) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline10(s32 a0) {
    if (a0 >= 0x4e4 && a0 <= 0x4e6) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov006_0215f7d8_inline11(struct Unkov006_0215e870 *a0) {
    struct Unkov006_0215e870 *v1;

    if (a0 != 0) {
        v1 = func_0200c488(a0->mUnk_30, (s16) a0->mUnk_2c);
        if (v1 != 0 && (u8 *) data_0214da7c->mUnk_18 + (s16) v1->mUnk_20 * (s16) 0x24 != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline void func_ov006_0215f7d8_inline12(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_ov006_0215f7d8_inline13(void) {
    struct Unk0214da84 *v1 = data_0214da84;
    struct Unkov006_02160088 *v2 = v1->mUnk_9c;
    Vec3 *v3;

    if (!v2) {
        return;
    }
    v3 = (Vec3 *) &v1->mUnk_80;
    v2->mUnk_20 = v1->mUnk_80 + (*v2->mUnk_18)->mUnk_04;
    v2->mUnk_24 = v3->y + (*v2->mUnk_18)->mUnk_08;
    v2->mUnk_28 = v3->z + (*v2->mUnk_18)->mUnk_0c;
}

static inline void func_ov006_0215f7d8_inline14(void) {
    struct Unk0214da84 *v1 = data_0214da84;
    struct Unkov006_02160088 *v2 = v1->mUnk_a0;
    Vec3 *v3;

    if (!v2) {
        return;
    }
    v3 = (Vec3 *) &v1->mUnk_8c;
    v2->mUnk_20 = v1->mUnk_8c.mUnk_00 + (*v2->mUnk_18)->mUnk_04;
    v2->mUnk_24 = v3->y + (*v2->mUnk_18)->mUnk_08;
    v2->mUnk_28 = v3->z + (*v2->mUnk_18)->mUnk_0c;
}

void func_ov006_0215f7d8(void) {
    s16 i;
    s32 v1;
    struct Unk02027f7c *v2;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    struct Unkov006_0215e870 *v5;
    s16 j;
    struct Unkov006_02161328 *v6;
    s32 v7;

    v1 = 0x2710000;
    v2 = func_01ffdb08(data_0214da84->mUnk_06);
    data_0214da84->mUnk_30 = data_0214da84->mUnk_2e;
    data_0214da84->mUnk_2e = 0;
    if (data_02159e94->mUnk_84 & 1) {
        v3 = func_02027e3c((struct Unk02027e3c *) v2, 0) << 12;
        {
            Vec3 b40 = data_ov006_02163e48;
            func_020dc4f0((struct Unk020dc4bc *) data_0214da80, &data_0214da84->mUnk_74, &b40);
        }
        func_ov006_0215f7d8_inline3(data_02159e78->mUnk_0c, ((Vec3 *) &data_0214da84->mUnk_74)->x,
                                    ((Vec3 *) &data_0214da84->mUnk_74)->z);
        if (data_02159e94->mUnk_84 & 2) {
            data_0214da84->mUnk_98 += 0x7d0000;
        }
        if (data_0214da84->mUnk_98 < v3) {
            data_0214da84->mUnk_98 = v3;
        }
        func_ov006_0215f7d8_inline6((Vec3 *) &data_0214da84->mUnk_74, 0, 0);
    } else {
        data_0214da84->mUnk_98 -= 0x1000;
        if (data_0214da84->mUnk_98 < 0) {
            data_0214da84->mUnk_98 = 0;
        }
    }
    for (i = 0; i < data_0214da7c->mUnk_20[9].mUnk_02; i++) {
        v4 = func_0200c488(9, i);
        if (v4) {
            v7 = func_02027e3c((struct Unk02027e3c *) v2, data_ov006_02163e40[v4->mUnk_30]) << 9;
            data_0214da84->mUnk_a4[i] -= 0xa000;
            if (data_0214da84->mUnk_a4[i] < v7) {
                data_0214da84->mUnk_a4[i] = v7;
            } else if (data_0214da84->mUnk_a4[i] > 0x4000) {
                data_0214da84->mUnk_a4[i] = 0x4000;
            }
            if (func_ov006_0215f7d8_inline4((struct Unk020dc448 *) data_0214da80, v4, 1)) {
                s32 v13 =
                    func_02009bc0((struct Unk02009bc0 *) &data_0214da84->mUnk_74, (struct Unk020285d8B *) &v4->mUnk_08);
                if (v13 < v1) {
                    v1 = v13;
                    func_ov006_0215f7d8_inline5((Vec3 *) &v4->mUnk_08, 0);
                }
            }
        }
    }
    if (!func_ov006_0215f7d8_inline7(v2->mUnk_ea) && !func_ov006_0215f7d8_inline8(v2->mUnk_ea) &&
        !func_ov006_0215f7d8_inline9(v2->mUnk_ea)) {
        if (func_ov006_0215f7d8_inline10(v2->mUnk_ea)) {
            func_ov006_0215f7d8_inline5((Vec3 *) &data_0214da84->mUnk_74, 0);
        } else if (v2->mUnk_ea == 0x4e9) {
            Vec3 b52 = *(Vec3 *) &data_02159e94->mUnk_1c->mUnk_30;
            VEC_Subtract(&b52, (Vec3 *) &data_0214da84->mUnk_74, &b52);
            b52.y -= 0x4000;
            func_01ff89d0(&b52);
            func_01ff832c(0x8000, &b52, (Vec3 *) &data_0214da84->mUnk_74, (Vec3 *) &data_0214da84->mUnk_80);
            *(Vec3 *) &data_0214da84->mUnk_8c = *(Vec3 *) &data_0214da84->mUnk_74;
            data_0214da84->mUnk_8c.mUnk_04 = 0;
        } else if (v2->mUnk_ea == 0x4ee) {
            func_ov006_0215f7d8_inline6((Vec3 *) &data_0214da84->mUnk_74, 0x1000, 0);
        } else if (v2->mUnk_ea == 0x4ec) {
            v5 = func_02036188((struct Unk02025e64 *) v2);
            if (func_ov006_0215f7d8_inline11(v5)) {
                Vec3 b64;
                Vec3 b76;
                Vec3 b88;
                Vec3 b100 = {0, 0, 0};

                for (j = 0; j < data_0214da7c->mUnk_20[8].mUnk_02; j++) {
                    struct Unkov006_0215e870 *v14 = func_0200c488(8, j);
                    if (v14 && v5->mUnk_2c == v14->mUnk_20) {
                        v6 = func_ov006_02161328((s16) v14->mUnk_20);
                        func_ov006_0215f7d8_inline12(&b88, v6->mUnk_00.mUnk_0c.x, v6->mUnk_00.mUnk_0c.y,
                                                     v6->mUnk_00.mUnk_0c.z);
                        func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &b64, ((struct Unk02027e3c *) v2)->mUnk_2a0,
                                      &b88);
                        b76 = b64;
                        b76.y = 0xa000;
                        b64.y = 0;
                        if (func_02009f80(&b64, &b76, 0x2000, &b100, v6, v14->mUnk_18, v14->mUnk_14, v14->mUnk_1c, 1)) {
                            b100.y -= 0x1c00;
                        }
                        VEC_Add(&b64, &b100, (Vec3 *) &data_0214da84->mUnk_80);
                        *(Vec3 *) &data_0214da84->mUnk_8c = *(Vec3 *) &data_0214da84->mUnk_80;
                    }
                }
            }
        }
    }
    if (data_02159e94->mUnk_84 & 2) {
        {
            struct Unk0214da84 *v15 = data_0214da84;
            if (!v15->mUnk_9c) {
                v15->mUnk_9c = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x61,
                                             (struct Unk0208129c *) &v15->mUnk_80);
            }
        }
        {
            struct Unk0214da84 *v15 = data_0214da84;
            if (!v15->mUnk_a0) {
                v15->mUnk_a0 = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x64,
                                             (struct Unk0208129c *) &v15->mUnk_8c);
            }
        }
        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x62, (s32(*)()) func_ov006_02160088);
        func_02081208(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, 0x63, (s32(*)()) func_ov006_02160088);
        {
            Vec3 b112;
            func_020c9bf0(func_020a5fcc(), &data_0214da84->mUnk_74, (struct Unk02089c24 *) &b112);
            func_0208f0e4(0xd, (struct Unk020e2924Z *) &b112);
        }
    }
    func_ov006_0215f7d8_inline13();
    func_ov006_0215f7d8_inline14();
}
