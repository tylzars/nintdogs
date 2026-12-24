#include "code_02022438.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020219c8.h"
#include "code_020230ec.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_020115cc.h"
#include "code_02090988.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"

// non-matching: size: 4 bytes larger (0x114 vs 0x110); 29 words differ (first +0x8)
s32 func_02022fdc(struct Unk02027f7c *a0) {
    s32 v1;
    struct Unk02023674B *v2;
    s16 v3;
    s32 v4;
    s32 v5;
    struct Unk02022fdcZ *v6;
    s32 v7;
    u32 v8;
    s32 v9;
    struct Unk02023674B *v10;
    s32 v11;

    v1 = 0;
    v2 = data_02138ed4.mUnk_13c;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        if (v3 >= 0 && v3 < 0x14) {
            v6 = (struct Unk02022fdcZ *) ((u8 *) a0->mUnk_9e8 + ((s16) v3 * (s16) 0x3c + 0x90));
        } else {
            v6 = 0;
        }
        if (!v6) {
            v7 = 0;
        } else {
            v8 = v6->mUnk_00;
            if (v8 == 0) {
                v7 = 0;
            } else {
                v9 = v6->mUnk_02;
                if (v9 == 0) {
                    v7 = 0;
                } else {
                    if (v8 >= 0x4f && v8 < 0x63) {
                        v10 = v2;
                    } else {
                        v10 = data_02138ed4.mUnk_00[v8];
                    }
                    v11 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v10->mUnk_02 - 1) * 5 - 1);
                    if (v9 < v11) {
                        v7 = 1;
                    } else {
                        v7 = 2;
                    }
                }
            }
        }
        if (v7 >= 2 && v6->mUnk_00 >= 0x4f) {
            v1 |= 1 << v3;
        }
        v3++;
    } while (v3 < 0x14);
    return v1;
}

// non-matching: regs, order: 98 words differ (first +0x14)
s32 func_02022e1c(struct Unk02027f7c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02023674B *v4;
    s16 v5;
    s32 v6;
    s32 v7;
    struct Unk02022e1cZ *v8;
    s32 v9;
    u32 v10;
    s32 v11;
    struct Unk02023674B *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u16 v16;

    v1 = a0->mUnk_f2;
    if (v1 != 0x4f) {
        return v1;
    }
    if (a1 == 0) {
        if (func_02090d30(a0) != 0) {
            v2 = 0x4f;
        } else {
            v2 = 0;
        }
        return v2;
    }
    v3 = 0;
    v4 = data_02138ed4.mUnk_13c;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        if (v5 >= 0 && v5 < 0x14) {
            v8 = (struct Unk02022e1cZ *) ((u8 *) a0->mUnk_9e8 + ((s16) v5 * (s16) 0x3c + 0x90));
        } else {
            v8 = 0;
        }
        if (!v8) {
            v9 = 0;
        } else {
            v10 = v8->mUnk_00;
            if (v10 == 0) {
                v9 = 0;
            } else {
                v11 = v8->mUnk_02;
                if (v11 == 0) {
                    v9 = 0;
                } else {
                    if (v10 >= 0x4f && v10 < 0x63) {
                        v12 = v4;
                    } else {
                        v12 = data_02138ed4.mUnk_00[v10];
                    }
                    v13 = *(u8 *) ((u8 *) data_02134fa8 + a0->mUnk_9e8->mUnk_13 + (v12->mUnk_02 - 1) * 5 - 1);
                    if (v11 < v13) {
                        v9 = 1;
                    } else {
                        v9 = 2;
                    }
                }
            }
        }
        if (v9 >= 1 && v8->mUnk_00 >= 0x4f) {
            v3 |= 1 << v5;
        }
        v5++;
    } while (v5 < 0x14);
    v14 = func_02090da0(v3, a0->mUnk_88);
    switch (v14) {
        default:
            if (v14 == -1) {
                return 0;
            }
            return (u16) (v14 + 0x4f);
        case -3:
            return 0;
        case -2:
            v15 = func_0202333c(a0);
            if (v15 >= 0) {
                v16 = v15 + 0x4f;
            } else {
                v16 = 0;
            }
            return v16;
    }
}

s32 func_02022e04(struct Unk0200cf88 *a0, s32 a1) {
    return a0->mUnk_f0 == a1 + 0xc;
}

s32 func_02022ddc(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    if (a0->mUnk_f0 == a1 + 0xc && a0->mUnk_a5 == a2) {
        return 1;
    }
    return 0;
}

s32 func_02022dc0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    v2 = 0;
    if (v1 <= 0xc) {
        return v2;
    }
    if (v1 < 0x6f) {
        v2 = 1;
    }
    return v2;
}

s32 func_02022d68(struct Unk02022d68 *a0) {
    u16 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = v1 - 0xc;
    } else {
        v4 = 0;
    }
    return v4;
}

s32 func_02022d18(struct Unk02022d18 *a0) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = a0->mUnk_a5;
    } else {
        v4 = 0;
    }
    return v4;
}

s32 func_02022cc8(struct Unk02022cc8 *a0) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = 1;
    } else if (v1 >= 0xf && v1 <= 0x4a) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        v4 = a0->mUnk_f8;
    } else {
        v4 = -1;
    }
    return v4;
}

static inline s32 func_02022bac_inline(struct Unk02027f7c *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_f0;
    v2 = 0;
    if (v1 <= 0xc) {
        return v2;
    }
    if (v1 < 0x6f) {
        v2 = 1;
    }
    return v2;
}

static inline struct Unk02022e1cZ *func_02022bac_inline2(struct Unk02027f7c *a0, s16 a1) {
    if (a1 < 0 || a1 >= 0x14) {
        return 0;
    }
    return (struct Unk02022e1cZ *) ((u8 *) a0->mUnk_9e8 + ((s16) a1 * (s16) 0x3c + 0x90));
}

static inline s16 func_02022bac_inline3(struct Unk02027f7c *a0, u16 a1, u8 a2) {
    s16 i;
    struct Unk02022e1cZ *v1;

    for (i = 0; i < 0x14; i++) {
        v1 = func_02022bac_inline2(a0, i);
        if (v1 && v1->mUnk_00 == a1 && v1->mUnk_28 == a2) {
            return i;
        }
    }
    return -1;
}

// non-matching: size: add r3, #60 per pass and add ip, r1, r3 vs smlabb ip, r4, r2, r1; the index in r5 vs r4; 4 bytes
// larger
s32 func_02022bac(void *a0) {
    struct Unk02022e1cZ *v1;
    s16 v2;
    struct Unk02027f7c *v3;

    v3 = a0;

    if (func_02022bac_inline(v3)) {
        v1 = func_02022bac_inline2(v3, func_02022bac_inline3(v3, v3->mUnk_f0 - 0xc, v3->mUnk_a5));
        if (v1) {
            v2 = (v1->mUnk_02 * 0x4cd >> 12) + 0x3c;
            if (v2 > 0x5dc) {
                return 0x5dc;
            }
            return v2;
        }
    }
    return 0;
}

void func_02022b6c(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_a3 == 0) {
        return;
    }
    v1 = a0->mUnk_a6;
    if (a0->mUnk_f0 != a0->mUnk_f2 + 0xc) {
        return;
    }
    if (a0->mUnk_a5 == v1) {
        a0->mUnk_122 = a0->mUnk_122 + 1;
    }
}

void func_02022a80(void) {
    s16 i;
    struct Unk02081174 *v1;

    for (i = 0; i < 9; i++) {
        if ((&data_0214da84->mUnk_73e0)[i]) {
            for (v1 = *(struct Unk02081174 **) ((u8 *) (&data_0214da84->mUnk_73e0)[i] + 0x8); v1; v1 = v1->mUnk_00) {
                v1->mUnk_2e = v1->mUnk_2c;
            }
            for (v1 = *(struct Unk02081174 **) ((u8 *) (&data_0214da84->mUnk_73e0)[i] + 0x10); v1; v1 = v1->mUnk_00) {
                v1->mUnk_2e = v1->mUnk_2c;
            }
            (&data_0214da84->mUnk_73e0)[i]->mUnk_14.mUnk_08 =
                ((&data_0214da84->mUnk_73e0)[i]->mUnk_14.mUnk_08 & ~1) | 1;
        }
        (&data_0214da84->mUnk_73e0)[i] = 0;
    }
    data_0214da84->mUnk_0c = 0;
    data_0214da84->mUnk_2a = 0;
    data_0214da84->mUnk_0a = -1;
    data_0214da84->mUnk_20 = -1;
}

void func_02022a38(void) {
    if ((u32) ((s8) (data_0214da84->mUnk_0c - 2) & 0xff) > 1) {
        return;
    }
    func_02022a80();
}

// non-matching: frame, regs, order: 30 words differ (first +0x0)
void func_02022900(struct Unk02022900 *a0, struct Unk02022900B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020a5fcc *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk02022900Z b0;
    struct Unk02022900Y b12;
    struct Unk02022900X b24;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = NNS_G3dGlb.mUnk_50;
    v4 = NNS_G3dGlb.mUnk_5c;
    v5 = NNS_G3dGlb.mUnk_68;
    v6 = NNS_G3dGlb.mUnk_54;
    v7 = NNS_G3dGlb.mUnk_60;
    v8 = NNS_G3dGlb.mUnk_6c;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    b12.mUnk_00 = v3;
    b12.mUnk_04 = v4;
    b12.mUnk_08 = v5;
    b24.mUnk_00 = v6;
    b24.mUnk_04 = v7;
    b24.mUnk_08 = v8;
    v9 = (struct Unk020a5fcc *) func_020a5fcc();
    v10 = -a1->mUnk_00.mUnk_08;
    v11 = func_02067ca0(v9->mUnk_30.mUnk_18.mUnk_24, ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
    v12 = (s32) (((s64) v10 * v11 + 0x800) >> 12);
    v13 = (s32) (((s64) v12 * 0x2b + 0x800) >> 12);
    a0->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c(v13 * a1->mUnk_00.mUnk_00 >> 0xc, (Vec3 *) &b0, (Vec3 *) a0, (Vec3 *) a0);
    func_01ff832c(v13 * a1->mUnk_00.mUnk_04 >> 0xc, (Vec3 *) &b12, (Vec3 *) a0, (Vec3 *) a0);
    func_01ff832c(a1->mUnk_00.mUnk_08, (Vec3 *) &b24, (Vec3 *) a0, (Vec3 *) a0);
}

// non-matching: size, frame: 20 bytes larger (0xb8 vs 0xa4); 32 words differ (first +0x8)
void func_0202285c(void *a0, void *a1, struct Unk020285d8B *a2) {
    struct Unk02022900B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    u8 b0[12];
    u8 b12[16];

    v1 = (struct Unk02022900B *) ((s32) b12);
    *(struct Unk0202285cZ *) ((u8 *) v1) = *(struct Unk0202285cZ *) ((u8 *) data_02139ad8);
    func_02022900(a1, v1);
    v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x5c);
    v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x68);
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x50);
    *(s32 *) ((u8 *) b0 + 8) = v3;
    *(s32 *) ((u8 *) b0 + 4) = v2;
    v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 8);
    v5 = v4 >> 0x1f;
    v6 = (u64) v4 * -0xa4;
    func_01ff832c((u32) ((s32) v6 + 0x800) >> 0xc |
                      (s32) ((((s64) (v5 * -0xa4 + (v4 * -1 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >> 32)
                          << 0x14,
                  (Vec3 *) (s32) b0, (Vec3 *) a1, (Vec3 *) a2);
}

void func_02022810(void *a0) {
    struct Unk0203b934_108 *v1;
    struct Unk02022810Z b0;

    v1 = data_02159e94;
    b0.mUnk_00 = v1->mUnk_86 << 0xc;
    b0.mUnk_04 = v1->mUnk_88 << 0xc;
    b0.mUnk_08 = -0x4000;
    func_02022900(a0, (struct Unk02022900B *) (&b0));
}

static inline void func_02022438_inline(Vec3 *a0, Vec3 *a1, s32 a2) {
    a0->x = (s32) (((s64) a1->x * a2 + 0x800) >> 12);
    a0->y = (s32) (((s64) a1->y * a2 + 0x800) >> 12);
    a0->z = (s32) (((s64) a1->z * a2 + 0x800) >> 12);
}

void func_02022438(struct Unk02027f7c *a0) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24 = data_02139af0;
    Vec3 b36 = data_02139ae4;
    struct Unk02139c20 b48 = data_02139c20;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    s16 i;
    struct Unk02081174 *v1;
    struct Unk0214da84 *v2;

    func_02022a80();
    func_02022438_inline((Vec3 *) &data_0214da84->mUnk_73c8, &b24, a0->mUnk_9e8->mUnk_08);
    func_02022438_inline((Vec3 *) &data_0214da84->mUnk_73d4, &b36, a0->mUnk_9e8->mUnk_08);
    b68.x = NNS_G3dGlb.mUnk_4c;
    b68.y = NNS_G3dGlb.mUnk_58;
    b68.z = NNS_G3dGlb.mUnk_64;
    b80.x = NNS_G3dGlb.mUnk_50;
    b80.y = NNS_G3dGlb.mUnk_5c;
    b80.z = NNS_G3dGlb.mUnk_68;
    b92.x = NNS_G3dGlb.mUnk_54;
    b92.y = NNS_G3dGlb.mUnk_60;
    b92.z = NNS_G3dGlb.mUnk_6c;
    b0 = *(Vec3 *) &a0->mUnk_2dc;
    b12 = b0;
    func_01ff832c(data_0214da84->mUnk_73c8, &b68, &b0, &b0);
    func_01ff832c(data_0214da84->mUnk_73cc, &b80, &b0, &b0);
    func_01ff832c(data_0214da84->mUnk_73d0, &b92, &b0, &b0);
    func_01ff832c(data_0214da84->mUnk_73d4, &b68, &b12, &b12);
    func_01ff832c(data_0214da84->mUnk_73d8, &b80, &b12, &b12);
    func_01ff832c(data_0214da84->mUnk_73dc, &b92, &b12, &b12);
    for (i = 0; i < 9; i++) {
        v2 = data_0214da84;
        (&v2->mUnk_73e0)[i] = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0, b48.mUnk_00[i],
                                            (struct Unk0208129c *) &b0);
        if ((&data_0214da84->mUnk_73e0)[i]) {
            (&data_0214da84->mUnk_73e0)[i]->mUnk_54 = (s16) a0->mUnk_9e8->mUnk_08;
            if (i == 2) {
                v1 = (&data_0214da84->mUnk_73e0)[i];
                v1->mUnk_20 = b12.x + (*v1->mUnk_14.mUnk_04)->mUnk_04;
                v1->mUnk_24 = b12.y + (*v1->mUnk_14.mUnk_04)->mUnk_08;
                v1->mUnk_28 = b12.z + (*v1->mUnk_14.mUnk_04)->mUnk_0c;
                (&data_0214da84->mUnk_73e0)[i]->mUnk_50 =
                    (s16) (s32) (((s64) a0->mUnk_9e8->mUnk_08 * 0x19 + 0x800) >> 12);
            }
        }
    }
    data_0214da84->mUnk_0c = 1;
}
