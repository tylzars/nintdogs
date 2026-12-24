#include "ov003/code_02193ca4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "ov003/code_021947a4.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219687c.h"
#include "ov003/code_0219803c.h"

void func_ov003_02194798(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_0219478c(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194780(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

void func_ov003_02194774(struct Unk0200cf88 *a0) {
    func_ov003_021947a4(a0);
}

// non-matching: size, frame: 44 bytes smaller (0x324 vs 0x350); 78 words differ (first +0x0)
void func_ov003_02194424(struct Unk0200cf88 *a0) {
    void *v1;
    struct Unk02027644Y *v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;

    v1 = func_020361ac((struct Unk02027f7c *) a0);
    v2 = func_02036224((struct Unk02014188 *) a0);
    if (v2 != 0) {
        func_02027644(v2, (struct Unk02027644X *) &a0->mUnk_3b4);
        v3 = a0->mUnk_152;
        switch (v3) {
            case 0x17e:
                func_02039128((struct Unk02024f08 *) a0);
                a0->mUnk_278 = a0->mUnk_3b4;
                if (func_02035424((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    func_02037130((struct Unk02037130 *) a0, 0x300);
                }
                if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                }
                break;
            case 0x17f:
                v4 = data_0214da84;
                v5 = v4->mUnk_00 * 0x10dcd + 1;
                v4->mUnk_00 = v5;
                if ((u16) ((u32) ((u16) v5 * 0x14) >> 0x10) == 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x182);
                    func_02025e44((struct Unk0202644c *) a0);
                }
                break;
            case 0x182:
                func_02039128((struct Unk02024f08 *) a0);
                a0->mUnk_278 = a0->mUnk_3b4;
                if (func_02035450((struct Unk02012dc8 *) a0, 0x14) != 0 &&
                    func_02035424((struct Unk02012dc8 *) a0, 0x28) != 0) {
                    func_02037130((struct Unk02037130 *) a0, 0x300);
                }
                if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x17f);
                    func_02026484((struct Unk02025bfc *) a0);
                }
                break;
        }
    }
    (a0->mUnk_488)++;
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (a0->mUnk_fc > 0xc8) {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        if ((u16) ((u32) ((u16) v7 * 0xc8) >> 0x10) == 0) {
            func_0203e5e8(a0, (s16) (func_020383b0(a0) + 0x3d1));
            return;
        }
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0xc8) >> 0x10) == 0) {
        func_ov003_0219687c(a0, (struct Unk0202a610 *) v1);
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    if ((u16) ((u32) ((u16) v11 * 0xc8) >> 0x10) != 0) {
        return;
    }
    a0->mUnk_948 = 0;
    func_0203e5e8(a0, 0x3da);
}

// non-matching: size: 8 bytes larger (0x178 vs 0x170); 9 words differ (first +0x80)
void func_ov003_021942b4(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    void *v1;
    struct Unk0214da84 *v2;
    s32 v3;
    struct Unk0214da84 *v4;
    s32 v5;

    v1 = func_020361ac((struct Unk02027f7c *) a0);
    (a0->mUnk_488)++;
    if (func_02028714(a0, a1, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (a2 != 0) {
        if (a0->mUnk_fc <= 0xc8) {
            return;
        }
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0xc8) >> 0x10) == 0) {
            func_ov003_02196680(a0, (struct Unk0202a610 *) v1);
            return;
        }
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    v4 = data_0214da84;
    v5 = v4->mUnk_00 * 0x10dcd + 1;
    v4->mUnk_00 = v5;
    if ((u16) ((u32) ((u16) v5 * 0xc8) >> 0x10) != 0) {
        return;
    }
    a0->mUnk_948 = 0;
    func_0203e5e8(a0, (s16) (a0->mUnk_ea + 4));
}

void func_ov003_021942a0(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 0, 1);
}

void func_ov003_0219428c(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 4, 1);
}

void func_ov003_02194278(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 4, 1);
}

void func_ov003_02194264(struct Unk0200cf88 *a0) {
    func_ov003_021942b4(a0, 4, 0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_021940f4(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v4 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = v1->mUnk_90;
        v3 = (v2 != 0 && v2 != 2) ? v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_02193f84(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v4 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = v1->mUnk_90;
        v3 = (v2 != 0 && v2 != 2) ? v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_02193e14(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v4 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = v1->mUnk_90;
        v3 = (v2 != 0 && v2 != 2) ? v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x18c vs 0x170); 22 words differ (first +0x78)
void func_ov003_02193ca4(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1 != 0) {
        a0->mUnk_3b4 = v1->mUnk_bc;
    }
    if (func_02028714(a0, 4, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v4 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v4 = 0;
    } else if (v1 != 0) {
        v2 = v1->mUnk_90;
        v3 = (v2 != 0 && v2 != 2) ? v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v3 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v4 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
            v4 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v4 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v4 = 1;
    }
    if (v4 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}
