#include "code_0200f0ac.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200fd80.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020428cc.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov003/code_02195e78.h"

// non-matching: size, frame: 40 bytes larger (0x2bc vs 0x294); 107 words differ (first +0x0)
void func_0200faec(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s64 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s64 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    void *v16;
    s32 v17;

    func_02035978(a0, 1);
    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(s32 *) ((u8 *) v1) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v1) = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1f4) >> 0x10) == 0) {
        v3 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
        if (v3 != 0xc && v3 != 0x8003) {
            v4 = *(s32 *) ((u8 *) &data_0214da84);
            v5 = *(s32 *) ((u8 *) v4) * 0x10dcd + 1;
            v6 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0xc) * 3 >> 2;
            v7 = (u16) (v5 & 0xfff);
            v8 = (s64) v7 * v6;
            *(s32 *) ((u8 *) v4) = v5;
            *(s32 *) ((u8 *) a0 + 0x26c) =
                ((u32) ((s32) v8 + 0x800) >> 0xc | (s32) ((v8 + 0x800) >> 32) << 0x14) - (v6 >> 1);
            v9 = *(s32 *) ((u8 *) &data_0214da84);
            v10 = *(s32 *) ((u8 *) v9) * 0x10dcd + 1;
            v11 = (u16) (v10 & 0xfff);
            v12 = (s64) v11 * v6;
            *(s32 *) ((u8 *) v9) = v10;
            *(s32 *) ((u8 *) a0 + 0x274) =
                ((u32) ((s32) v12 + 0x800) >> 0xc | (s32) ((v12 + 0x800) >> 32) << 0x14) - (v6 >> 1);
        } else {
            v13 = *(s32 *) ((u8 *) &data_0214da84);
            v14 = *(s32 *) ((u8 *) v13) * 0x10dcd + 1;
            v15 = (u16) ((u32) (*(u16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x2e) *
                                (u16) v14) >>
                         0x10);
            *(s32 *) ((u8 *) v13) = v14;
            v16 = func_0200c488(0xb, v15);
            if (v16 != 0) {
                *(struct Unk0200faecZ *) ((u8 *) a0 + 0x26c) = *(struct Unk0200faecZ *) ((u8 *) v16 + 8);
            }
        }
    }
    func_0203910c((s32) a0);
    v17 = func_02037130(a0, 0x392);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0 && func_0202dfe4(a0) == 0 &&
        *(u16 *) ((u8 *) a0 + 0x10c) == 0 && func_020428cc(*(s8 *) ((u8 *) a0 + 0x88)) != 0) {
        return;
    }
    if (func_0203560c(a0, 0) != 0) {
        return;
    }
    if (func_020354a8(a0, 1) != 0) {
        return;
    }
    if (v17 >= func_02028114(a0)) {
        return;
    }
    if (a1 != 0) {
        func_0203e5e8(a0, 0x255);
        return;
    }
    func_0202fa5c(a0);
}

// non-matching: size: 4 bytes larger (0x168 vs 0x164); 9 words differ (first +0x18)
void func_0200f988(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0202a610 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = a0->mUnk_464;
    if (v1 == 0) {
        v2 = 0xc8;
    }
    if (v1 != 0) {
        v2 = 0;
    }
    func_02010464(a0, 0);
    func_02035780((struct Unk02035780 *) a0);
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
    v8 = v7 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v8 != 0) {
        return;
    }
    v9 = a0->mUnk_fc;
    if (v9 <= v2) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0x78) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x256);
}

void func_0200f978(void *a0) {
    func_0200faec(a0, 1);
}

void func_0200f968(void *a0) {
    func_0200faec(a0, 0);
}

// non-matching: size: 4 bytes smaller (0x94 vs 0x98); 8 words differ (first +0x14)
s32 func_0200f8d0(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (!v1) {
        return 0;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
    v2 = v1->mUnk_90;
    switch (v2) {
        case 4:
            v3 = a0->mUnk_8b;
            if (v3 != 5 && v3 != 4) {
                a0->mUnk_948 = 1;
            }
            break;
        case 7:
            v4 = a0->mUnk_8b;
            if (v4 != 5 && v4 != 4) {
                a0->mUnk_948 = 8;
            }
            break;
    }
    return func_ov003_02196338(a0);
}

void func_0200f7cc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_02025254((struct Unk02025bfc *) a0, 9, (s32) ((((s64) v1 << 9) + 0x800) >> 12));
    v2 = func_0203535c((struct Unk02025bfc *) a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f6b8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 9, 0x11, (s32) (((s64) v1 * -0x276 + 0x800) >> 12));
    v2 = func_0203535c((struct Unk02025bfc *) a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f5a8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_02024f08((struct Unk02024f08 *) a0, 1, (s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    v2 = func_0203535c((struct Unk02025bfc *) a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

void func_0200f494(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk0202a610 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    func_02024f08((struct Unk02024f08 *) a0, 1, -(s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    v2 = func_0203535c((struct Unk02025bfc *) a0);
    v3 = func_020361f0(a0);
    if (v3 != 0) {
        func_02027644(v3, (struct Unk02027644X *) (&a0->mUnk_3b4));
    }
    v4 = func_020350fc(a0);
    if (v4) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v5 = v4->mUnk_90;
        switch (v5) {
            case 4:
                v6 = a0->mUnk_8b;
                if (v6 != 5 && v6 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v7 = a0->mUnk_8b;
                if (v7 != 5 && v7 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v8 = func_ov003_02196338(a0);
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    func_020394dc(a0);
}

// non-matching: size: 16 bytes larger (0x130 vs 0x120); 22 words differ (first +0x14)
void func_0200f374(struct Unk0200f374Y *a0) {
    s32 v1;
    struct Unk0200f374Z *v2;
    s32 v3;
    u32 v4;
    void *v5;
    struct Unk0202a610 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    if (func_02035424((struct Unk02012dc8 *) a0, 0x28) != 0) {
        v1 = func_02028114(a0);
        v2 = &a0->mUnk_260;
        v3 = v1 << 6;
        func_01ff832c(
            (struct Unkov003_0218927cY
                 *) ((u32) (v3 + 0x800) >> 0xc |
                     (s32) ((((s64) ((v1 >> 0x1f << 6) | (u32) v1 >> 0x1a) << 32 | (u32) v3) + 0x800) >> 32) << 0x14),
            (struct Unk0206ab00 *) a0->mUnk_18c, (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
    }
    v4 = a0->mUnk_fc;
    if (v4 > 0x1e) {
        v3 = 1;
    }
    if (v4 <= 0x1e) {
        v3 = 0;
    }
    v5 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v5 != 0) {
        func_02027644(v5, (struct Unk02027644X *) a0->mUnk_3b4);
    }
    v6 = func_020350fc((struct Unk0200cf88 *) a0);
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
        v10 = func_ov003_02196338((struct Unk0200cf88 *) a0);
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

// non-matching: size: 16 bytes larger (0x134 vs 0x124); 23 words differ (first +0x14)
void func_0200f250(struct Unk0200f250Y *a0) {
    s32 v1;
    struct Unk0200f250Z *v2;
    s32 v3;
    u32 v4;
    void *v5;
    struct Unk0202a610 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    if (func_02035424((struct Unk02012dc8 *) a0, 0x28) != 0) {
        v1 = func_02028114(a0);
        v2 = &a0->mUnk_260;
        v3 = v1 << 6;
        func_01ff832c(
            (struct Unkov003_0218927cY *) (-(
                (u32) (v3 + 0x800) >> 0xc |
                (s32) ((((s64) ((v1 >> 0x1f << 6) | (u32) v1 >> 0x1a) << 32 | (u32) v3) + 0x800) >> 32) << 0x14)),
            (struct Unk0206ab00 *) a0->mUnk_18c, (struct Unk020285d8B *) v2, (struct Unk020285d8B *) v2);
    }
    v4 = a0->mUnk_fc;
    if (v4 > 0x1e) {
        v3 = 1;
    }
    if (v4 <= 0x1e) {
        v3 = 0;
    }
    v5 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v5 != 0) {
        func_02027644(v5, (struct Unk02027644X *) a0->mUnk_3b4);
    }
    v6 = func_020350fc((struct Unk0200cf88 *) a0);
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
        v10 = func_ov003_02196338((struct Unk0200cf88 *) a0);
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

void func_0200f0ac(struct Unk0200cf88 *a0) {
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
    if (func_0202517c((struct Unk0202517c *) a0, 7, (s32) (((s64) v1 * 0x5b6 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        if (func_0202517c((struct Unk0202517c *) a0, 0x3e, (s32) (((s64) v2 * 0xab + 0x800) >> 12)) == 0) {
            v3 = func_02028114(a0);
            func_0202517c((struct Unk0202517c *) a0, 0x49, (s32) (((s64) v3 * 0x279 + 0x800) >> 12));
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
