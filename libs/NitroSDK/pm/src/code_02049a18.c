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

// non-matching: size: 8 bytes smaller (0x16c vs 0x174); 42 words differ (first +0x8)
struct Unk02027f7c *func_0204a34c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    struct Unk02027f7c *v3;
    s32 v4;

    v1 = func_02036258(a0);
    func_0204cd9c((struct Unk02024f08 *) a0, v1);
    if (v1 && a0->mUnk_fc == 0x1e) {
        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
        func_0202706c((struct Unk0200cf88 *) v1, 0xe);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v2 = (struct Unk02027f7c *) 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v2 = (struct Unk02027f7c *) 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v2 = (struct Unk02027f7c *) 1;
    } else if (v1) {
        v2 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v2 = (struct Unk02027f7c *) 1;
    }
    if (v2 != 0) {
        return v2;
    }
    v3 = func_02036258(a0);
    if (a0->mUnk_fc > 0x190) {
        func_02035fd8(a0);
        return func_0202fa5c(a0);
    }
    if (!v3) {
        func_02035fd8(a0);
        return func_0202f9a0(a0);
    }
    v4 = a0->mUnk_468;
    if (v4 == 1) {
        return func_02051f4c(a0, v3);
    }
    if (v4 < 3) {
        return (struct Unk02027f7c *) v4;
    }
    return func_020517c0(a0, (struct Unk0200cf88 *) v3);
}

void func_0204a27c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;

    v1 = func_02036258(a0);
    if (v1) {
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_26c));
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8((s32) a0);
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
    func_020358c8((s32) a0);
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
    u8 b0[12];

    v1 = func_02036258(a0);
    if (v1) {
        func_02027658((struct Unk0200cf88 *) v1, (struct Unk02027658 *) b0);
        VEC_Subtract((Vec3 *) (&a0->mUnk_2a0), (Vec3 *) b0, (Vec3 *) (&a0->mUnk_26c));
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    func_020358c8((s32) a0);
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
    func_020358c8((s32) a0);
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

// non-matching: size, frame: 76 bytes larger (0x45c vs 0x410); 214 words differ (first +0x0)
void func_02049a18(void *a0) {
    void *v1;
    void *v2;
    s32 v3;
    void *v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s64 v14;
    u32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    u32 v21;
    s32 v22;
    s64 v23;
    s32 v24;
    s32 v25;
    s64 v26;
    u32 v27;
    s32 v28;
    s64 v29;
    s32 v30;
    s32 v31;
    s64 v32;
    u32 v33;
    s32 v34;
    s64 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = func_02036258(a0);
    if (v1 != 0) {
        func_02027680(v1, (struct Unk0206ab00 *) ((s32) b0));
        func_0202766c(v1, (struct Unk0206ab00 *) ((s32) b12));
        func_02027658(v1, (struct Unk02027658 *) ((s32) b24));
        func_02027608(v1, (struct Unk02027608X *) ((s32) a0 + 0x26c));
        func_02027644(v1, (struct Unk02027644X *) ((s32) a0 + 0x3b4));
        func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) ((s32) b0),
                      (struct Unk020285d8B *) ((s32) a0 + 0x2a0), (struct Unk020285d8B *) ((s32) a0 + 0x278));
        if (*(s32 *) ((u8 *) b12) * (*(s32 *) ((u8 *) b24) - *(s32 *) ((u8 *) a0 + 0x2a0)) +
                *(s32 *) ((u8 *) b12 + 8) * (*(s32 *) ((u8 *) b24 + 8) - *(s32 *) ((u8 *) a0 + 0x2a8)) >
            0) {
            v2 = (void *) ((s32) a0 + 0x278);
            func_01ff832c((struct Unkov003_0218927cY *) 0x4000, (struct Unk0206ab00 *) ((s32) b12), v2, v2);
            v3 = 1;
        } else {
            v4 = (void *) ((s32) a0 + 0x278);
            func_01ff832c((struct Unkov003_0218927cY *) (-0x4000), (struct Unk0206ab00 *) ((s32) b12), v4, v4);
            v3 = 0;
        }
        v5 = func_02028120(v1);
        v6 = (u64) v5 * -0xc00;
        v7 = (u32) ((s32) v6 + 0x800) >> 0xc |
             (s32) ((((s64) ((v5 >> 0x1f) * -0xc00 + (v5 * -1 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >>
                    32)
                 << 0x14;
        v8 = func_02028120(v1);
        v9 = v8 >> 0x1f;
        v10 = (u64) v8 * 0x3c00;
        v11 = (u32) ((s32) v10 + 0x800) >> 0xc |
              (s32) ((((s64) (v9 * 0x3c00 + (v8 * 0 + (s32) (v10 >> 32))) << 32 | (u32) (s32) v10) + 0x800) >> 32)
                  << 0x14;
        if (v3 == 0) {
            v12 = *(s32 *) ((u8 *) b0);
            v13 = *(s32 *) ((u8 *) b12);
            v14 = (s64) v12 * v7;
            v15 = (s32) v14 + 0x800;
            v16 = (s32) ((v14 + 0x800) >> 32);
            v17 = (s64) v13 * v11;
            *(s32 *) ((u8 *) a0 + 0x26c) += ((v15 >> 0xc) | (v16 << 0x14)) +
                                            ((u32) ((s32) v17 + 0x800) >> 0xc | (s32) ((v17 + 0x800) >> 32) << 0x14);
            v18 = *(s32 *) ((u8 *) b0 + 8);
            v19 = *(s32 *) ((u8 *) b12 + 8);
            v20 = (s64) v18 * v7;
            v21 = (s32) v20 + 0x800;
            v22 = (s32) ((v20 + 0x800) >> 32);
            v23 = (s64) v19 * v11;
            *(s32 *) ((u8 *) a0 + 0x274) += ((v21 >> 0xc) | (v22 << 0x14)) +
                                            ((u32) ((s32) v23 + 0x800) >> 0xc | (s32) ((v23 + 0x800) >> 32) << 0x14);
        } else {
            v24 = *(s32 *) ((u8 *) b0);
            v25 = *(s32 *) ((u8 *) b12);
            v26 = (s64) v24 * v7;
            v27 = (s32) v26 + 0x800;
            v28 = (s32) ((v26 + 0x800) >> 32);
            v29 = (s64) v25 * v11;
            *(s32 *) ((u8 *) a0 + 0x26c) += ((v27 >> 0xc) | (v28 << 0x14)) -
                                            ((u32) ((s32) v29 + 0x800) >> 0xc | (s32) ((v29 + 0x800) >> 32) << 0x14);
            v30 = *(s32 *) ((u8 *) b0 + 8);
            v31 = *(s32 *) ((u8 *) b12 + 8);
            v32 = (s64) v30 * v7;
            v33 = (s32) v32 + 0x800;
            v34 = (s32) ((v32 + 0x800) >> 32);
            v35 = (s64) v31 * v11;
            *(s32 *) ((u8 *) a0 + 0x274) += ((v33 >> 0xc) | (v34 << 0x14)) -
                                            ((u32) ((s32) v35 + 0x800) >> 0xc | (s32) ((v35 + 0x800) >> 32) << 0x14);
        }
        func_02037130(a0, 0x300);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1 != 0) {
        v36 = *(s16 *) ((u8 *) v1 + 0xea);
        v37 = (v36 != 0x2ab && v36 != 0x2b5 && v36 != 0x2bf) ? v36 >= 0x2a1 && v36 <= 0x2cc : 0;
        if (v37 == 0) {
            v38 = v36 >= 0x295 && v36 <= 0x299;
            if ((v38 == 0 || func_02036258(v1) != a0) && (u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0xc8) {
                if (func_0203278c(a0, func_020276f8(v1)) == 0) {
                    return;
                }
                v39 = *(s16 *) ((u8 *) v1 + 0xea);
                v40 = v39 >= 0x295 && v39 <= 0x299;
                if (v40 == 0) {
                    func_02035fcc(v1, (s16) * (s8 *) ((u8 *) a0 + 0x88));
                    func_0202706c(v1, 0x10);
                }
                func_0203e5e8(a0, 0x296);
                return;
            }
        }
    }
    func_0202f9a0(a0);
    func_02035fd8(a0);
}
