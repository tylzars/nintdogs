#include "code_0200e3f4.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02058408.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219803c.h"

void func_0200ef08(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    struct Unk0202a610 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 3, (s32) (((s64) v1 * 0x2aa + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        if (func_0202517c((struct Unk0202517c *) a0, 0x14, (s32) (((s64) v2 * 0x1e1 + 0x800) >> 12)) == 0) {
            v3 = func_02028114(a0);
            func_0202517c((struct Unk0202517c *) a0, 0x26, (s32) (((s64) v3 * 0x2aa + 0x800) >> 12));
        }
    }
    v4 = func_0203535c((struct Unk02025bfc *) a0);
    v5 = func_020361f0(a0);
    if (v5 != 0) {
        func_02027644(v5, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    v6 = func_020350fc(a0);
    if (v6) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v7 = v6->mUnk_90;
        switch (v7) {
            case 4:
                v8 = a0->mUnk_8b;
                if (v8 != 5 && v8 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v9 = a0->mUnk_8b;
                if (v9 != 5 && v9 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v10 = func_ov003_02196338(a0);
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200ed1c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02027f7c *v8;
    struct Unk021249c8 *v9;
    struct Unk02036164B *v10;
    s32 v11;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0xc, (s32) (((s64) v1 * 0x4aa + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_0202517c((struct Unk0202517c *) a0, 0x1d, (s32) (((s64) v2 * 0x121 + 0x800) >> 12));
    }
    v3 = func_020350fc(a0);
    if (v3) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v4 = v3->mUnk_90;
        switch (v4) {
            case 4:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v7 = func_ov003_02196338(a0);
    } else {
        v7 = 0;
    }
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v8 = func_02036258(a0);
    v9 = func_020361ac((struct Unk02027f7c *) a0);
    v10 = func_02036164(a0);
    v11 = func_0203614c(a0);
    if (v8 && func_02058408(a0, (struct Unk0200cf88 *) v8) != 0) {
        return;
    }
    if (v9 != 0 && func_ov003_02198408((struct Unk02027f7c *) a0) != 0) {
        return;
    }
    if (v10 && func_0202f818(a0) != 0) {
        return;
    }
    if (v11 != 0 && func_ov003_0218a5a4((struct Unkov003_0218a5a4 *) a0, 0) != 0) {
        return;
    }
    func_0202fa6c(a0, 0);
}

// non-matching: regs, sched: 25 words differ (first +0x4)
void func_0200ec10(struct Unk0200ec10 *a0) {
    s16 v1;
    s32 v2;
    s32 *v3;
    void *v4;

    v1 = 0;
    v2 = -1;
    a0->mUnk_106 = a0->mUnk_106 + 1;
    a0->mUnk_26c = v1;
    a0->mUnk_270 = v1;
    a0->mUnk_274 = v1;
    v3 = &a0->mUnk_26c;
    do {
        if (v1 != a0->mUnk_88) {
            v4 = func_01ffdb08(v1);
            if (v4 != 0 && (func_020351a0(v4) != 0 || func_02035104(v4) != 0)) {
                func_02027644(v4, (struct Unk02027644X *) v3);
                if (func_0203278c((struct Unk0200cf88 *) a0, v1) != 0) {
                    v2 = v1;
                }
            }
        }
        v1++;
    } while (v1 < 3);
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_a0 != 0 && v2 == -1 && a0->mUnk_106 <= 0xc8) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200eb88(struct Unk0200eb88 *a0) {
    a0->mUnk_108 = a0->mUnk_108 + 1;
    a0->mUnk_26c = 0;
    a0->mUnk_270 = 0;
    a0->mUnk_274 = 0;
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_a0 != 0 && a0->mUnk_108 <= 0x64) {
        return;
    }
    func_0202fa5c(a0);
}

// non-matching: regs: 21 words differ (first +0x50)
void func_0200ea0c(struct Unk02035780 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s16 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    s16 v9;
    s32 v10;

    func_02035978(a0, 1);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1f4) >> 0x10) == 0) {
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v5 = data_02159e78->mUnk_0c * 3 >> 2;
        v6 = (u16) (v4 & 0xfff);
        v3->mUnk_00 = v4;
        a0->mUnk_26c = (s32) (((s64) v6 * v5 + 0x800) >> 12) - (v5 >> 1);
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v9 = (u16) (v8 & 0xfff);
        v7->mUnk_00 = v8;
        a0->mUnk_274 = (s32) (((s64) v9 * v5 + 0x800) >> 12) - (v5 >> 1);
    }
    func_0203910c((s32) a0);
    v10 = func_02037130((struct Unk02037130 *) a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc < 0x190 && v10 >= func_02028114(a0)) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e994(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02025254(a0, 9, (s32) ((((s64) v1 << 9) + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c(a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e90c(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c(a0, 9, 0x11, (s32) (((s64) v1 * -0x276 + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c(a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e890(struct Unk0200e890 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024fe0(a0, (s32) (((s64) v1 * 0x66 + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e810(struct Unk0200e890 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024fe0(a0, -(s32) (((s64) v1 * 0x66 + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e790(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e70c(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e68c(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e608(struct Unk0200e790 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    a0->mUnk_152 = a0->mUnk_148;
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    a0->mUnk_152 = 0;
    func_0202fa5c(a0);
}

void func_0200e500(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8((struct Unk020145e8 *) a0);
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e3f4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8((struct Unk020145e8 *) a0);
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}
