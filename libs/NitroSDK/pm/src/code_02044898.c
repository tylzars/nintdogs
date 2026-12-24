#include "code_02044898.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_020399a4.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "main/code_02037130.h"

void func_02045354(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        a0->mUnk_3b4 = a0->mUnk_278;
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    v2 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 5, 0x11, (s32) (((s64) v2 * -0x276 + 0x800) >> 12));
    if (func_02035450((struct Unk02012dc8 *) a0, 0x1a) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

// non-matching: size: 8 bytes smaller (0xd0 vs 0xd8); 19 words differ (first +0x38)
struct Unk02027f7c *func_0204527c(struct Unk0204527c *a0) {
    void *v1;
    u32 v2;
    u8 b0[12];

    v1 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v1 != 0) {
        func_02027658(v1, (struct Unk02027658 *) b0);
        VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) b0, (Vec3 *) a0->mUnk_26c);
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_02035780((struct Unk02035780 *) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        a0->mUnk_8a = -1;
        return (struct Unk02027f7c *) (-1);
    }
    if (v1 == 0) {
        a0->mUnk_8a = -1;
        return func_0202f9a0((struct Unk0200cf88 *) a0);
    }
    v2 = a0->mUnk_fc;
    if (v2 <= 0x78) {
        return (struct Unk02027f7c *) v2;
    }
    a0->mUnk_8a = -1;
    return func_0202f9a0((struct Unk0200cf88 *) a0);
}

// non-matching: size: 8 bytes smaller (0xa0 vs 0xa8); 14 words differ (first +0x34)
struct Unk02027f7c *func_020451d4(struct Unk020451d4 *a0) {
    void *v1;
    u32 v2;

    v1 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v1 != 0) {
        func_02027644(v1, (struct Unk02027644X *) a0->mUnk_3b4);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        a0->mUnk_8a = -1;
        return (struct Unk02027f7c *) (-1);
    }
    if (v1 == 0) {
        a0->mUnk_8a = -1;
        return func_0202f9a0((struct Unk0200cf88 *) a0);
    }
    v2 = a0->mUnk_fc;
    if (v2 <= 0x78) {
        return (struct Unk02027f7c *) v2;
    }
    a0->mUnk_8a = -1;
    return func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_020450d8(struct Unk02026b58 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    void *v4;

    if (a0->mUnk_fc > 0x14) {
        a0->mUnk_244 = 0;
        func_0203b458(a0);
    }
    v1 = 0;
    if (a0->mUnk_fc > 0x64) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 3) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    v4 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v4 != 0) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027658(v4, &a0->mUnk_278);
        func_02027644(v4, (struct Unk02027644X *) (&a0->mUnk_3b4));
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_0200f8d0((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

void func_02045040(s32 a0) {
    s32 v1;
    void *v2;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    v2 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v2 != 0) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027658(v2, (struct Unk02027658 *) (a0 + 0x278));
        func_02027644(v2, (struct Unk02027644X *) (a0 + 0x3b4));
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_0200f8d0((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (func_02028714((void *) a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

void func_02044f5c(struct Unk02044f5c *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    void *v4;

    v1 = 0;
    if (a0->mUnk_fc > 0x64) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 3) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    v4 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v4 != 0) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027658(v4, (struct Unk02027658 *) a0->mUnk_278);
        func_02027644(v4, (struct Unk02027644X *) a0->mUnk_3b4);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_0200f8d0((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

void func_02044e78(struct Unk02044e78 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    void *v4;

    v1 = 0;
    if (a0->mUnk_fc > 0x64) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 3) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    v4 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v4 != 0) {
        func_02039128((struct Unk02024f08 *) a0);
        func_02027658(v4, (struct Unk02027658 *) a0->mUnk_278);
        func_02027644(v4, (struct Unk02027644X *) a0->mUnk_3b4);
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    if (func_0200f8d0((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

// non-matching: size: 32 bytes smaller (0x47c vs 0x49c); 84 words differ (first +0x28)
void func_020449dc(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk020449dcX *v2;
    s32 v3;
    struct Unk02027f7c *v4;
    s32 *v5;
    s32 v6;
    u16 v7;
    struct Unk02027f7c *v8;
    struct Unk02027f7c *v9;
    struct Unk02027f7c *v10;
    struct Unk02027f7c *v11;
    struct Unk02027f7c *v12;
    s32 *v13;
    s32 v14;
    u16 v15;
    struct Unk02027f7c *v16;

    v1 = func_02036258(a0);
    if (!v1) {
        v1 = func_0202f9b4(a0);
    }
    if (!v1) {
        func_0202f9a0(a0);
        func_02029248((struct Unk0202d3cc *) a0);
        return;
    }
    if (a0->mUnk_88 == func_0204496c()) {
        if (func_020399a4(a0) != 0) {
            func_020a5a1c(1, (struct Unk020b89fc *) (-1));
            v2 = &((struct Unk020449dcW *) func_020a5fcc())->mUnk_88;
            v2->mUnk_6c = 0;
        }
        func_020448d0(a0->mUnk_88);
    }
    func_02035fcc(a0, (s16) func_020276f8((struct Unk0200cf88 *) v1));
    v3 = a0->mUnk_f0 - 0x42;
    switch (v3) {
        case 0:
            v4 = func_02036258(a0);
            if ((func_0204469c() & 1) == 0) {
                func_0202fa5c(a0);
            } else if (v4) {
                v5 = (s32 *) data_0214da84;
                v6 = *v5 * 0x10dcd + 1;
                *v5 = v6;
                v7 = (u32) (v6 << 0x10) >> 0x1f;
                switch (v7) {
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
                a0->mUnk_484 = func_02027884((struct Unk02027884 *) a0, v11);
                func_0203e5e8(a0, 0x295);
            }
            break;
        case 5:
            v12 = func_02036258(a0);
            if ((func_0204469c() & 0x20) == 0) {
                func_0202fa5c(a0);
            } else if (v12) {
                v13 = (s32 *) data_0214da84;
                v14 = *v13 * 0x10dcd + 1;
                *v13 = v14;
                v15 = (u32) (v14 << 0x10) >> 0x1f;
                switch (v15) {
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
            } else if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) > 1 && (u32) ((s8) (v1->mUnk_8b - 4) & 0xff) > 1) {
                func_02035fcc(a0, (s16) v1->mUnk_88);
                func_0203e5e8(a0, 0x26e);
                func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                func_0202706c((struct Unk0200cf88 *) v1, 0x17);
            }
            break;
        case 8:
            if ((func_0204469c() & 0x100) == 0) {
                func_0202fa5c(a0);
            } else if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) > 1 && (u32) ((s8) (v1->mUnk_8b - 4) & 0xff) > 1) {
                func_02035fcc(a0, (s16) v1->mUnk_88);
                func_0203e5e8(a0, 0x26f);
                func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
                func_0202706c((struct Unk0200cf88 *) v1, 0x18);
            }
            break;
        default:
            func_0202f9a0(a0);
            break;
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

s32 func_020449c4(s32 a0) {
    return data_0214da84->mUnk_1c[a0];
}

void *func_020449ac(s32 a0) {
    return data_0214da84->mUnk_48[a0];
}

void func_02044990(s32 a0) {
    data_0214da84->mUnk_54[a0] = 0;
}

struct Unk020dc250 *func_02044980(void) {
    return data_0214da80;
}

s32 func_0204496c(void) {
    return data_0214da84->mUnk_07;
}

s32 func_02044958(void) {
    return data_0214da84->mUnk_08;
}

// non-matching: size: 8 bytes smaller (0x28 vs 0x30); 5 words differ (first +0x0)
void func_02044928(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_07 == -1) {
        v1->mUnk_08 = a0;
        v1->mUnk_07 = v1->mUnk_08;
    }
}

// non-matching: size: 4 bytes smaller (0x20 vs 0x24); 3 words differ (first +0x0)
void func_02044904(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_07 == -1) {
        v1->mUnk_08 = a0;
    }
}

// non-matching: size: 12 bytes smaller (0x28 vs 0x34); 8 words differ (first +0x0)
void func_020448d0(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (a0 != v1->mUnk_07) {
        return;
    }
    v1->mUnk_08 = -1;
    v1->mUnk_07 = v1->mUnk_08;
}

// non-matching: size: 4 bytes smaller (0x20 vs 0x24); 3 words differ (first +0x0)
void func_020448ac(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (a0 == v1->mUnk_08) {
        v1->mUnk_08 = -1;
    }
}

s32 func_02044898(void) {
    return data_0214da84->mUnk_05;
}
