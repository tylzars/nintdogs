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

// non-matching: size: 20 bytes larger (0x1cc vs 0x1b8); 77 words differ (first +0x8)
void func_ov006_0215f010(struct Unk02027e3c *a0) {
    struct Unk0200cf88 *v0 = (struct Unk0200cf88 *) a0;
    struct Unkov006_0215e870 *v1;
    s16 v2;
    s32 v3;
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
    s32 v14;
    s64 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    s32 v19;
    s32 v20;
    s64 v21;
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
                    v11 = ((u32) ((s32) v10 + 0x800) >> 0xc | (s32) ((v10 + 0x800) >> 32) << 0x14) +
                          ((u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14);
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
    v12 = v1->mUnk_08.mUnk_00.mUnk_00.mUnk_00;
    v13 = (func_02027e3c(a0, 0) * 0x2752 >> 0xf) + 0x333;
    v14 = v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 - v12;
    v15 = (s64) v14 * v13;
    v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 =
        v12 + ((u32) ((s32) v15 + 0x800) >> 0xc | (s32) ((v15 + 0x800) >> 32) << 0x14);
    v16 = v1->mUnk_08.mUnk_00.mUnk_00.mUnk_04;
    v17 = v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 - v16;
    v18 = (s64) v17 * v13;
    v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 =
        v16 + ((u32) ((s32) v18 + 0x800) >> 0xc | (s32) ((v18 + 0x800) >> 32) << 0x14);
    v19 = v1->mUnk_08.mUnk_00.mUnk_00.mUnk_08;
    v20 = v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 - v19;
    v21 = (s64) v20 * v13;
    v0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 =
        v19 + ((u32) ((s32) v21 + 0x800) >> 0xc | (s32) ((v21 + 0x800) >> 32) << 0x14);
}

// non-matching: size, frame: 24 bytes larger (0x558 vs 0x540); 254 words differ (first +0x0)
void func_ov006_0215ead0(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    s32 v1;
    struct Unk02009bc0 *v2;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    s32 v5;
    s32 v6;
    s16 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0214da84 *v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    struct Unkov006_0215e870 *v20;
    s16 v21;
    s32 v22;
    s32 v23;
    struct Unk0214da84 *v24;
    s32 v25;
    s16 v26;
    struct Unk0214da84 *v27;
    s32 v28;
    u16 v29;
    s32 b0[2];

    b0[0] = 0;
    v1 = v0->mUnk_13e;
    v0->mUnk_13e = -1;
    func_ov006_0215f524(a0, (s32 *) b0, 1, 1);
    v2 = (struct Unk02009bc0 *) &data_0214da84->mUnk_74;
    if (v2 != 0 && (v3 = func_02009bc0(v2, (struct Unk020285d8B *) &v0->mUnk_2a0) - ((s32 *) v2)[9]) < b0[0]) {
        if (func_02036114(a0, 0xc) != 0) {
            b0[0] = v3;
            func_02035fcc(a0, 0xc);
        }
        *(Vec3 *) &v0->mUnk_3b4 = *(Vec3 *) v2;
    }
    if (v0->mUnk_13e == -1) {
        func_02035fcc(a0, v1);
    }
    v4 = func_02036188(a0);
    v5 = 0;
    v6 = v0->mUnk_13e;
    v7 = 0;
    if (v6 == 0xc) {
        v8 = data_0214da84;
    }
    v9 = 0x3e8000;
    v10 = v6 == 0xc ? (Vec3 *) &v8->mUnk_74 : 0;
    if (v4 != 0) {
        *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) &v4->mUnk_08;
        v12 = data_02159e94->mUnk_50;
        v7 = func_02027e3c(a0, v5) + (v12 * 3 >> 0xf);
        v5 = func_ov006_021601fc(v4->mUnk_30, v5);
        v9 = func_02009bc0((struct Unk02009bc0 *) &v4->mUnk_08, (struct Unk020285d8B *) &v0->mUnk_2a0);
    } else if (v10 != 0) {
        *(Vec3 *) &v0->mUnk_26c = *v10;
        v11 = data_02159e94->mUnk_50;
        v7 = func_02027e3c(a0, v5) + (v11 * 3 >> 0xf);
        func_ov006_0215f010(a0);
    }
    func_0203910c((s32) a0);
    func_02037130(a0, 0x310);
    func_02037c00(a0, v7);
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        v0->mUnk_464++;
    } else {
        v0->mUnk_464 = 0;
    }
    if (v0->mUnk_464 <= 0x12c || data_02159e74->mUnk_00 != 0) {
        if (v9 >= v5) {
            return;
        }
        if (v4 == 0) {
            v13 = 0;
        } else {
            v14 = v4->mUnk_30;
            switch (v14) {
                case 1:
                case 2:
                    func_0203e5e8(a0, 0x4e3);
                    v13 = 1;
                    break;
                case 3:
                    func_0203e5e8(a0, 0x4e8);
                    v13 = 1;
                    break;
                case 4:
                    v15 = data_0214da84;
                    v16 = v15->mUnk_00 * 0x10dcd + 1;
                    v17 = func_02027e3c(a0, 2);
                    v15->mUnk_00 = v16;
                    if (v17 < (u16) ((u32) ((u16) v16 * 0x3e8) >> 0x10)) {
                        func_0203e5e8(a0, 0x4ed);
                        v13 = 1;
                    } else {
                        func_0203e5e8(a0, 0x4ec);
                        v13 = 1;
                    }
                    break;
                case 5:
                    func_0203e5e8(a0, 0x4ee);
                    v13 = 1;
                    break;
                case 0:
                default:
                    v13 = 0;
                    break;
            }
        }
        if (v13 == 0) {
            return;
        }
        v18 = v4->mUnk_20;
        if (v0->mUnk_89 > v18 && (v19 = v4->mUnk_24) >= 0) {
            v18 = v19;
        }
        v20 = func_0200c488(9, (s16) v4->mUnk_3c);
        v21 = -1;
        if (v20 != 0) {
            v21 = v20->mUnk_20;
            if (v0->mUnk_89 > v21 && (v22 = v20->mUnk_24) >= 0) {
                v21 = v22;
            }
        }
        v23 = v0->mUnk_89;
        if (v18 == v23) {
            data_0214da84->mUnk_34 = v18;
        } else if (v21 == v23) {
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
        return;
    }
    v24 = data_0214da84;
    v25 = v24->mUnk_00 * 0x10dcd + 1;
    v26 = (u16) ((u32) ((u16) data_0214da7c->mUnk_20[11].mUnk_02 * (u16) v25) >> 0x10) + 0xd;
    v24->mUnk_00 = v25;
    func_02035fcc(a0, v26);
    if (func_02036164(a0) == 0) {
        func_ov006_0215f3e4(a0);
        return;
    }
    v27 = data_0214da84;
    v28 = v27->mUnk_00 * 0x10dcd + 1;
    v29 = (u32) (v28 << 0x10) >> 0x1e;
    v27->mUnk_00 = v28;
    switch (v29) {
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
        default:
            func_ov006_0215f3e4(a0);
            return;
    }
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

// non-matching: size: 4 bytes smaller (0x214 vs 0x218); 28 words differ (first +0x8)
s32 func_ov006_0215e870(void *a0, struct Unkov006_0215e870 *a1, s32 a2, s32 a3) {
    struct Unk0200cf88 *v0 = a0;
    s32 v1;
    s16 v2;
    struct Unkov006_0215e870 *v3;
    s32 v4;
    s16 v5;
    struct Unkov006_0215e870 *v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a1->mUnk_20;
    v2 = v1;
    v3 = func_0200c488(9, (s16) a1->mUnk_3c);
    if (v0->mUnk_89 > v2 && (v4 = a1->mUnk_24) >= 0) {
        v2 = v4;
    }
    v5 = v1;
    v6 = func_0200c488(9, (s16) a1->mUnk_3c);
    v7 = -1;
    if (v6 != 0) {
        v7 = v6->mUnk_20;
        if (v0->mUnk_89 > v7 && (v8 = v6->mUnk_24) >= 0) {
            v7 = v8;
        }
    }
    if (a3 != 0) {
        func_020a58e4();
    }
    if (a2 == 0) {
        v9 = 0;
        if (data_0214da7c->mUnk_20[9].mUnk_02 > 0) {
            v10 = 0;
            do {
                data_0214da84->mUnk_a4[v9] = v10;
                v9++;
            } while (v9 < data_0214da7c->mUnk_20[9].mUnk_02);
        }
        data_0214da84->mUnk_98 = 0;
        func_02035fd8(a0);
        if (v3 != 0) {
            func_02035fcc(a0, (s16) (a1->mUnk_3c + 0x2d));
            func_02035fd8(a0);
        }
    }
    if (a2 == 0) {
        return 0;
    }
    if (data_02159e74->mUnk_00 == 0) {
        return 1;
    }
    v11 = v0->mUnk_89;
    if (v2 == v11) {
        v0->mUnk_89 = v11 + 1;
        return 1;
    }
    if (v7 == v11) {
        v0->mUnk_89 = v11 + 1;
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
