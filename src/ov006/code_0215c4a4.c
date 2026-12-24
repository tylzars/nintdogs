#include "ov006/code_0215c4a4.h"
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
#include "code_020a5ee4.h"
#include "code_0208e408.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02009f80.h"
#include "main/code_020c9720.h"
#include "main/code_020dbb00.h"
#include "main/code_020e1dbc.h"
#include "ov006/code_02160088.h"
#include "code_0203820c.h"
#include "code_0200347c.h"
#include "code_0200d7d0.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_02037130.h"
#include "code_02025f1c.h"
#include "code_0200fd80.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_020325d0.h"
#include "code_0200b0bc.h"
#include "main/code_020f8f04.h"
#include "code_02036c18.h"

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
        (&data_0214da84->mUnk_74)->x = func_ov006_0215f7d8_inline((&data_0214da84->mUnk_74)->x, v2);
        (&data_0214da84->mUnk_74)->z = func_ov006_0215f7d8_inline((&data_0214da84->mUnk_74)->z, v2);
    }
}

static inline s32 func_ov006_0215f7d8_inline4(struct Unk020dc250 *a0, struct Unkov006_0215e870 *a1, s32 a2) {
    return func_020dc448(a0, &a1->mUnk_08, func_ov006_021601fc(a1->mUnk_30, a2));
}

static inline void func_ov006_0215f7d8_inline5(Vec3 *a0, s32 a1) {
    *(Vec3 *) &data_0214da84->mUnk_80 = data_0214da84->mUnk_8c = *a0;
    data_0214da84->mUnk_8c.y = a1;
}

static inline void func_ov006_0215f7d8_inline6(Vec3 *a0, s32 a1, s32 a2) {
    *(Vec3 *) &data_0214da84->mUnk_80 = data_0214da84->mUnk_8c = *a0;
    data_0214da84->mUnk_84 = a1;
    data_0214da84->mUnk_8c.y = a2;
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
    v3 = &v1->mUnk_8c;
    v2->mUnk_20 = v1->mUnk_8c.x + (*v2->mUnk_18)->mUnk_04;
    v2->mUnk_24 = v3->y + (*v2->mUnk_18)->mUnk_08;
    v2->mUnk_28 = v3->z + (*v2->mUnk_18)->mUnk_0c;
}

void func_ov006_0215f7d8(void) {
    s16 i;
    s32 v1;
    struct Unk0200cf88 *v2;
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
    if (data_02159e94->mUnk_82.mUnk_02 & 1) {
        v3 = func_02027e3c(v2, 0) << 12;
        {
            Vec3 b40 = data_ov006_02163e48;
            func_020dc4f0((struct Unk020dc4bc *) data_0214da80, &data_0214da84->mUnk_74, &b40);
        }
        func_ov006_0215f7d8_inline3(data_02159e78->mUnk_0c, (&data_0214da84->mUnk_74)->x, (&data_0214da84->mUnk_74)->z);
        if (data_02159e94->mUnk_82.mUnk_02 & 2) {
            data_0214da84->mUnk_98 += 0x7d0000;
        }
        if (data_0214da84->mUnk_98 < v3) {
            data_0214da84->mUnk_98 = v3;
        }
        func_ov006_0215f7d8_inline6(&data_0214da84->mUnk_74, 0, 0);
    } else {
        data_0214da84->mUnk_98 -= 0x1000;
        if (data_0214da84->mUnk_98 < 0) {
            data_0214da84->mUnk_98 = 0;
        }
    }
    for (i = 0; i < data_0214da7c->mUnk_20[9].mUnk_02; i++) {
        v4 = func_0200c488(9, i);
        if (v4) {
            v7 = func_02027e3c(v2, data_ov006_02163e40[v4->mUnk_30]) << 9;
            data_0214da84->mUnk_a4[i] -= 0xa000;
            if (data_0214da84->mUnk_a4[i] < v7) {
                data_0214da84->mUnk_a4[i] = v7;
            } else if (data_0214da84->mUnk_a4[i] > 0x4000) {
                data_0214da84->mUnk_a4[i] = 0x4000;
            }
            if (func_ov006_0215f7d8_inline4(data_0214da80, v4, 1)) {
                s32 v13 = func_02009bc0(&data_0214da84->mUnk_74, &v4->mUnk_08);
                if (v13 < v1) {
                    v1 = v13;
                    func_ov006_0215f7d8_inline5(&v4->mUnk_08, 0);
                }
            }
        }
    }
    if (!func_ov006_0215f7d8_inline7(v2->mUnk_ea) && !func_ov006_0215f7d8_inline8(v2->mUnk_ea) &&
        !func_ov006_0215f7d8_inline9(v2->mUnk_ea)) {
        if (func_ov006_0215f7d8_inline10(v2->mUnk_ea)) {
            func_ov006_0215f7d8_inline5(&data_0214da84->mUnk_74, 0);
        } else if (v2->mUnk_ea == 0x4e9) {
            Vec3 b52 = data_02159e94->mUnk_1c->mUnk_30;
            VEC_Subtract(&b52, &data_0214da84->mUnk_74, &b52);
            b52.y -= 0x4000;
            func_01ff89d0(&b52);
            func_01ff832c(0x8000, &b52, &data_0214da84->mUnk_74, (Vec3 *) &data_0214da84->mUnk_80);
            data_0214da84->mUnk_8c = data_0214da84->mUnk_74;
            data_0214da84->mUnk_8c.y = 0;
        } else if (v2->mUnk_ea == 0x4ee) {
            func_ov006_0215f7d8_inline6(&data_0214da84->mUnk_74, 0x1000, 0);
        } else if (v2->mUnk_ea == 0x4ec) {
            v5 = func_02036188(v2);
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
                        func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &b64, &v2->mUnk_2a0, &b88);
                        b76 = b64;
                        b76.y = 0xa000;
                        b64.y = 0;
                        if (func_02009f80(&b64, &b76, 0x2000, &b100, v6, v14->mUnk_18, v14->mUnk_14, v14->mUnk_1c, 1)) {
                            b100.y -= 0x1c00;
                        }
                        VEC_Add(&b64, &b100, (Vec3 *) &data_0214da84->mUnk_80);
                        data_0214da84->mUnk_8c = *(Vec3 *) &data_0214da84->mUnk_80;
                    }
                }
            }
        }
    }
    if (data_02159e94->mUnk_82.mUnk_02 & 2) {
        {
            struct Unk0214da84 *v15 = data_0214da84;
            if (!v15->mUnk_9c) {
                v15->mUnk_9c = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x61, (Vec3 *) &v15->mUnk_80);
            }
        }
        {
            struct Unk0214da84 *v15 = data_0214da84;
            if (!v15->mUnk_a0) {
                v15->mUnk_a0 = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x64, (Vec3 *) &v15->mUnk_8c);
            }
        }
        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x62, (s32(*)()) func_ov006_02160088);
        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x63, (s32(*)()) func_ov006_02160088);
        {
            Vec3 b112;
            func_020c9bf0(func_020a5fcc(), &data_0214da84->mUnk_74, &b112);
            func_0208f0e4(0xd, (struct Unk020e2924Z *) &b112);
        }
    }
    func_ov006_0215f7d8_inline13();
    func_ov006_0215f7d8_inline14();
}

static inline s16 func_ov006_0215f524_inline(struct Unk0200cf88 *a0, struct Unkov006_0215e870 *a1) {
    s16 v1;

    v1 = a1->mUnk_20;
    if (a0->mUnk_89 > v1 && a1->mUnk_24 >= 0) {
        v1 = a1->mUnk_24;
    }
    return v1;
}

void func_ov006_0215f524(struct Unk0200cf88 *a0, s32 *a1, s32 a2, s32 a3) {
    s16 v2;
    struct Unkov006_0215e870 *v1;
    s32 v4;
    struct Unk020dc250 *v5;
    Vec3 b0;

    for (v2 = 0; v2 < ((struct Unkov006_0215f524B *) data_0214da7c->mUnk_20)->mUnk_26; v2++) {
        v1 = func_0200c488(9, v2);
        if (v1 == 0) {
            continue;
        }
        VEC_Subtract(&v1->mUnk_08, &a0->mUnk_2a0, &b0);
        if (func_02009f28((struct Unk02009f28 *) &a0->mUnk_1a4, &b0) == 0) {
            continue;
        }
        v4 = (s32) (((s64) b0.x * b0.x + 0x800) >> 12) + (s32) (((s64) b0.z * b0.z + 0x800) >> 12);
        v5 = data_0214da80;
        if (func_020dc448(v5, &v1->mUnk_08, func_ov006_021601fc(v1->mUnk_30, 1)) != 0) {
            if (data_02159e94->mUnk_82.mUnk_02 & 2) {
                if (((struct Unk0200cf88 *) a0)->mUnk_89 == func_ov006_0215f524_inline(a0, v1)) {
                    data_0214da84->mUnk_a4[v2] += 0x1f40000;
                    data_0214da84->mUnk_98 = 0;
                } else {
                    data_0214da84->mUnk_a4[v2] += 0xfa0000;
                    data_0214da84->mUnk_98 = 0;
                }
            } else {
                if (((struct Unk0200cf88 *) a0)->mUnk_89 == func_ov006_0215f524_inline(a0, v1)) {
                    data_0214da84->mUnk_a4[v2] += 0x3e8000;
                    data_0214da84->mUnk_98 = 0;
                } else {
                    data_0214da84->mUnk_a4[v2] += 0x1f4000;
                    data_0214da84->mUnk_98 = 0;
                }
            }
        }
        v4 -= data_0214da84->mUnk_a4[v2];
        if (v4 >= *a1) {
            continue;
        }
        if (a2 == 0 || func_02036114(a0, (s16) (v2 + 0x2d)) != 0) {
            *a1 = v4;
            func_02035fcc(a0, (s16) (v2 + 0x2d));
        }
        if (a3 != 0) {
            a0->mUnk_3b4 = v1->mUnk_08;
        }
    }
}

s32 func_ov006_0215f3e4(struct Unk0200cf88 *a0) {
    s32 v1;

    if (data_02159e74->mUnk_00 != 0 && a0->mUnk_89 >= data_0214da84->mUnk_32) {
        func_0203e5e8(a0, 0x4d4);
        return 1;
    }
    v1 = func_020384a0(a0, func_02027e3c(a0, 0));
    switch (v1) {
        case 0:
            func_0203e5e8(a0, 0x4dd);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x4de);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x4df);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x4e0);
            return 1;
        case 4:
            func_0203e5e8(a0, 0x4e1);
            return 1;
        case 5:
            func_0203e5e8(a0, 0x4e2);
            return 1;
        default:
            return 0;
    }
}

static inline u16 func_ov006_0215f240_inline(u16 a0) {
    u32 v1;

    v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;
    data_0214da84->mUnk_00 = v1;
    return (u32) ((u16) v1 * a0) >> 0x10;
}

s32 func_ov006_0215f240(void *a0) {
    struct Unkov006_0215e870 *v1;
    u16 *v2;
    s32 v3;

    v1 = func_02036188((struct Unk0200cf88 *) a0);
    if (v1 != 0) {
        v2 = (u16 *) func_0200c488(v1->mUnk_30, (s16) v1->mUnk_2c);
        if (v2 != 0) {
            v3 = func_02027e3c((struct Unk0200cf88 *) a0, 0);
            if (*v2 == 2) {
                if (v3 > 0x1388) {
                    if (v3 + 0x9c40 >= func_ov006_0215f240_inline(0xc350)) {
                        return 0x4e6;
                    }
                    return 0x4e5;
                }
                if (v3 + 0xfa0 >= func_ov006_0215f240_inline(0x2710)) {
                    return 0x4e6;
                }
                return 0x4e5;
            }
            if (v3 >= 0xbb8) {
                return 0x4e5;
            }
            if (v3 + 0x1b58 >= func_ov006_0215f240_inline(0x2710)) {
                return 0x4e5;
            }
            return 0x4e4;
        }
    }
    return 0x4e4;
}

void func_ov006_0215f214(struct Unk0200cf88 *a0) {
    if (a0->mUnk_f0 != 9) {
        return;
    }
    func_ov006_0215f3e4(a0);
    func_02029248(a0);
}

void func_ov006_0215f1c8(struct Unk0200cf88 *a0) {
    if (a0->mUnk_152[0] == 0x209 && func_0203535c(a0) != 0) {
        func_0203e5ac(a0, 0, 0x28);
    }
    func_020395c4(a0);
}

static inline s32 func_ov006_0215f010_inline2(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov006_0215f010_inline(s32 a0, s32 a1, s32 a2) {
    return a0 + func_ov006_0215f010_inline2(a1 - a0, a2);
}

void func_ov006_0215f010(struct Unk0200cf88 *a0) {
    s16 v2;
    s32 v3;
    struct Unkov006_0215e870 *v1;
    struct Unkov006_0215e870 *v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 b0;
    u8 b12[16];

    v1 = 0;
    v2 = 0;
    v3 = 0x384000;
    if (data_0214da7c->mUnk_20[11].mUnk_02 > 0) {
        do {
            v6 = func_0200c488(0xb, v2);
            if (v6 != 0) {
                VEC_Subtract(&v6->mUnk_08, &a0->mUnk_2a0, &b0);
                VEC_Subtract(&data_0214da84->mUnk_74, &a0->mUnk_2a0, (Vec3 *) b12);
                if (func_02009f28((void *) &b0, (Vec3 *) b12) != 0) {
                    v7 = b0.z;
                    v8 = b0.x;
                    v9 = (s64) v7 * v7;
                    v10 = (s64) v8 * v8;
                    v11 = (s32) ((v10 + 0x800) >> 12) + (s32) ((v9 + 0x800) >> 12);
                    if (v11 < v3) {
                        v3 = v11;
                        v1 = v6;
                    }
                }
            }
            v2++;
        } while (v2 < data_0214da7c->mUnk_20[11].mUnk_02);
    }
    if (v1 == 0) {
        return;
    }
    v13 = func_02027e3c(a0, 0);
    v12 = v1->mUnk_08.x;
    v13 = (v13 * 0x2752 >> 0xf) + 0x333;
    a0->mUnk_26c.x = func_ov006_0215f010_inline(v12, a0->mUnk_26c.x, v13);
    a0->mUnk_26c.y = func_ov006_0215f010_inline(v1->mUnk_08.y, a0->mUnk_26c.y, v13);
    a0->mUnk_26c.z = func_ov006_0215f010_inline(v1->mUnk_08.z, a0->mUnk_26c.z, v13);
}

enum func_ov006_0215ead0_enum { func_ov006_0215ead0_enum_0 };

static inline u16 func_ov006_0215ead0_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline s32 func_ov006_0215ead0_inline2(void *a0, struct Unkov006_0215e870 *a1) {
    s32 v1;

    if (a1 == 0) {
        return 0;
    }
    switch (a1->mUnk_30) {
        case 1:
        case 2:
            func_0203e5e8(a0, 0x4e3);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x4e8);
            return 1;
        case 4:
            v1 = func_02027e3c(a0, 2);
            if (v1 < func_ov006_0215ead0_inline(0x3e8)) {
                func_0203e5e8(a0, 0x4ed);
                return 1;
            } else {
                func_0203e5e8(a0, 0x4ec);
                return 1;
            }
        case 5:
            func_0203e5e8(a0, 0x4ee);
            return 1;
    }
    return 0;
}

static inline s16 func_ov006_0215ead0_inline3(struct Unkov006_0215e870 *a0, s32 a1) {
    s16 v1;
    s32 v2;

    v1 = a0->mUnk_20;
    if (a1 > v1 && (v2 = a0->mUnk_24) >= 0) {
        v1 = v2;
    }
    return v1;
}

static inline Vec3 *func_ov006_0215ead0_inline4(s32 a0) {
    return a0 == 0xc ? &data_0214da84->mUnk_74 : 0;
}

void func_ov006_0215ead0(struct Unk0200cf88 *a0) {
    Vec3 *v2;
    s32 v1;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    s16 v7;
    s32 v9;
    enum func_ov006_0215ead0_enum v5;
    s32 v11;
    s32 v12;
    Vec3 *v10;
    s16 v18;
    struct Unkov006_0215e870 *v20;
    s16 v21;
    s32 b0;

    b0 = 0;
    v1 = a0->mUnk_13e;
    a0->mUnk_13e = -1;
    func_ov006_0215f524(a0, &b0, 1, 1);
    v2 = &data_0214da84->mUnk_74;
    if (v2 != 0 && (v3 = func_02009bc0(v2, &a0->mUnk_2a0) - ((s32 *) v2)[9]) < b0) {
        if (func_02036114(a0, 0xc) != 0) {
            b0 = v3;
            func_02035fcc(a0, 0xc);
        }
        a0->mUnk_3b4 = *v2;
    }
    if (a0->mUnk_13e == -1) {
        func_02035fcc(a0, v1);
    }
    v4 = func_02036188(a0);
    v10 = func_ov006_0215ead0_inline4(a0->mUnk_13e);
    v5 = (enum func_ov006_0215ead0_enum) 0;
    v7 = 0;
    v9 = 0x3e8000;
    if (v4 != 0) {
        a0->mUnk_26c = v4->mUnk_08;
        v12 = data_02159e94->mUnk_50;
        v7 = func_02027e3c(a0, v5) + (v12 * 3 >> 0xf);
        v5 = (enum func_ov006_0215ead0_enum) func_ov006_021601fc(v4->mUnk_30, v5);
        v9 = func_02009bc0(&v4->mUnk_08, &a0->mUnk_2a0);
    } else if (v10 != 0) {
        a0->mUnk_26c = *v10;
        v11 = data_02159e94->mUnk_50;
        v7 = func_02027e3c(a0, v5) + (v11 * 3 >> 0xf);
        func_ov006_0215f010(a0);
    }
    func_0203910c(a0);
    func_02037130(a0, 0x310);
    func_02037c00(a0, v7);
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mUnk_464++;
    } else {
        a0->mUnk_464 = 0;
    }
    if (a0->mUnk_464 > 0x12c && data_02159e74->mUnk_00 == 0) {
        func_02035fcc(a0, (s16) (func_ov006_0215ead0_inline(data_0214da7c->mUnk_20[11].mUnk_02) + 0xd));
        if (func_02036164(a0) != 0) {
            switch (func_ov006_0215ead0_inline(4)) {
                case 0:
                    func_0203e5e8(a0, 0x4d5);
                    return;
                case 1:
                    func_0203e5e8(a0, 0x4d6);
                    return;
                case 2:
                    func_0203e5e8(a0, 0x4d7);
                    return;
                case 3:
                    func_0203e5e8(a0, 0x4d8);
                    return;
            }
        }
        func_ov006_0215f3e4(a0);
        return;
    }
    if (v9 >= v5) {
        return;
    }
    if (func_ov006_0215ead0_inline2(a0, v4) == 0) {
        return;
    }
    v18 = func_ov006_0215ead0_inline3(v4, a0->mUnk_89);
    v20 = func_0200c488(9, (s16) v4->mUnk_3c);
    v21 = -1;
    if (v20 != 0) {
        v21 = func_ov006_0215ead0_inline3(v20, a0->mUnk_89);
    }
    if (v18 == a0->mUnk_89) {
        data_0214da84->mUnk_34 = v18;
    } else if (v21 == a0->mUnk_89) {
        data_0214da84->mUnk_34 = v21;
    } else {
        data_0214da84->mUnk_34 = v18;
    }
    data_0214da84->mUnk_36 = v4->mUnk_30;
    if (v18 >= 0) {
        func_020a5900(v18);
        return;
    }
    func_020a5900(v21);
}

void func_ov006_0215eac4(void *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215eab8(void *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215eaac(void *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215eaa0(void *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215ea94(void *a0) {
    func_ov006_0215ead0(a0);
}

void func_ov006_0215ea88(void *a0) {
    func_ov006_0215ead0(a0);
}

s32 func_ov006_0215e870(void *a0, struct Unkov006_0215e870 *a1, s32 a2, s32 a3) {
    void *v3;
    s32 v4;
    s16 v5;
    void *v6;
    s16 v2;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v11;
    s32 v12;

    v3 = func_0200c488(9, (s16) * (s32 *) ((u8 *) a1 + 0x3c));
    v2 = *(s32 *) ((u8 *) a1 + 0x20);
    if (*(s8 *) ((u8 *) a0 + 0x89) > v2 && (v4 = *(s32 *) ((u8 *) a1 + 0x24)) >= 0) {
        v2 = v4;
    }
    v5 = *(s32 *) ((u8 *) a1 + 0x20);
    v6 = func_0200c488(9, (s16) * (s32 *) ((u8 *) a1 + 0x3c));
    v7 = -1;
    if (v6 != 0) {
        v7 = *(s32 *) ((u8 *) v6 + 0x20);
        if (*(s8 *) ((u8 *) a0 + 0x89) > v7 && (v8 = *(s32 *) ((u8 *) v6 + 0x24)) >= 0) {
            v7 = v8;
        }
    }
    if (a3 != 0) {
        func_020a58e4();
    }
    if (a2 == 0) {
        v9 = 0;
        if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x26) > 0) {
            do {
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + ((u32) v9 << 2) + 0xa4) = 0;
                v9++;
            } while (v9 < *(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x26));
        }
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x98) = 0;
        func_02035fd8(a0);
        if (v3 != 0) {
            func_02035fcc(a0, (s16) (*(s32 *) ((u8 *) a1 + 0x3c) + 0x2d));
            func_02035fd8(a0);
        }
    }
    if (a2 != 0) {
        if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74)) == 0) {
            return 1;
        }
        v11 = *(s8 *) ((u8 *) a0 + 0x89);
        if (v2 == v11) {
            *(u8 *) ((u8 *) a0 + 0x89) = v11 + 1;
            return 1;
        }
        if (v7 == v11) {
            *(u8 *) ((u8 *) a0 + 0x89) = v11 + 1;
            return 2;
        }
        v12 = v11 - 1;
        if (v2 == v12) {
            return 3;
        }
        if (v5 == v12) {
            return 3;
        }
        return v7 == v12 ? 3 : 4;
    }
    return 0;
}

void func_ov006_0215e148(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    u16 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    u16 v13;
    struct Unk0214da84 *v14;
    s32 v15;
    u16 v16;

    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_8e;
    switch (v1) {
        case 0:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v4 = (u32) (v3 << 0x10) >> 0x1d;
            v2->mUnk_00 = v3;
            switch (v4) {
                case 0:
                    func_0203e5ac(a0, 0, 0);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 0;
                    return;
                case 1:
                    func_0203e5ac(a0, 0, 0x154);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                case 2:
                    func_0203e5ac(a0, 0, 0x155);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                case 3:
                    func_0203e5ac(a0, 0, 0x111);
                    func_0203e5ac(a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 1;
                    return;
            }
            break;
        case 2:
            v5 = data_0214da84;
            v6 = v5->mUnk_00 * 0x10dcd + 1;
            v7 = (u32) (v6 << 0x10) >> 0x1d;
            v5->mUnk_00 = v6;
            switch (v7) {
                case 0:
                    func_0203e5ac(a0, 0, 0);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                case 1:
                    func_0203e5ac(a0, 0, 0x162);
                    func_0203e5ac(a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
                case 2:
                    func_0203e5ac(a0, 0, 6);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 2;
                    return;
                case 3:
                    func_0203e5ac(a0, 0, 0x155);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
            }
            break;
        case 3:
            v8 = data_0214da84;
            v9 = v8->mUnk_00 * 0x10dcd + 1;
            v10 = (u32) (v9 << 0x10) >> 0x1d;
            v8->mUnk_00 = v9;
            switch (v10) {
                case 0:
                    func_0203e5ac(a0, 0, 0);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                case 1:
                    func_0203e5ac(a0, 0, 0x162);
                    func_0203e5ac(a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
                case 2:
                    func_0203e5ac(a0, 0, 0x163);
                    func_0203e5ac(a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
                case 3:
                    func_0203e5ac(a0, 0, 6);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 2;
                    return;
            }
            break;
        case 1:
            v11 = data_0214da84;
            v12 = v11->mUnk_00 * 0x10dcd + 1;
            v13 = (u32) (v12 << 0x10) >> 0x1d;
            v11->mUnk_00 = v12;
            switch (v13) {
                case 0:
                    func_0203e5ac(a0, 0, 0x84);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 0;
                    return;
                case 1:
                    func_0203e5ac(a0, 0, 0x111);
                    func_0203e5ac(a0, 3, func_02034e44(a0));
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 0;
                    return;
                case 2:
                    func_0203e5ac(a0, 0, 6);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
                case 3:
                    func_0203e5ac(a0, 0, 0x8d);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 0;
                    return;
            }
            break;
        case 4:
            v14 = data_0214da84;
            v15 = v14->mUnk_00 * 0x10dcd + 1;
            v14->mUnk_00 = v15;
            v16 = (u32) (v15 << 0x10) >> 0x1d;
            switch (v16) {
                case 0:
                    func_0203e5ac(a0, 0, 0);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 3;
                    a0->mUnk_97 = 2;
                    return;
                case 1:
                    func_0203e5ac(a0, 0, 6);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_97 = 2;
                    return;
                case 2:
                    func_0203e5ac(a0, 0, 0x84);
                    func_0203e5ac(a0, 3, 0);
                    func_02026b9c(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 2;
                    return;
            }
            break;
    }
}

static inline u16 func_ov006_0215d798_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_ov006_0215d798_inline2(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov006_0215dc14_inline(struct Unkov006_0215e870 *a0, struct Unk0200c488 **a1) {
    struct Unkov006_0215e870 *v4;

    if (a0 != 0 && (v4 = func_0200c488(a0->mUnk_30, (s16) a0->mUnk_2c)) != 0 &&
        (*a1 = (struct Unk0200c488 *) ((u8 *) data_0214da7c->mUnk_18 + (s16) v4->mUnk_20 * (s16) 0x24)) != 0) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov006_0215dc14_inline2(struct Unkov006_0215e870 *a0, s32 a1, struct Unk0200c488 **a2,
                                              void **a3) {
    struct Unk0200c488 *v5;
    s32 v6;
    s32 v7;

    if (func_ov006_0215dc14_inline(a0, a2) != 0) {
        v5 = *a2;
        v6 = v5->mUnk_02;
        if (a1 < 0) {
            a1 = 0;
        }
        if (a1 >= v6) {
            a1 = (s16) (v6 - 1);
        }
        v7 = a0->mUnk_34;
        if (v7 == 0) {
            *a3 = (void *) ((s16) (v5->mUnk_00 + a1) * (s16) 0x44 + (s32) data_0214da7c->mUnk_1c);
        } else if (v7 == 1) {
            *a3 = (void *) ((s16) (v5->mUnk_00 + v6 - 1 - a1) * (s16) 0x44 + (s32) data_0214da7c->mUnk_1c);
        }
        return 1;
    }
    return 0;
}

void func_ov006_0215dc14(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unkov006_0215e870 *v2;
    struct Unk0200c488 *v5;
    void *v8;
    s32 v11;
    s32 v14;
    s32 v15;
    Vec3 b0;

    v2 = func_02036188(a0);
    if (func_ov006_0215dc14_inline2(v2, a3, &v5, &v8) != 0) {
        v11 = func_020dc448(data_0214da80, v8, 0x19000);
        switch (a0->mUnk_46c) {
            case 0:
                a0->mUnk_26c = *(Vec3 *) v8;
                func_0203910c(a0);
                func_02037130(a0, 0x100);
                if (a0->mUnk_a1 == 0) {
                    func_ov006_0215e148(a0);
                }
                if (v11 != 0) {
                    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
                        a0->mUnk_468 += 0xc8;
                        if (a4 != 0) {
                            func_0203e5ac(a0, 0, 0x11);
                            func_020266e8(a0);
                        }
                        if (func_ov006_0215d798_inline(3) == 0) {
                            a0->mUnk_93 = 3;
                            a0->mUnk_97 = 0;
                        }
                    } else {
                        a0->mUnk_468 += 0xa;
                    }
                }
                if (a0->mUnk_468 + func_02027e3c(a0, a1) > 0x3e8) {
                    func_0203e5ac(a0, 0, 0x11);
                    func_0203e5ac(a0, 1, 1);
                    func_020266e8(a0);
                    a0->mUnk_93 = 2;
                    a0->mUnk_46c = 3;
                    return;
                }
                if (func_020325d0(a0) != 0) {
                    VEC_Subtract(v8, &a0->mUnk_2a0, &b0);
                    if (func_02009f28((struct Unk02009f28 *) &b0, &a0->mUnk_1a4) == 0) {
                        return;
                    }
                    func_0203e5ac(a0, 0, 0x167);
                    func_02025e24(a0);
                    a0->mUnk_93 = 0;
                    a0->mUnk_97 = 0;
                    a0->mUnk_46c = 2;
                    return;
                }
                if (v11 != 0) {
                    return;
                }
                if (a5 == 0) {
                    return;
                }
                if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
                    return;
                }
                func_0203e5ac(a0, 0, 0x12);
                func_0202674c(a0);
                a0->mUnk_46c = 1;
                return;
            case 1:
                a0->mUnk_26c = data_0214da84->mUnk_74;
                func_0203910c(a0);
                func_02037130(a0, 0x310);
                if (v11 != 0) {
                    func_0203e5ac(a0, 0, 0x11);
                    func_020266e8(a0);
                    a0->mUnk_46c = 0;
                    return;
                }
                v14 = func_02009bc0(v8, &a0->mUnk_2a0);
                if (v14 <= func_02028114(a0) * 0xa9) {
                    return;
                }
                func_ov006_0215e870(a0, v2, 0, 1);
                func_ov006_0215f3e4(a0);
                return;
            case 2:
                a0->mUnk_26c = *(Vec3 *) v8;
                func_0203910c(a0);
                func_02037130(a0, 0x100);
                v15 = func_02028114(a0);
                func_0202507c(a0, 9, 0x11, func_ov006_0215d798_inline2(v15, -0x276));
                if (func_0203535c(a0) == 0) {
                    return;
                }
                func_0203e5ac(a0, 0, 0);
                func_02026b9c(a0);
                a0->mUnk_46c = 0;
                return;
            case 3:
                if (func_020325d0(a0) == 0 && func_02035264(a0, 1) == 0) {
                    return;
                }
                func_0203e5e8(a0, a2);
                return;
        }
    } else {
        func_ov006_0215f3e4(a0);
    }
}

void func_ov006_0215d798(struct Unk0200cf88 *a0) {
    struct Unkov006_0215e870 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v1;
    struct Unkov006_0215e870 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v16;
    s32 v17;
    s32 v30;
    s32 v32;
    s32 v34;
    s32 v35;
    s32 v38;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;

    v2 = func_02036188(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0x2710000;
    if (v2 != 0) {
        v7 = func_0200c488(v2->mUnk_30, (s16) v2->mUnk_2c);
        if (v7 != 0) {
            v8 = (v7->mUnk_04 >> 4) * 2;
            v9 = data_02124e64[v8];
            v10 = data_02124e64[v8 + 1];
            if (v7->mUnk_00 == 2) {
                s32 b56[6] = {0xa000, 0xa000, 0xa800, 0xa800, 0xb000, 0xb000};

                v3 = 0x110000;
                v12 = b56[a0->mUnk_148 - 0x11];
                v4 = (s32) (((s64) v12 * v12 + 0x800) >> 12);
            } else {
                s32 b80[6] = {0x4000, 0x4000, 0x5000, 0x6000, 0x7000, 0x8000};

                v3 = 0xa9000;
                v12 = b80[a0->mUnk_148 - 0x11];
                v4 = (s32) (((s64) v12 * v12 + 0x800) >> 12);
            }
            v16 = a0->mUnk_2a0.x - v7->mUnk_08.x;
            v17 = a0->mUnk_2a0.z - v7->mUnk_08.z;
            if ((s32) (((s64) v9 * v16 + 0x800) >> 12) + (s32) (((s64) v10 * v17 + 0x800) >> 12) < 0) {
                v12 = -v12;
            }
            v30 = func_ov006_0215d798_inline2(v9, v12);
            v32 = func_ov006_0215d798_inline2(v10, v12);
            a0->mUnk_26c = v7->mUnk_08;
            a0->mUnk_26c.x += v30;
            a0->mUnk_26c.z += v32;
            b20.z = v10;
            b32.x = -v10;
            b20.x = v9;
            b32.z = v9;
            b20.y = 0;
            b32.y = 0;
            VEC_Subtract(&v7->mUnk_08, &a0->mUnk_2a0, &b44);
            v34 = func_02009d24(&b44, &b20, &b32);
            if ((v34 == 0 || v34 == 3) && ((v35 = func_02009d24(&a0->mUnk_1a4, &b20, &b32)) == 0 || v35 == 3)) {
                v5 = 1;
            }
        }
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
            v6 = func_02009bc0(&a0->mUnk_26c, &a0->mUnk_2a0);
            a0->mUnk_26c = data_0214da84->mUnk_74;
            func_0203910c(a0);
            func_02037130(a0, 0x310);
        } else {
            func_0203910c(a0);
            v6 = func_02037130(a0, 0x310);
        }
        func_02037c00(a0, func_02027e3c(a0, 0));
        v1 = func_02009bc0(&v2->mUnk_08, &a0->mUnk_2a0);
    }
    if (v6 < func_02028114(a0) << 4) {
        v38 = func_02027e3c(a0, 0);
        if (v38 < func_ov006_0215d798_inline(0x3e8)) {
            func_0203e5e8(a0, 0x4e7);
            return;
        }
        func_0203e5e8(a0, func_ov006_0215f240(a0));
        return;
    }
    if (v5 != 0 && v1 < v4) {
        v38 = func_02027e3c(a0, 0);
        if (v38 < func_ov006_0215d798_inline(0x3e8)) {
            func_0203e5e8(a0, 0x4e7);
            return;
        }
        func_0203e5e8(a0, func_ov006_0215f240(a0));
        return;
    }
    if ((u32) a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}

void func_ov006_0215d188(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov006_0215e870 *v2;
    struct Unkov006_0215e870 *v3;
    struct Unkov006_0215d188Y *v4;
    struct Unkov006_0215d188Y *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov006_0215d188Y *v12;
    const s16 *v13;
    s32 v14;
    s32 v15;
    s16 v20;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v40;
    s32 v43;
    struct Unkov006_0215e870 *v44;
    s32 v45;
    struct Unk0214da84 **v46;
    struct Unk0214da84 *v47;
    struct Unk0214da84 **v48;
    struct Unk0214da84 **v49;
    struct Unk0214da84 **v50;
    s32 b56[2];
    struct Unkov006_0215d188U b64;
    struct Unkov006_0215d188W b76[2];
    struct Unkov006_0215d188X b100[2];
    u8 b124[16];

    v1 = 0;
    v2 = func_02036188(a0);
    v3 = v2;
    if (v2 && (v5 = v4 = func_0200c488(v2->mUnk_30, (s16) v2->mUnk_2c)) != 0 &&
        &data_0214da7c->mUnk_18[(s16) v4->mUnk_20] != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
            b64.mUnk_00 = data_0214da84->mUnk_74;
            v7 = a0->mUnk_26c.x;
            v8 = b64.mUnk_00.x - v7;
            a0->mUnk_26c.x = v7 + (s32) ((((s64) v8 << 8) + 0x800) >> 12);
            v9 = a0->mUnk_26c.z;
            v10 = b64.mUnk_00.z - v9;
            a0->mUnk_26c.z = v9 + (s32) ((((s64) v10 << 8) + 0x800) >> 12);
        }
        func_0203910c(a0);
        func_02037130(a0, 0x300);
        v11 = v3->mUnk_34;
        VEC_Subtract(&a0->mUnk_2a0, (Vec3 *) (&a0->mUnk_2b8.x), (Vec3 *) b124);
        v12 = v5;
        v13 = data_02124e64;
        v14 = v12->mUnk_04 >> 4 << 1;
        v15 = v13[v14] >> 1;
        v16 = v13[v14 + 1] >> 1;
        if (v12->mUnk_00 == 2) {
            b56[0] = 5;
            b56[1] = -5;
            v17 = v3->mUnk_2c;
            v1 = 2;
            v18 = 0x1e;
            if (func_ov006_021609f4((s16) v17, 0) != 0) {
                a0->mUnk_464 = a0->mUnk_464 - 1;
                a0->mUnk_470 = 1;
            }
            if (func_ov006_021609f4((s16) v3->mUnk_2c, 1) != 0) {
                a0->mUnk_464 = a0->mUnk_464 - 1;
                a0->mUnk_470 = 1;
            }
        } else {
            b56[0] = 0;
            b56[1] = 0;
            v19 = v3->mUnk_2c;
            v1 = 1;
            v18 = 0x28;
            if (func_ov006_02160264((s16) v19) != 0) {
                a0->mUnk_464 = a0->mUnk_464 - 1;
                a0->mUnk_470 = 1;
            }
        }
        if (a0->mUnk_89 > v3->mUnk_20 && v3->mUnk_24 >= 0) {
            v11 = v3->mUnk_38;
        }
        for (v20 = 0; v20 < v1; v20++) {
            b100[v20].mUnk_00 = v5->mUnk_08;
            b76[v20].mUnk_00 = b100[v20].mUnk_00;
            b76[v20].mUnk_00.mUnk_00 += v15 * b56[v20] - (v16 << 3);
            b76[v20].mUnk_00.mUnk_08 += (v15 << 3) + v16 * b56[v20];
            b100[v20].mUnk_00.mUnk_00 += (v16 << 3) + v15 * b56[v20];
            b100[v20].mUnk_00.mUnk_08 += v16 * b56[v20] - (v15 << 3);
            if (func_0200b4c0(&b76[(long) v20], &b100[(long) v20], &a0->mUnk_2a0, b124) != 0) {
                v40 = (s32) (((s64) v15 * a0->mUnk_2b8.x + 0x800) >> 12) +
                      (s32) (((s64) v16 * a0->mUnk_2b8.z + 0x800) >> 12);
                v40 = v40 > 0 ? 1 : 0;
                if (data_02159e74->mUnk_00 == 0 || (v11 == 0 && v40 != 0) || (v11 == 1 && v40 == 0)) {
                    a0->mUnk_464 = a0->mUnk_464 + 1;
                }
                func_02027dd8(a0, 0, v18);
                a0->mUnk_468 = a0->mUnk_468 + 1;
            }
        }
    }
    func_02029248(a0);
    v43 = a0->mUnk_468;
    if (v43 >= v1) {
        a0->mUnk_468 = v43 + 1;
    }
    if (a0->mUnk_46c == 0 &&
        (a0->mUnk_468 > v1 + 7 || func_0203535c(a0) != 0 || (a0->mUnk_470 != 0 && a0->mUnk_fc > 0x1e))) {
        v44 = v3;
        a0->mUnk_46c = 1;
        v45 = func_ov006_0215e870(a0, v44, 1, 1);
        switch (v45) {
            case 0:
            case 3:
                break;
            case 1:
                if (a0->mUnk_464 == v1) {
                    v46 = &data_0214da84;
                    (*v46)->mUnk_2e = 1;
                    v47 = *v46;
                    v47->mUnk_2c = v47->mUnk_2c + 1;
                    if (v47->mUnk_2c >= 5) {
                        func_020f91a8(3);
                    } else {
                        func_020f91a8(2);
                    }
                } else {
                    v48 = &data_0214da84;
                    (*v48)->mUnk_2e = 2;
                    (*v48)->mUnk_2c = 0;
                    func_020f91a8(1);
                }
                break;
            case 2:
                v49 = &data_0214da84;
                (*v49)->mUnk_2e = 2;
                (*v49)->mUnk_2c = 0;
                func_020f91a8(1);
                break;
            case 4:
                v50 = &data_0214da84;
                (*v50)->mUnk_2e = 9;
                (*v50)->mUnk_2c = 0;
                func_020f91a8(1);
                break;
        }
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_ov006_0215e870(a0, v3, 0, 0);
    a0->mUnk_b0 = a0->mUnk_b0 | 4;
    func_ov006_0215f3e4(a0);
}

void func_ov006_0215d0fc(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_02035450(a0, 1) != 0) {
        func_02025ea4(a0);
    }
    if (func_0203547c(a0, 1) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x20 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0xc;
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215d070(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_02035450(a0, 0xa) != 0) {
        func_02025e84(a0);
    }
    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x70 + 0x800) >> 12;
        a0->mUnk_260.y = a0->mUnk_25c * -0xe;
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215cfe4(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_02035450(a0, 0xa) != 0) {
        func_02025e64(a0);
    }
    if (func_0203547c(a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0xa0 + 0x800) >> 12;
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215cfa8(void *a0) {
    func_ov006_0215dc14(a0, 0, func_ov006_0215f240(a0), 0, 1, 1);
}

struct Unkov006_0215cdc8Z data_ov006_02163e84 = {{0x3000, 0x4000, 0x5000, 0x6000, 0x7000, 0x8000}};

static inline s32 func_ov006_0215cdc8_inline(struct Unk0200cf88 *a0) {
    struct Unkov006_0215cdc8Z b0 = data_ov006_02163e84;

    return b0.mUnk_00[a0->mUnk_148 - 0x11];
}

void func_ov006_0215cdc8(struct Unk0200cf88 *a0) {
    struct Unkov006_0215e870 *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v2 = func_02036188(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v7 = v2->mUnk_04;
        v9 = data_02124e64[(v7 >> 4) * 2];
        v8 = data_02124e64[(v7 >> 4) * 2 + 1];
        v10 = &v2->mUnk_08;
        v11 = func_ov006_0215cdc8_inline(a0);
        v4 = (s32) (((s64) v11 * v11 + 0x800) >> 12);
        a0->mUnk_26c = *v10;
        v3 = 0x90000;
        b0.z = v8;
        b12.x = -v8;
        b0.x = v9;
        b12.z = v9;
        b0.y = v1;
        b12.y = v1;
        VEC_Subtract(v10, &a0->mUnk_2a0, &b24);
        if (func_02009d24(&b24, &b0, &b12) == 0) {
            v5 = 1;
        }
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
            v1 = func_02009bc0(&a0->mUnk_26c, &a0->mUnk_2a0);
            a0->mUnk_26c = data_0214da84->mUnk_74;
            func_0203910c(a0);
            func_02037130(a0, 0x310);
        } else {
            func_0203910c(a0);
            v1 = func_02037130(a0, 0x310);
        }
        func_02037c00(a0, func_02027e3c(a0, 1));
    }
    if (v5 != 0 && v1 < v4) {
        func_0203e5e8(a0, 0x4e9);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}

static inline BOOL func_ov006_0215c720_inline(struct Unkov006_0215e870 *a0, struct Unkov006_0215e870 **a1,
                                              struct Unk0200c488 **a2) {
    struct Unkov006_0215e870 *v1;

    if (a0 != 0) {
        v1 = func_0200c488(a0->mUnk_30, (s16) a0->mUnk_2c);
        *a1 = v1;
        if (v1 != 0) {
            *a2 = (struct Unk0200c488 *) ((u8 *) data_0214da7c->mUnk_18 + (s16) v1->mUnk_20 * (s16) 0x24);
            if (*a2 != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline u16 func_ov006_0215c720_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline s32 func_ov006_0215c720_inline3(const struct Unk0200c488 *a0) {
    return a0->mUnk_02;
}

static inline s16 func_ov006_0215c720_inline4(struct Unk0200c488 *a0, s16 a1) {
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 >= a0->mUnk_02) {
        a1 = a0->mUnk_02 - 1;
    }
    return a1;
}

static inline s32 func_ov006_0215c720_inline5(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    if (func_02036c18(a0, 0x100, func_020384a0(a0, func_02027e3c(a0, 1))) < (s32) ((((s64) v1 << 0xc) + 0x800) >> 12)) {
        return 1;
    }
    return 0;
}

void func_ov006_0215c720(struct Unk0200cf88 *a0) {
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov006_0215e870 *v5;
    struct Unkov006_0215e870 *v7;
    struct Unk0200c488 *v8;
    s32 v16;
    s16 v10;
    Vec3 *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v17;
    struct Unk0203b934_108 *v18;
    s32 v19;
    Vec3 *v20;
    Vec3 *v21;
    s32 v23;
    s32 v27;
    s32 v28;
    s32 v30;
    s32 v31;
    struct Unk0214da84 *v33;
    s32 v32;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = func_02036188(a0);
    if (func_ov006_0215c720_inline(v5, &v7, &v8) != 0) {
        v9 = 0;
        v10 = 0;
        if (func_ov006_0215c720_inline3(v8) > 0) {
            v11 = &b44;
            v12 = 0x9000;
            do {
                v14 = func_ov006_0215c720_inline4(v8, v10);
                v13 = v8->mUnk_02;
                v15 = v5->mUnk_34;
                if (v15 == 0) {
                    v16 = (s16) (v8->mUnk_00 + v14) * 0x44 + (s32) data_0214da7c->mUnk_1c;
                } else if (v15 == 1) {
                    v16 = (s16) (v8->mUnk_00 + v13 - 1 - v14) * 0x44 + (s32) data_0214da7c->mUnk_1c;
                }
                *v11 = *(Vec3 *) v16;
                v17 = a0->mUnk_464;
                if (v10 == v17 - 1) {
                    b32 = b44;
                }
                if (v10 == v17) {
                    b20 = *v11;
                }
                if (func_020dc448(data_0214da80, v11, v12) != 0) {
                    v18 = data_02159e94;
                    v3 = 1;
                    if ((v18->mUnk_82.mUnk_02 & 2) != 0) {
                        a0->mUnk_468 += 0xc8;
                    } else {
                        a0->mUnk_468 += 0xa;
                    }
                    if (a0->mUnk_468 > 0x3e8 - func_02027e3c(a0, 1) && a0->mUnk_468 < 0x4b0 - func_02027e3c(a0, 1)) {
                        a0->mUnk_468 = 0x4b0 - func_02027e3c(a0, 1);
                    }
                    if (a0->mUnk_46c == 0) {
                        v19 = a0->mUnk_464;
                        if (v10 < v19 && v10 > 2 && v19 < v8->mUnk_02 - 2) {
                            a0->mUnk_46c = 1;
                        }
                    } else if (v10 > a0->mUnk_464) {
                        a0->mUnk_46c = v9;
                    }
                }
                v10++;
            } while (v10 < v8->mUnk_02);
        }
        if (v3 == 0) {
            a0->mUnk_468 -= 0x14;
        }
        if (a0->mUnk_468 < 0) {
            a0->mUnk_468 = 0;
        }
        if (a0->mUnk_46c != 0) {
            v20 = &a0->mUnk_278;
            *v20 = b32;
            a0->mUnk_26c = *v20;
        } else {
            v21 = &a0->mUnk_278;
            *v21 = b20;
            a0->mUnk_26c = *v21;
        }
        if (func_02027e3c(a0, 1) >= 0x3e8) {
            v9 = func_ov006_0215c720_inline5(a0);
        } else {
            v23 = a0->mUnk_464;
            if (v23 <= 2 || v23 >= v8->mUnk_02 - 2 || a0->mUnk_468 + func_02027e3c(a0, 1) > 0x3e8) {
                func_0203e5ac(a0, 3, 0);
                v9 = func_ov006_0215c720_inline5(a0);
            } else {
                func_0203e5ac(a0, 0, 0x162);
                func_0203e5ac(a0, 3, func_02034e44(a0));
                func_02026b9c(a0);
            }
        }
        if (v9 != 0) {
            if (a0->mUnk_464 == v8->mUnk_02 >> 1) {
                if (func_02027e3c(a0, 1) + 0x7d0 < func_ov006_0215c720_inline2(0xfa0)) {
                    a0->mUnk_46c = 1;
                }
            }
            if (a0->mUnk_46c != 0) {
                a0->mUnk_464--;
                v27 = a0->mUnk_464;
                if (v27 == 1) {
                    v4 = 0;
                    v2 = 1;
                }
                if (v27 <= 0) {
                    v1 = 1;
                }
            } else {
                v28 = 1 << a0->mUnk_464;
                if ((a0->mUnk_470 & v28) == 0) {
                    a0->mUnk_470 |= v28;
                    func_02027dd8(a0, 1, 0xf);
                }
                a0->mUnk_464++;
                v30 = v8->mUnk_02;
                v31 = a0->mUnk_464;
                if (v31 == v30 - 1) {
                    if (data_02159e74->mUnk_00 == 0 || v5->mUnk_20 != -1) {
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                    v2 = 1;
                }
                if (v31 >= v30) {
                    v1 = 1;
                }
            }
        }
    }
    func_02029248(a0);
    if (v2 != 0) {
        v32 = func_ov006_0215e870(a0, v5, 1, 1);
        switch (v32) {
            case 0:
            case 3:
                break;
            case 1:
                if (v4 != 0) {
                    data_0214da84->mUnk_2e = 3;
                    v33 = data_0214da84;
                    v33->mUnk_2c = v33->mUnk_2c + 1;
                    if (v33->mUnk_2c >= 5) {
                        func_020f91a8(3);
                    } else {
                        func_020f91a8(2);
                    }
                } else {
                    data_0214da84->mUnk_2e = 4;
                    data_0214da84->mUnk_2c = 0;
                    func_020f91a8(1);
                }
                break;
            case 2:
                data_0214da84->mUnk_2e = 4;
                data_0214da84->mUnk_2c = 0;
                func_020f91a8(1);
                break;
            case 4:
                data_0214da84->mUnk_2e = 9;
                data_0214da84->mUnk_2c = 0;
                func_020f91a8(1);
                break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov006_0215e870(a0, v5, 0, 0);
    a0->mUnk_b0 |= 1;
    func_ov006_0215f3e4(a0);
}

void func_ov006_0215c6ec(void *a0) {
    func_ov006_0215dc14(a0, 1, 0x4e9, 1, 0, 0);
}

static inline u16 func_ov006_0215c4a4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov006_0215c4a4(struct Unk0200cf88 *a0) {
    struct Unkov006_0215e870 *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v16;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v15;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v2 = func_02036188(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v7 = v2->mUnk_04;
        v16 = (v7 >> 4) * 2;
        {
            struct Unkov006_0215c4a4Z b36 = {{0x3000, 0x3000, 0x3000, 0x4000, 0x4000, 0x4000}};

            v9 = data_02124e64[v16];
            v8 = data_02124e64[v16 + 1];
            v10 = &v2->mUnk_08;
            v11 = b36.mUnk_00[a0->mUnk_148 - 0x11];
            v4 = (s32) (((s64) v11 * v11 + 0x800) >> 12);
            a0->mUnk_26c = *v10;
            v3 = 0x31000;
            b0.z = v8;
            b12.x = -v8;
            b0.x = v9;
            b12.z = v9;
            b0.y = v1;
            b12.y = v1;
            VEC_Subtract(v10, &a0->mUnk_2a0, &b24);
            if (func_02009d24(&b24, &b0, &b12) == 0) {
                v5 = 1;
            }
            if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
                v1 = func_02009bc0(&a0->mUnk_26c, &a0->mUnk_2a0);
                a0->mUnk_26c = data_0214da84->mUnk_74;
                func_0203910c(a0);
                func_02037130(a0, 0x310);
            } else {
                func_0203910c(a0);
                v1 = func_02037130(a0, 0x310);
            }
            func_02037c00(a0, func_02027e3c(a0, 2));
        }
    }
    if (v5 != 0 && v1 < v4) {
        v15 = func_02027e3c(a0, 2);
        if (v15 < func_ov006_0215c4a4_inline(0x3e8)) {
            func_0203e5e8(a0, 0x4ed);
            return;
        }
        func_0203e5e8(a0, 0x4ec);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}
