#include "ov003/code_021947a4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_020ab418.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov003/code_0219532c.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219687c.h"
#include "ov003/code_02196f4c.h"
#include "ov003/code_0219803c.h"

void func_ov003_02195320(struct Unk02027f7c *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_02195314(struct Unk02027f7c *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_02195308(struct Unk02027f7c *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021952fc(struct Unk02027f7c *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021952f0(struct Unk02027f7c *a0) {
    func_ov003_0219532c(a0);
}

void func_ov003_021952e4(struct Unk02027f7c *a0) {
    func_ov003_0219532c(a0);
}

// non-matching: size, frame: 24 bytes larger (0x254 vs 0x23c); 51 words differ (first +0x0)
void func_ov003_021950a8(struct Unk02027f7c *a0) {
    struct Unk02036768 *v1;
    struct Unk02036768B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02036768B *v6;
    s32 v7;
    u8 b4[4];

    v1 = (struct Unk02036768 *) func_020361ac(a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        v2->mUnk_00 = v1->mUnk_bc;
        a0->mUnk_278 = v2->mUnk_00;
        func_02037130((struct Unk02037130 *) a0, 0x300);
    }
    func_020358c8((s32) a0);
    func_02035780((struct Unk02035780 *) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v5 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v5 = 0;
    } else if (v1) {
        v3 = v1->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v4 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v5 = 1;
        } else if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
            v5 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v5 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v5 = 1;
    }
    if (v5 != 0) {
        return;
    }
    if (v1 && func_020362a8(a0, v1) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (func_0200ce3c(a0) != 0) {
        return;
    }
    if (!v1 || v1->mUnk_96 > 1) {
        func_ov003_02198408(a0);
        return;
    }
    v6 = &a0->mUnk_26c;
    v7 = v1->mUnk_f8;
    if (func_ov003_02196f4c(a0, func_02036768(a0, v1, v6, v6, (s16 *) b4), v7, (struct Unk0202a610 *) v1) != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size, frame: 36 bytes larger (0x46c vs 0x448); 116 words differ (first +0x4)
void func_ov003_02194c60(struct Unkov003_02194c60 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_02194c60Y *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_02194c60X *v12;
    struct Unkov003_02194c60X *v13;
    s32 v14;
    struct Unkov003_02194c60W *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unkov003_02194c60V b0;
    struct Unkov003_02194c60U b12;
    struct Unk020285d8B b24;
    struct Unkov003_02194c60X b36;
    u8 b48[12];
    u8 b60[12];
    u8 b72[12];
    u8 b84[12];
    u8 b96[12];
    struct Unkov003_02194c60W b108;

    v1 = 0;
    v2 = 0;
    func_02035780((struct Unk02035780 *) a0);
    v3 = (struct Unkov003_02194c60Y *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3) {
        b36.mUnk_00 = a0->mUnk_2a0;
        v4 = NNS_G3dGlb.mUnk_4c;
        b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
        v5 = NNS_G3dGlb.mUnk_58;
        v6 = NNS_G3dGlb.mUnk_54;
        v7 = NNS_G3dGlb.mUnk_64;
        v8 = NNS_G3dGlb.mUnk_60;
        b12.mUnk_00 = v4;
        v9 = NNS_G3dGlb.mUnk_6c;
        b12.mUnk_04 = v5;
        b24.mUnk_00 = v6;
        b12.mUnk_08 = v7;
        b24.mUnk_04 = v8;
        b24.mUnk_08 = v9;
        func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b12), &b24,
                      (struct Unk020285d8B *) b60);
        func_01ff832c((struct Unkov003_0218927cY *) (-0x3000), (struct Unk0206ab00 *) (&b12), &b24,
                      (struct Unk020285d8B *) b72);
        VEC_Subtract((Vec3 *) (&b36), (Vec3 *) (&b0), (Vec3 *) b48);
        v10 = VEC_DotProduct((Vec3 *) b48, (Vec3 *) b60);
        v11 = VEC_DotProduct((Vec3 *) b48, (Vec3 *) b72);
        if (v10 > 0) {
            v12 = &b36;
            func_01ff832c((struct Unkov003_0218927cY *) (-v10), (struct Unk0206ab00 *) b60, (struct Unk020285d8B *) v12,
                          (struct Unk020285d8B *) v12);
        }
        if (v11 > 0) {
            v13 = &b36;
            func_01ff832c((struct Unkov003_0218927cY *) (-v11), (struct Unk0206ab00 *) b72, (struct Unk020285d8B *) v13,
                          (struct Unk020285d8B *) v13);
        }
        v14 = b36.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v2 = b36.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        v1 = (s32) (((s64) v14 * v14 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
        if (v1 < 0xe1000 - func_02028114(a0) * 0x32) {
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00 = b36.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + v14;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04 = 0;
            a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_08 = b36.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + v2;
            func_0203910c((s32) a0);
        } else if (v1 > func_02028114(a0) * 0x32 + 0xe1000) {
            a0->mUnk_26c = b0.mUnk_00;
            func_0203910c((s32) a0);
        } else {
            a0->mUnk_26c = b36.mUnk_00;
            a0->mUnk_278 = b0.mUnk_00;
        }
        func_02037130((struct Unk02037130 *) a0, 0x392);
        v15 = &b108;
        v15->mUnk_00 = v3->mUnk_bc;
        VEC_Subtract((Vec3 *) v15, (Vec3 *) (&a0->mUnk_2a0), (Vec3 *) b84);
        VEC_Subtract((Vec3 *) (&b0), (Vec3 *) (&a0->mUnk_2a0), (Vec3 *) b96);
        v16 = func_02009f28((struct Unk02009f28 *) b84, (struct Unk0206ab00 *) b96);
        if (v16 == 0) {
            v1 = 1;
        }
        v17 = b108.mUnk_00.mUnk_04;
        if (v16 != 0) {
            v1 = 0;
        }
        if (v17 < 0x800) {
            v2 = 1;
        }
        v18 = v3->mUnk_90;
        if (v17 >= 0x800) {
            v2 = 0;
        }
        if (v18 != 3) {
            a0->mUnk_464 = a0->mUnk_464 + 1;
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, (struct Unk0203560cB *) v3) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v21 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v21 = 0;
    } else if (v3) {
        v19 = v3->mUnk_90;
        v20 = v19 == 0 || v19 == 2 ? 1 : v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0;
        if (v20 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v21 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v3) == 0) {
            v21 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v21 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v21 = 1;
    }
    if (v21 != 0) {
        return;
    }
    if (v1 != 0 || v2 != 0 || a0->mUnk_464 > 8) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (a0->mUnk_a0 != 0) {
        return;
    }
    if (a0->mUnk_a1 != 0) {
        return;
    }
    if (v3->mUnk_96 == 0x11) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x437);
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3f1);
}

void func_ov003_02194c54(struct Unkov003_02194c60 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c48(struct Unkov003_02194c60 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c3c(struct Unkov003_02194c60 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c30(struct Unkov003_02194c60 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c24(struct Unkov003_02194c60 *a0) {
    func_ov003_02194c60(a0);
}

void func_ov003_02194c18(struct Unkov003_02194c60 *a0) {
    func_ov003_02194c60(a0);
}

// non-matching: size: 52 bytes larger (0x270 vs 0x23c); 35 words differ (first +0xa0)
void func_ov003_021949dc(struct Unk02027f7c *a0) {
    struct Unkov003_021949dcY *v1;
    struct Unkov003_021949dcX *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;
    struct Unkov003_021949dcX b0;
    struct Unkov003_021949dcW b12;

    func_02035780((struct Unk02035780 *) a0);
    func_02037b2c(a0);
    v1 = (struct Unkov003_021949dcY *) func_020361ac(a0);
    if (v1) {
        v2 = &b0;
        v2->mUnk_00 = v1->mUnk_bc;
        v3 = v1->mUnk_e8;
        v4 = v1->mUnk_e4;
        b12.mUnk_00 = v1->mUnk_e0;
        b12.mUnk_04 = v4;
        b12.mUnk_08 = v3;
        func_0203688c(a0, v2, &b12);
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v7 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v7 = 0;
    } else if (v1) {
        v5 = v1->mUnk_90;
        v6 = v5 == 0 || v5 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v6 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v7 = 1;
        } else if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
            v7 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v7 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v7 = 1;
    }
    if (v7 != 0) {
        return;
    }
    if (v1 && func_020362a8(a0, v1) != 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (a0->mUnk_a0 == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3fe);
        return;
    }
    if (a0->mUnk_fc <= 0x96) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 3) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x3fe);
}

void func_ov003_021949d0(struct Unk02027f7c *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021949c4(struct Unk02027f7c *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021949b8(struct Unk02027f7c *a0) {
    func_ov003_021949dc(a0);
}

void func_ov003_021949ac(struct Unk02027f7c *a0) {
    func_ov003_021949dc(a0);
}

// non-matching: size, frame: 8 bytes larger (0x210 vs 0x208); 44 words differ (first +0x0)
void func_ov003_021947a4(void *a0) {
    void *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    u8 b36[12];

    v1 = func_02036224(a0);
    v2 = func_020361ac(a0);
    if (v1 != 0) {
        func_02027658(v1, (struct Unk02027658 *) ((s32) b0));
        func_02027680(v1, (struct Unk0206ab00 *) ((s32) b12));
        func_0203688c(a0, (struct Unkov003_021949dcX *) ((s32) b0), (struct Unkov003_021949dcW *) ((s32) b12));
    } else {
        *(s32 *) ((u8 *) b24) = 0;
        *(s32 *) ((u8 *) b24 + 4) = 0;
        *(s32 *) ((u8 *) b24 + 8) = 0;
        *(s32 *) ((u8 *) b36) = 0;
        *(s32 *) ((u8 *) b36 + 4) = 0;
        *(s32 *) ((u8 *) b36 + 8) = 0x1000;
        func_0203688c(a0, (struct Unkov003_021949dcX *) ((s32) b24), (struct Unkov003_021949dcW *) ((s32) b36));
    }
    if (func_02028714(a0, 0, 1) != 0) {
        func_0202749c(a0, -1);
        return;
    }
    if (func_0203560c(a0, v2) != 0) {
        func_0202749c(a0, -1);
        return;
    }
    if (func_ov003_02195e78(a0) != 0) {
        func_0202749c(a0, -1);
        return;
    }
    if (v1 != 0 && *(s32 *) ((u8 *) a0 + 0x464) == 0) {
        v3 = *(s32 *) ((u8 *) &data_0214da84);
        v4 = *(s32 *) ((u8 *) v3) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v3) = v4;
        if ((u16) ((u32) ((u16) v4 * 0x64) >> 0x10) == 0) {
            func_0202749c(a0, -1);
            func_0203e5e8(a0, 0x3d5);
            return;
        }
    }
    v5 = *(u8 *) ((u8 *) data_02139e27 + *(s8 *) ((u8 *) a0 + 0x8d)) * 0x3c;
    v6 = *(u16 *) ((u8 *) a0 + 0xfc);
    if (v6 <= v5) {
        if (*(s32 *) ((u8 *) a0 + 0x464) == 0) {
            return;
        }
        func_0202749c(a0, -1);
        func_ov003_0219687c(a0, v2);
        return;
    }
    func_0202749c(a0, -1);
    func_ov003_0219687c(a0, v2);
}
