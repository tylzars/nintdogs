#include "code_02022438.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020219c8.h"
#include "code_020230ec.h"
#include "code_02067c84.h"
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
    func_01ff832c((struct Unkov003_0218927cY *) (v13 * a1->mUnk_00.mUnk_00 >> 0xc), (struct Unk0206ab00 *) (&b0),
                  (struct Unk020285d8B *) a0, (struct Unk020285d8B *) a0);
    func_01ff832c((struct Unkov003_0218927cY *) (v13 * a1->mUnk_00.mUnk_04 >> 0xc), (struct Unk0206ab00 *) (&b12),
                  (struct Unk020285d8B *) a0, (struct Unk020285d8B *) a0);
    func_01ff832c((struct Unkov003_0218927cY *) a1->mUnk_00.mUnk_08, (struct Unk0206ab00 *) (&b24),
                  (struct Unk020285d8B *) a0, (struct Unk020285d8B *) a0);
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
    func_01ff832c(
        (struct Unkov003_0218927cY
             *) ((u32) ((s32) v6 + 0x800) >> 0xc |
                 (s32) ((((s64) (v5 * -0xa4 + (v4 * -1 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >> 32)
                     << 0x14),
        (struct Unk0206ab00 *) ((s32) b0), a1, a2);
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
