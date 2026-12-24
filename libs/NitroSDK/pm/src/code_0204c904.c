#include "code_0204c904.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020168e0.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_0204e4c4.h"
#include "code_02056404.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_020554bc.h"

void func_0204d40c(struct Unk0202644c *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) (v2 << 0x10) >> 0x1d;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            func_0203e5ac(a0, 0, 0x17f);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 1;
            return;
        case 1:
            func_0203e5ac(a0, 0, 0x180);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 2;
            return;
        case 2:
            func_0203e5ac(a0, 0, 0x182);
            func_02025e44(a0);
            a0->mUnk_46c = 3;
            return;
        case 3:
            func_0203e5ac(a0, 0, 0x183);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 4;
            return;
        case 4:
            func_0203e5ac(a0, 0, 0x184);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 5;
            return;
        case 5:
            func_0203e5ac(a0, 0, 0x165);
            func_02025e44(a0);
            a0->mUnk_46c = 6;
            return;
        case 6:
            func_0203e5ac(a0, 0, 0x168);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 7;
            return;
        case 7:
            func_0203e5ac(a0, 0, 0x169);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 8;
            return;
        case 8:
            func_0203e5ac(a0, 0, 0x181);
            func_02026468((struct Unk02025bfc *) a0);
            a0->mUnk_46c = 9;
            return;
        default:
            return;
    }
}

// non-matching: size: 4 bytes smaller (0x460 vs 0x464); 70 words differ (first +0x10)
s32 func_0204cfa8(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (!a1) {
        return 0;
    }
    v1 = a0->mUnk_46c;
    switch (v1) {
        case 1:
        case 2:
        case 9:
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_3b4));
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            if ((u16) ((u32) ((u16) v3 * 0x50) >> 0x10) == 0) {
                func_0204d40c((struct Unk0202644c *) a0);
            }
            return 1;
        case 3:
            func_02039128((struct Unk02024f08 *) a0);
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_278));
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035450((struct Unk02012dc8 *) a0, 0x14) != 0 &&
                func_02035424((struct Unk02012dc8 *) a0, 0x28) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0204d40c((struct Unk0202644c *) a0);
            }
            return 0;
        case 4:
        case 5:
            func_02039128((struct Unk02024f08 *) a0);
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_278));
            a0->mUnk_3b4 = a0->mUnk_278;
            func_02037130((struct Unk02037130 *) a0, 0x300);
            if (func_0203547c((struct Unk02012dc8 *) a0, 8) != 0) {
                v4 = func_02028114(a0);
                a0->mUnk_25c = (s32) (((s64) v4 * -0x31 + 0x800) >> 12);
                a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_25c * -5;
            }
            if (a0->mUnk_46c == 4) {
                v5 = func_02028114(a0);
                func_02024d30((struct Unk02024d30Z *) a0, 8, 0x1a, (s32) (((s64) v5 * 0x13e + 0x800) >> 12));
            } else {
                v6 = func_02028114(a0);
                func_02024d30((struct Unk02024d30Z *) a0, 8, 0x1a, -(s32) (((s64) v6 * 0x13e + 0x800) >> 12));
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0204d40c((struct Unk0202644c *) a0);
            }
            return 0;
        case 6:
            func_02039128((struct Unk02024f08 *) a0);
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_278));
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035450((struct Unk02012dc8 *) a0, 3) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0204d40c((struct Unk0202644c *) a0);
            }
            return 0;
        case 7:
        case 8:
            func_02039128((struct Unk02024f08 *) a0);
            func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_278));
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035450((struct Unk02012dc8 *) a0, 3) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (a0->mUnk_46c == 7) {
                v7 = func_02028114(a0);
                func_02024f08((struct Unk02024f08 *) a0, 1, (s32) (((s64) v7 * 0x1eb + 0x800) >> 12));
            } else {
                v8 = func_02028114(a0);
                func_02024f08((struct Unk02024f08 *) a0, 1, -(s32) (((s64) v8 * 0x1eb + 0x800) >> 12));
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0204d40c((struct Unk0202644c *) a0);
            }
            return 0;
    }
    func_02039128((struct Unk02024f08 *) a0);
    func_02027644((struct Unk02027644Y *) a1, (struct Unk02027644X *) (&a0->mUnk_278));
    a0->mUnk_3b4 = a0->mUnk_278;
    if (func_02035424((struct Unk02012dc8 *) a0, 0xd) != 0) {
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0204d40c((struct Unk0202644c *) a0);
    }
    return 0;
}

void func_0204cd9c(struct Unk02024f08 *a0, void *a1) {
    s32 v1;
    s32 *v2;
    s32 v3;
    u16 v4;

    if (a1 == 0) {
        return;
    }
    v1 = a0->mUnk_464;
    switch (v1) {
        default:
            func_02039128(a0);
            func_02027644(a1, &a0->mUnk_278);
            a0->mUnk_3b4 = a0->mUnk_278;
            func_02037130((struct Unk02037130 *) a0, 0x300);
            v2 = (s32 *) data_0214da84;
            v3 = *v2 * 0x10dcd + 1;
            *v2 = v3;
            v4 = (u32) ((u16) v3 * 0xa) >> 0x10;
            switch (v4) {
                default:
                    return;
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0xa7);
                    a0->mUnk_464 = 1;
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0xa8);
                    a0->mUnk_464 = 2;
                    return;
            }
            break;
        case 1:
            func_02039128(a0);
            func_02027644(a1, &a0->mUnk_278);
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035424((struct Unk02012dc8 *) a0, 0x1a) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
            a0->mUnk_464 = 0;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            return;
        case 2:
            func_02039128(a0);
            func_02027644(a1, &a0->mUnk_278);
            a0->mUnk_3b4 = a0->mUnk_278;
            if (func_02035424((struct Unk02012dc8 *) a0, 0x12) != 0) {
                func_02037130((struct Unk02037130 *) a0, 0x300);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
            a0->mUnk_464 = 0;
            a0->mUnk_468 = a0->mUnk_468 + 1;
            return;
    }
}

// non-matching: size: 20 bytes larger (0x180 vs 0x16c); 24 words differ (first +0x38)
s32 func_0204cc30(struct Unk0200cf88 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;

    v1 = a0->mUnk_fc;
    if (v1 > 0xa && v1 < 0x1e && (v2 = a0->mUnk_152) >= 0x14 && v2 <= 0x16 &&
        ((v3 = a0->mUnk_ee) < 0x25e || v3 > 0x25f)) {
        v4 = data_0214da84;
        v5 = v4->mUnk_00 * 0x10dcd + 1;
        v4->mUnk_00 = v5;
        if ((u16) ((u32) ((u16) v5 * 0x78) >> 0x10) == 0) {
            func_0203e5e8(a0, 0x25e);
            return 1;
        }
    }
    if (a0->mUnk_fc <= 0x64 || (v6 = a0->mUnk_152) < 0x14 || v6 > 0x16 || (v7 = a0->mUnk_a1) < 1 || v7 > 2 ||
        (v8 = a0->mUnk_468) < 3 || v8 > 4) {
        a0->mUnk_468 = a0->mUnk_a1;
        return 0;
    }
    v9 = data_0214da84;
    v10 = v9->mUnk_00 * 0x10dcd + 1;
    v9->mUnk_00 = v10;
    if ((u16) ((u32) ((u16) v10 * 6) >> 0x10) == 0) {
        func_0203e5e8(a0, 0x25f);
        return 1;
    }
    a0->mUnk_468 = a0->mUnk_a1;
    return 0;
}

// non-matching: size: 8 bytes larger (0x334 vs 0x32c); 49 words differ (first +0x44)
void func_0204c904(struct Unk0203260c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0200cf88 *v3;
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
    void *v17;
    u8 b0[12];

    v1 = -1;
    v2 = -1;
    v3 = (struct Unk0200cf88 *) func_02036258((struct Unk0200cf88 *) a0);
    if (v3) {
        func_02027644((struct Unk02027644Y *) v3, &a0->mUnk_26c);
        a0->mUnk_3b4 = a0->mUnk_26c;
        func_0203910c((s32) a0);
        v4 = func_02037130((struct Unk02037130 *) a0, 0x302);
        v1 = func_0203260c(a0);
        v2 = func_020276f8(v3);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (!v3) {
        func_0202fa6c(a0, 0);
        return;
    }
    if (v1 == -1 || v1 == v2) {
        if (func_0204e4c4((struct Unk0200cf88 *) a0, a1) != 0) {
            return;
        }
        v5 = v3->mUnk_ea;
        if (v5 >= 0x270 && v5 <= 0x273) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        if (v6 != 0) {
            v7 = 1;
        } else {
            if (v5 >= 0x259 && v5 <= 0x25f) {
                v8 = 1;
            } else {
                v8 = 0;
            }
            if (v8 != 0) {
                v9 = v3->mUnk_ee;
                if (v9 >= 0x270 && v9 <= 0x273) {
                    v10 = 1;
                } else {
                    v10 = 0;
                }
                if (v10 != 0) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
            } else {
                v7 = 0;
            }
        }
        if (v7 == 0 || a0->mUnk_fc <= 0x12c ||
            (v4 >= func_02028114(a0) && func_0203278c((struct Unk0200cf88 *) a0, func_020276f8(v3)) == 0)) {
            v11 = v3->mUnk_ea;
            if (v11 >= 0x270 && v11 <= 0x273) {
                v12 = 1;
            } else {
                v12 = 0;
            }
            if (v12 != 0) {
                v13 = 1;
            } else {
                if (v11 >= 0x259 && v11 <= 0x25f) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                if (v14 != 0) {
                    v15 = v3->mUnk_ee;
                    if (v15 >= 0x270 && v15 <= 0x273) {
                        v16 = 1;
                    } else {
                        v16 = 0;
                    }
                    if (v16 != 0) {
                        v13 = 1;
                    } else {
                        v13 = 0;
                    }
                } else {
                    v13 = 0;
                }
            }
            if (v13 != 0) {
                return;
            }
            if (v4 >= func_02028114(a0) && func_0203278c((struct Unk0200cf88 *) a0, func_020276f8(v3)) == 0) {
                return;
            }
        }
        if (a1 == 3) {
            func_02056404((struct Unk0200cf88 *) a0, v3);
            return;
        }
        func_020554bc((struct Unk0200cf88 *) a0, v3);
        return;
    }
    v17 = func_01ffdb08(v1);
    if (v17 == 0) {
        return;
    }
    func_02027658(v17, (struct Unk02027658 *) b0);
    func_0203913c(a0, b0, v1);
}
