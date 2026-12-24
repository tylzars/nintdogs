#include "ov006/code_0215e870.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"
#include "ov006/code_0215f524.h"
#include "ov006/code_02160088.h"

s32 func_ov006_0215f3e4(struct Unk020384a0 *a0) {
    s32 v1;

    if (data_02159e74->mUnk_00 != 0 && a0->mUnk_89 >= data_0214da84->mUnk_32) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x4d4);
        return 1;
    }
    v1 = func_020384a0(a0, func_02027e3c((struct Unk02027e3c *) a0, 0));
    switch (v1) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4dd);
            return 1;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4de);
            return 1;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4df);
            return 1;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4e0);
            return 1;
        case 4:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4e1);
            return 1;
        case 5:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x4e2);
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

    v1 = func_02036188((struct Unk02025e64 *) a0);
    if (v1 != 0) {
        v2 = (u16 *) func_0200c488(v1->mUnk_30, (s16) v1->mUnk_2c);
        if (v2 != 0) {
            v3 = func_02027e3c((struct Unk02027e3c *) a0, 0);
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

void func_ov006_0215f214(struct Unk020384a0 *a0) {
    if (a0->mUnk_f0 != 9) {
        return;
    }
    func_ov006_0215f3e4(a0);
    func_02029248((struct Unk0202d3cc *) a0);
}

void func_ov006_0215f1c8(struct Unk02025bfc *a0) {
    if (a0->mUnk_152 == 0x209 && func_0203535c(a0) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x28);
    }
    func_020395c4((struct Unk020145e8 *) a0);
}

static inline s32 func_ov006_0215f010_inline2(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov006_0215f010_inline(s32 a0, s32 a1, s32 a2) {
    return a0 + func_ov006_0215f010_inline2(a1 - a0, a2);
}

// non-matching: regs: r6, r5 and r4 vs r4, r6 and r5 for the address of mUnk_2a0, the constant 0xb and the looked-up
// pointer; 7 words differ (first +0x34)
void func_ov006_0215f010(struct Unk02027e3c *a0) {
    struct Unk0200cf88 *v0 = (struct Unk0200cf88 *) a0;
    s16 v2;
    s32 v3;
    struct Unkov006_0215e870 *v1;
    void *v4;
    Vec3 *v5;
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
        v4 = &b0;
        v5 = (Vec3 *) &v0->mUnk_2a0;
        do {
            v6 = func_0200c488(0xb, v2);
            if (v6 != 0) {
                VEC_Subtract((Vec3 *) &v6->mUnk_08, v5, v4);
                VEC_Subtract((Vec3 *) &data_0214da84->mUnk_74, (Vec3 *) &v0->mUnk_2a0, (Vec3 *) ((s32) b12));
                if (func_02009f28(v4, (struct Unk0206ab00 *) (b12)) != 0) {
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
    v12 = v1->mUnk_08.mUnk_00.mUnk_00.mUnk_00;
    v13 = (v13 * 0x2752 >> 0xf) + 0x333;
    v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = func_ov006_0215f010_inline(v12, v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00, v13);
    v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 =
        func_ov006_0215f010_inline(v1->mUnk_08.mUnk_00.mUnk_00.mUnk_04, v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04, v13);
    v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 =
        func_ov006_0215f010_inline(v1->mUnk_08.mUnk_00.mUnk_00.mUnk_08, v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08, v13);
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
    return a0 == 0xc ? (Vec3 *) &data_0214da84->mUnk_74 : 0;
}

void func_ov006_0215ead0(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    struct Unk02009bc0 *v2;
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
    v1 = v0->mUnk_13e;
    v0->mUnk_13e = -1;
    func_ov006_0215f524(a0, &b0, 1, 1);
    v2 = (struct Unk02009bc0 *) &data_0214da84->mUnk_74;
    if (v2 != 0 && (v3 = func_02009bc0(v2, (struct Unk020285d8B *) &v0->mUnk_2a0) - ((s32 *) v2)[9]) < b0) {
        if (func_02036114(a0, 0xc) != 0) {
            b0 = v3;
            func_02035fcc(a0, 0xc);
        }
        *(Vec3 *) &v0->mUnk_3b4 = *(Vec3 *) v2;
    }
    if (v0->mUnk_13e == -1) {
        func_02035fcc(a0, v1);
    }
    v4 = func_02036188(a0);
    v10 = func_ov006_0215ead0_inline4(v0->mUnk_13e);
    v5 = (enum func_ov006_0215ead0_enum) 0;
    v7 = 0;
    v9 = 0x3e8000;
    if (v4 != 0) {
        *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) &v4->mUnk_08;
        v12 = data_02159e94->mUnk_50;
        v7 = func_02027e3c(a0, v5) + (v12 * 3 >> 0xf);
        v5 = (enum func_ov006_0215ead0_enum) func_ov006_021601fc(v4->mUnk_30, v5);
        v9 = func_02009bc0((struct Unk02009bc0 *) &v4->mUnk_08, (struct Unk020285d8B *) &v0->mUnk_2a0);
    } else if (v10 != 0) {
        *(Vec3 *) &v0->mUnk_26c = *v10;
        v11 = data_02159e94->mUnk_50;
        v7 = func_02027e3c(a0, v5) + (v11 * 3 >> 0xf);
        func_ov006_0215f010(a0);
    }
    func_0203910c(a0);
    func_02037130(a0, 0x310);
    func_02037c00(a0, v7);
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        v0->mUnk_464++;
    } else {
        v0->mUnk_464 = 0;
    }
    if (v0->mUnk_464 > 0x12c && data_02159e74->mUnk_00 == 0) {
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
    v18 = func_ov006_0215ead0_inline3(v4, v0->mUnk_89);
    v20 = func_0200c488(9, (s16) v4->mUnk_3c);
    v21 = -1;
    if (v20 != 0) {
        v21 = func_ov006_0215ead0_inline3(v20, v0->mUnk_89);
    }
    if (v18 == v0->mUnk_89) {
        data_0214da84->mUnk_34 = v18;
    } else if (v21 == v0->mUnk_89) {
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
