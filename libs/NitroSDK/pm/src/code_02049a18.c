#include "code_02049a18.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02024d30.h"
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
#include "code_02045414.h"
#include "code_0204c904.h"
#include "code_0204d5d4.h"
#include "code_02050fb8.h"
#include "code_02051f4c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020517c0.h"

void func_0204a4c0(struct Unk02025bfc *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02036258((struct Unk0200cf88 *) a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    if (a0->mUnk_152 == 0x167) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 9, 0x11, (s32) (((s64) v2 * -0x276 + 0x800) >> 12));
        if (func_0203535c(a0) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
            func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
            func_02026b9c(a0);
        }
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (v1) {
        v3 = v1->mUnk_ea;
        if (v3 >= 0x289 && v3 <= 0x28a) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

static inline struct Unk02027f7c *func_0204a34c_inline(struct Unk0200cf88 *a0, struct Unk02027f7c *a1) {
    if (func_02028714(a0, 0, 1) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (func_020354a8(a0, 0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (a1) {
        return 0;
    }
    func_0202f9a0(a0);
    func_02035fd8(a0);
    return (struct Unk02027f7c *) 1;
}

// non-matching: regs: 25 words differ (first +0x8); a0 in r5 vs r4, v1 in r4 vs r5
struct Unk02027f7c *func_0204a34c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    s32 v4;

    v1 = func_02036258(a0);
    func_0204cd9c((struct Unk02024f08 *) a0, v1);
    if (v1 && a0->mUnk_fc == 0x1e) {
        func_02035fcc((struct Unk0200cf88 *) v1, (s16) (s32) a0->mUnk_88);
        func_0202706c((struct Unk0200cf88 *) v1, 0xe);
    }
    func_020358c8(a0);
    v2 = func_0204a34c_inline(a0, v1);
    if (v2 != 0) {
        return v2;
    }
    v1 = func_02036258(a0);
    if (a0->mUnk_fc > 0x190) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v1) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    v4 = a0->mUnk_468;
    if (v4 == 1) {
        return func_02051f4c(a0, v1);
    }
    if (v4 < 3) {
        return (struct Unk02027f7c *) v4;
    }
    return func_020517c0(a0, (struct Unk0200cf88 *) v1);
}

void func_0204a27c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_26c));
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = 1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = 1;
    }
    if (v2 != 0) {
        return;
    }
    func_0205146c(a0);
}

void func_0204a1a4(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    func_0204d5d4((struct Unk0204d5d4 *) a0, (struct Unk0200cf88 *) v1);
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x28f && v2 <= 0x290) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_0204a098(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    struct Unk02027658 b0;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658((struct Unk0200cf88 *) v1, &b0);
        VEC_Subtract((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) &b0, (Vec3 *) (&a0->mUnk_26c));
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x28f && v2 <= 0x290) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02049fc0(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    func_0204cd9c((struct Unk02024f08 *) a0, v1);
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1) {
        v2 = v1->mUnk_ea;
        if (v2 >= 0x28f && v2 <= 0x290) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0(a0);
}

void func_02049e28(struct Unk02025bfc *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02036258((struct Unk0200cf88 *) a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    if (a0->mUnk_152 == 0x167) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 9, 0x11, (s32) (((s64) v2 * -0x276 + 0x800) >> 12));
        if (func_0203535c(a0) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
            func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
            func_02026b9c(a0);
        }
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (v1) {
        v3 = v1->mUnk_ea;
        if (v3 >= 0x28f && v3 <= 0x290) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4 != 0) {
            return;
        }
    }
    func_02035fd8(a0);
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

static inline s32 func_02049a18_inline(s32 a0) {
    if (a0 == 0x2ab || a0 == 0x2b5 || a0 == 0x2bf) {
        return 0;
    }
    if (a0 >= 0x2a1 && a0 <= 0x2cc) {
        return 1;
    }
    return 0;
}

static inline s32 func_02049a18_inline2(s32 a0) {
    if (a0 >= 0x295 && a0 <= 0x299) {
        return 1;
    }
    return 0;
}

void func_02049a18(struct Unk0200cf88 *a0) {
    void *v1;
    Vec3 *v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    s32 v6;
    struct Unk02027f7c *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = func_02036258(a0);
    if (v1 != 0) {
        func_02027680(v1, (struct Unk0206ab00 *) (&b0));
        func_0202766c(v1, (struct Unk0206ab00 *) (&b12));
        func_02027658(v1, (struct Unk02027658 *) (&b24));
        func_02027608(v1, (Vec3 *) &a0->mUnk_26c);
        func_02027644(v1, (struct Unk02027644X *) &a0->mUnk_3b4);
        func_01ff832c(0x5000, &b0, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_278);
        if (b12.x * (b24.x - a0->mUnk_2a0.mUnk_00.mUnk_00) + b12.z * (b24.z - a0->mUnk_2a0.mUnk_00.mUnk_08) > 0) {
            v2 = (Vec3 *) &a0->mUnk_278;
            func_01ff832c(0x4000, &b12, v2, v2);
            v3 = 1;
        } else {
            v4 = (Vec3 *) &a0->mUnk_278;
            func_01ff832c(-0x4000, &b12, v4, v4);
            v3 = 0;
        }
        v5 = (s32) (((s64) func_02028120(v1) * -0xc00 + 0x800) >> 12);
        v6 = (s32) (((s64) func_02028120(v1) * 0x3c00 + 0x800) >> 12);
        if (v3 == 0) {
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 +=
                (s32) (((s64) b0.x * v5 + 0x800) >> 12) + (s32) (((s64) b12.x * v6 + 0x800) >> 12);
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 +=
                (s32) (((s64) b0.z * v5 + 0x800) >> 12) + (s32) (((s64) b12.z * v6 + 0x800) >> 12);
        } else {
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 +=
                (s32) (((s64) b0.x * v5 + 0x800) >> 12) - (s32) (((s64) b12.x * v6 + 0x800) >> 12);
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 +=
                (s32) (((s64) b0.z * v5 + 0x800) >> 12) - (s32) (((s64) b12.z * v6 + 0x800) >> 12);
        }
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    func_020358c8(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    v7 = v1;
    if (v1 == 0 || func_02049a18_inline(v7->mUnk_ea) != 0 ||
        (func_02049a18_inline2(v7->mUnk_ea) != 0 && func_02036258(v1) == (struct Unk02027f7c *) a0) ||
        (u32) a0->mUnk_fc > 0xc8) {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        return;
    }
    if (func_0203278c(a0, func_020276f8(v1)) == 0) {
        return;
    }
    if (func_02049a18_inline2(v7->mUnk_ea) == 0) {
        func_02035fcc(v1, (s16) (s32) a0->mUnk_88);
        func_0202706c(v1, 0x10);
    }
    func_0203e5e8(a0, 0x296);
}
