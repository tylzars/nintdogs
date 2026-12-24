#include "ov003/code_02186680.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200fd80.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202ba94.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020298c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"
#include "registers.h"

void func_ov003_02187320(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_021872e0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_021872a0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02187260(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035264((struct Unk02035264Y *) a0, 1);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

// non-matching: regs, order: 127 words differ (first +0x8)
void func_ov003_02186e50(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_02186e50 *v6;
    struct Unkov003_02186e50B *v7;
    void *v8;
    void *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk0214da84 *v20;
    s32 v21;
    struct Unkov003_02186e50Z b0;
    struct Unk020285d8B b12;

    func_02027ed0(a0, 5, 0xa);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 1);
    a0->mUnk_100.mUnk_1c = 0;
    v1 = data_02159e94;
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    if (v3 + v2 > 2) {
        a0->mUnk_100.mUnk_1e = 0xc;
    } else {
        v4 = a0->mUnk_100.mUnk_1e;
        if (v4 != 0) {
            a0->mUnk_100.mUnk_1e = v4 - 1;
        }
    }
    func_ov003_02189b1c(a0);
    a0->mUnk_b9 = 1;
    v5 = (s16) a2 * (s16) 0xc;
    v6 = &a0->mUnk_2f4;
    v7 = &a0->mUnk_3c0;
    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    v8 = &v6[v5];
    v9 = &v7[v5];
    func_020dc53c(data_0214da80, v9, v8);
    VEC_Subtract((Vec3 *) ((u8 *) a0 + (v5 + 0x3c0)), (Vec3 *) (&a0->mUnk_2dc), (Vec3 *) (&b12));
    v10 = b12.mUnk_04;
    v11 = b12.mUnk_08;
    v12 = b12.mUnk_00;
    v13 = (s32) (((s64) v11 * v11 + 0x800) >> 12) +
          ((s32) (((s64) v12 * v12 + 0x800) >> 12) + (s32) (((s64) v10 * v10 + 0x800) >> 12));
    v14 = func_02028120((struct Unk02027b28 *) a0);
    v15 = (s32) (((s64) v14 * 0x19a0 + 0x800) >> 12);
    if (v13 < (s32) (((s64) v15 * v15 + 0x800) >> 12)) {
        func_01ff832c((struct Unkov003_0218927cY *) func_02067ca0(v15, FX_Sqrt(v13)), (struct Unk0206ab00 *) (&b12),
                      &a0->mUnk_2dc, v9);
    }
    v16 = func_02028120((struct Unk02027b28 *) a0);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v16 * -0x280a + 0x800) >> 12)),
                  (struct Unk0206ab00 *) (&b0), (struct Unk020285d8B *) (&a0->mUnk_2a0), &b12);
    func_020dc53c(data_0214da80, &a0->mUnk_3b4, &b12);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v17 = func_02028120((struct Unk02027b28 *) a0);
        v18 = func_02028120((struct Unk02027b28 *) a0);
        v19 = (s32) (((s64) v18 * v17 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, v8, (s32) (((s64) v19 * 0x334 + 0x800) >> 12)) != 0) {
            if (func_02029874(a0, a1) != 0) {
                return;
            }
            if (a0->mUnk_fc <= 0xc8) {
                return;
            }
            switch (a1) {
                case 1:
                    func_0203e5e8(a0, (s16) (a2 + 0x161));
                    return;
                case 3:
                    func_0203e5e8(a0, (s16) (a2 + 0x163));
                    return;
                case 4:
                    func_0203e5e8(a0, (s16) (a2 + 0x165));
                    return;
                default:
                    func_0203e5e8(a0, (s16) (a1 + 0x13d));
                    return;
            }
        }
    }
    v20 = data_0214da84;
    v21 = v20->mUnk_00 * 0x10dcd + 1;
    v20->mUnk_00 = v21;
    if ((u16) ((u32) (v21 << 0x10) >> 0x1e) == 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x13d));
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0xec));
}

void func_ov003_02186e3c(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 0, 0);
}

void func_ov003_02186e28(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 1, 0);
}

void func_ov003_02186e1c(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02186e08(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 3, 0);
}

void func_ov003_02186df4(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 4, 0);
}

void func_ov003_02186de0(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 5, 0);
}

void func_ov003_02186dcc(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 6, 0);
}

void func_ov003_02186db8(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 7, 0);
}

void func_ov003_02186da4(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 8, 0);
}

void func_ov003_02186d90(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 0, 1);
}

void func_ov003_02186d7c(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 1, 1);
}

void func_ov003_02186d70(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02186d5c(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 3, 1);
}

void func_ov003_02186d48(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 4, 1);
}

void func_ov003_02186d34(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 5, 1);
}

void func_ov003_02186d20(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 6, 1);
}

void func_ov003_02186d0c(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 7, 1);
}

void func_ov003_02186cf8(struct Unk0200cf88 *a0) {
    func_ov003_02186e50(a0, 8, 1);
}

// non-matching: size, frame: 28 bytes larger (0xd8 vs 0xbc); 34 words differ (first +0x0)
void func_ov003_02186c3c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v2);
    a0->mUnk_100.mUnk_1c = 1;
    if (v2 != 0) {
        v3 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v2 != 0) {
        *v3 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 1, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x167);
}

// non-matching: size, frame: 28 bytes larger (0xd4 vs 0xb8); 33 words differ (first +0x0)
void func_ov003_02186b84(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v2);
    a0->mUnk_100.mUnk_1c = 1;
    if (v2 != 0) {
        v3 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v2 != 0) {
        *v3 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 1, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x168);
}

// non-matching: size, frame: 28 bytes larger (0xd8 vs 0xbc); 34 words differ (first +0x0)
void func_ov003_02186ac8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v2);
    a0->mUnk_100.mUnk_1c = 1;
    if (v2 != 0) {
        v3 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v2 != 0) {
        *v3 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 3) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 3, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x169);
}

// non-matching: size, frame: 28 bytes larger (0xd8 vs 0xbc); 34 words differ (first +0x0)
void func_ov003_02186a0c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 7);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v2);
    a0->mUnk_100.mUnk_1c = 1;
    if (v2 != 0) {
        v3 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v2 != 0) {
        *v3 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 3) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 3, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16a);
}

// non-matching: size, frame: 28 bytes larger (0xd8 vs 0xbc); 34 words differ (first +0x0)
void func_ov003_02186950(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 4);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v2);
    a0->mUnk_100.mUnk_1c = 1;
    if (v2 != 0) {
        v3 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v2 != 0) {
        *v3 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 4) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 4, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16b);
}

// non-matching: size, frame: 28 bytes larger (0xd4 vs 0xb8); 33 words differ (first +0x0)
void func_ov003_02186898(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    u8 *v3;
    s32 v4;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 4);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v2);
    a0->mUnk_100.mUnk_1c = 1;
    if (v2 != 0) {
        v3 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v2 != 0) {
        *v3 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v4 = func_0202c2b8(a0, 4) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 4, 0x1f, 0) != 0;
    if (v4 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16c);
}

// non-matching: size, frame: 28 bytes larger (0x128 vs 0x10c); 52 words differ (first +0x0)
void func_ov003_0218678c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;

    v1 = 0;
    if (a0->mUnk_fc > 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v4);
    a0->mUnk_100.mUnk_1c = 1;
    if (v4 != 0) {
        v5 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v4 != 0) {
        *v5 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 1, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16d);
}

// non-matching: size, frame: 28 bytes larger (0x128 vs 0x10c); 52 words differ (first +0x0)
void func_ov003_02186680(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;

    v1 = 0;
    if (a0->mUnk_fc > 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v4);
    a0->mUnk_100.mUnk_1c = 1;
    if (v4 != 0) {
        v5 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v4 != 0) {
        *v5 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 1) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 1, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16e);
}
