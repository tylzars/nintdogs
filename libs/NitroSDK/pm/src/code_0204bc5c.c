#include "code_0204bc5c.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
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
#include "code_02043bbc.h"
#include "code_0204c904.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_0204dd00.h"

void func_0204c8f4(struct Unk0203260c *a0) {
    func_0204c904(a0, 0);
}

void func_0204c8e4(struct Unk0203260c *a0) {
    func_0204c904(a0, 1);
}

void func_0204c8d4(struct Unk0203260c *a0) {
    func_0204c904(a0, 2);
}

void func_0204c8a8(void *a0) {
    if (func_0204cc30(a0) != 0) {
        return;
    }
    func_0204c904(a0, 3);
}

// non-matching: size, frame: 4 bytes smaller (0x45c vs 0x460); 95 words differ (first +0x4)
void func_0204c448(struct Unk0204c448Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk0200cf88 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 *v10;
    s32 v11;
    s32 *v12;
    s32 v13;
    s32 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    void *v24;
    struct Unk0204c448W b0;
    u8 b12[16];

    v1 = -1;
    v2 = -1;
    v3 = (struct Unk0200cf88 *) func_02036258((struct Unk0200cf88 *) a0);
    if (v3) {
        func_02027658(v3, (struct Unk02027658 *) (&b0));
        func_02027644((struct Unk02027644Y *) v3, &a0->mUnk_278);
        v4 = a0->mUnk_2a0;
        v5 = a0->mUnk_2a8;
        v6 = data_02159e78->mUnk_0c;
        v7 = (s32) (((s64) v6 * v6 + 0x800) >> 12);
        v8 = b0.mUnk_08 - v5;
        v9 = b0.mUnk_00 - v4;
        if ((s32) (((s64) v4 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12) <
            (s32) (((s64) v7 * 0x334 + 0x800) >> 12)) {
            a0->mUnk_464 = 0;
        } else {
            v10 = (s32 *) data_0214da84;
            v11 = *v10 * 0x10dcd + 1;
            *v10 = v11;
            if ((u16) ((u32) ((u16) v11 * 0x96) >> 0x10) == 0) {
                if (a2 != 0) {
                    v14 = (s32 *) data_0214da84;
                    v15 = *v14 * 0x10dcd + 1;
                    *v14 = v15;
                    a0->mUnk_464 = (u16) ((u32) ((u16) v15 * 3) >> 0x10);
                } else if (a0->mUnk_464 == 0) {
                    v12 = (s32 *) data_0214da84;
                    v13 = *v12 * 0x10dcd + 1;
                    *v12 = v13;
                    a0->mUnk_464 = (u16) ((u32) (v13 << 0x10) >> 0x1f) + 1;
                }
            }
        }
        v16 = a0->mUnk_464;
        switch (v16) {
            case 0:
                a0->mUnk_26c = a0->mUnk_2a0 - (v9 << 1);
                a0->mUnk_270 = 0;
                a0->mUnk_274 = a0->mUnk_2a8 - (v8 << 1);
                break;
            case 1:
                a0->mUnk_26c = b0.mUnk_08;
                a0->mUnk_270 = 0;
                a0->mUnk_274 = -b0.mUnk_00;
                break;
            case 2:
                a0->mUnk_26c = -b0.mUnk_08;
                a0->mUnk_270 = 0;
                a0->mUnk_274 = b0.mUnk_00;
                break;
        }
        func_02037130((struct Unk02037130 *) a0, 0x302);
        v1 = func_0203260c((struct Unk0203260c *) a0);
        v2 = func_020276f8(v3);
    }
    func_020358c8((s32) a0);
    if (a1 == 0) {
        a0->mUnk_3b4 = a0->mUnk_278;
    } else {
        func_02035780((struct Unk02035780 *) a0);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) == 0) {
        if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
            return;
        }
        if (!v3) {
            func_0202f9a0((struct Unk0200cf88 *) a0);
            return;
        }
        v17 = v3->mUnk_ea;
        v18 = a0->mUnk_88;
        if (v17 >= 0x26c && v17 <= 0x26f && v3->mUnk_13e == v18) {
            v19 = 1;
        } else {
            v19 = 0;
        }
        if (v19 != 0) {
            v20 = 1;
        } else {
            if (v17 >= 0x259 && v17 <= 0x25f) {
                v21 = 1;
            } else {
                v21 = 0;
            }
            if (v21 != 0) {
                v22 = v3->mUnk_ee;
                if (v22 >= 0x26c && v22 <= 0x26f && v3->mUnk_13e == v18) {
                    v23 = 1;
                } else {
                    v23 = 0;
                }
                if (v23 != 0) {
                    v20 = 1;
                } else {
                    v20 = 0;
                }
            } else {
                v20 = 0;
            }
        }
        if (v20 != 0) {
            if (v1 == -1) {
                return;
            }
            if (v1 == v2) {
                return;
            }
            v24 = func_01ffdb08(v1);
            if (v24 == 0) {
                return;
            }
            func_02027658(v24, (struct Unk02027658 *) b12);
            func_0203913c(a0, b12, v1);
            return;
        }
        if (!v3) {
            return;
        }
        a0->mUnk_8a = func_020276f8(v3);
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x302);
        return;
    }
    if (!v3) {
        return;
    }
    a0->mUnk_8a = func_020276f8(v3);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x302);
}

void func_0204c434(struct Unk0204c448Y *a0) {
    func_0204c448(a0, 0, 0);
}

void func_0204c420(struct Unk0204c448Y *a0) {
    func_0204c448(a0, 0, 0);
}

void func_0204c40c(struct Unk0204c448Y *a0) {
    func_0204c448(a0, 0, 0);
}

void func_0204c3dc(void *a0) {
    if (func_0204cc30(a0) != 0) {
        return;
    }
    func_0204c448(a0, 1, 1);
}

void func_0204c264(struct Unk0204c264 *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0204c264Z b0;

    v1 = func_020361f0((struct Unk0200cf88 *) a0);
    if (v1 != 0) {
        func_02027658(v1, (struct Unk02027658 *) (&b0));
        func_02027644(v1, (struct Unk02027644X *) a0->mUnk_3b4);
        v2 = a0->mUnk_2a0;
        v3 = b0.mUnk_00 - v2;
        v4 = b0.mUnk_08 - a0->mUnk_2a8;
        v5 = a0->mUnk_18c;
        v6 = a0->mUnk_194;
        if ((s32) (((s64) v3 * v5 + 0x800) >> 12) + (s32) (((s64) v4 * v6 + 0x800) >> 12) > 0) {
            a0->mUnk_26c = v2 + (v3 >> 2) - v4;
            a0->mUnk_270 = a0->mUnk_2a4;
            a0->mUnk_274 = v3 + (a0->mUnk_2a8 + (v4 >> 2));
        } else {
            a0->mUnk_26c = v4 + (v2 + (v3 >> 2));
            a0->mUnk_270 = a0->mUnk_2a4;
            a0->mUnk_274 = a0->mUnk_2a8 + (v4 >> 2) - v3;
        }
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
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (v1 != 0 && a0->mUnk_fc <= 0x3c) {
        return;
    }
    func_020394dc((struct Unk0200cf88 *) a0);
}

void func_0204c258(struct Unk0204c264 *a0) {
    func_0204c264(a0);
}

void func_0204c24c(struct Unk0204c264 *a0) {
    func_0204c264(a0);
}

void func_0204c240(struct Unk0204c264 *a0) {
    func_0204c264(a0);
}

void func_0204c234(struct Unk0204c264 *a0) {
    func_0204c264(a0);
}

// non-matching: size: 8 bytes smaller (0x184 vs 0x18c); 49 words differ (first +0x8)
void func_0204c0a8(struct Unk0200cf88 *a0, struct Unk0200cf88 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a1 && a1->mUnk_ea == 0x27f) {
        func_02025850((struct Unk02025bfc *) a0);
        v1 = 2;
        v2 = 1;
    } else {
        v1 = 0;
        v2 = 0;
    }
    func_0204dd00(a0, a1, a2, v1, v2);
    if (a1 && a0->mUnk_fc == 0x1e) {
        func_02035fcc(a1, (s16) a0->mUnk_88);
        func_0202706c(a1, 8);
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v3 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v3 = 1;
    } else if (func_020354a8(a0, 0) != 0) {
        v3 = 1;
    } else if (a1) {
        v3 = 0;
    } else {
        func_0202f9a0(a0);
        func_02035fd8(a0);
        v3 = 1;
    }
    if (v3 != 0) {
        return;
    }
    if (func_02054108(a0) != 0) {
        return;
    }
    v4 = a0->mUnk_fa;
    if (v4 != 0x19) {
        if (v4 != 0x1a) {
            return;
        }
        func_0203e5e8(a0, 0x27b);
        a0->mUnk_fa = 0;
        return;
    }
    func_0203e5e8(a0, 0x27a);
    a0->mUnk_fa = 0;
}

void func_0204c084(struct Unk0200cf88 *a0) {
    func_0204c0a8(a0, (struct Unk0200cf88 *) func_02036258(a0), 0);
}

void func_0204c060(struct Unk0200cf88 *a0) {
    func_0204c0a8(a0, (struct Unk0200cf88 *) func_02036258(a0), 1);
}

void func_0204bec0(struct Unk02025bfc *a0) {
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
    v2 = a0->mUnk_152;
    switch (v2) {
        case 0x167:
            v3 = func_02028114(a0);
            func_0202507c(a0, 9, 0x11, (s32) (((s64) v3 * -0x276 + 0x800) >> 12));
            if (func_0203535c(a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17e);
                func_02026b9c(a0);
            }
            break;
        case 0x17e:
            if (func_0203535c(a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                func_02026c14(a0);
            }
            break;
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        v4 = 1;
    } else if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        v4 = 1;
    } else if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        v4 = 1;
    } else if (v1) {
        v4 = 0;
    } else {
        func_0202f9a0((struct Unk0200cf88 *) a0);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_02053d70((struct Unk0200cf88 *) a0);
}

// non-matching: size: 16 bytes smaller (0x254 vs 0x264); 35 words differ (first +0x44)
void func_0204bc5c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    struct Unk02027f7c *v3;
    s32 v4;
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
    v3 = func_02036258(a0);
    if (a0->mUnk_fc > 0xc8) {
        func_02035fd8(a0);
        func_0202fa5c(a0);
        return;
    }
    if (!v3) {
        func_02035fd8(a0);
        func_0202f9a0(a0);
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) v3) == 0) {
        return;
    }
    v4 = func_02027700(a0, v3);
    switch (v4) {
        default:
            return;
        case 1:
            func_02035fd8(a0);
            func_0202fa5c(a0);
            return;
        case 0:
            func_02035fd8(a0);
            func_0202fa5c(a0);
            return;
        case -1:
            if ((func_0204469c() & 0x100) == 0) {
                func_0202fa5c(a0);
                return;
            }
            if ((u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1) {
                return;
            }
            if ((u32) ((s8) (v3->mUnk_8b - 4) & 0xff) <= 1) {
                return;
            }
            func_02035fcc(a0, (s16) v3->mUnk_88);
            func_0203e5e8(a0, 0x273);
            func_02035fcc((struct Unk0200cf88 *) v3, (s16) a0->mUnk_88);
            func_0202706c((struct Unk0200cf88 *) v3, 0x16);
            return;
    }
}
