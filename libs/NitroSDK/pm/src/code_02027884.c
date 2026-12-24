#include "code_02027884.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_020135fc.h"
#include "code_020142a4.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02028490.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"

// non-matching: size, frame: 4 bytes smaller (0x300 vs 0x304); 71 words differ (first +0x0)
void func_0202818c(struct Unk0202818cW *a0) {
    s32 v1;
    struct Unk0202818cU *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0202818cT *v8;
    s32 v9;
    s32 v10;
    struct Unk0202818cZ *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    struct Unk0202818cS b0;
    struct Unk0202818cT b12;

    v1 = a0->mUnk_f0;
    v2 = func_ov004_0216c650(a0->mUnk_88);
    if (v1 >= 4 && v1 <= 8) {
        v3 = 1;
    } else if (v1 == 0x57) {
        v3 = 1;
    } else {
        v4 = a0->mUnk_ea;
        v3 = (v4 >= 0xf && v4 <= 0x4b) ? 1 : v4 >= 0x119 && v4 <= 0x13c;
    }
    if (v3 != 0) {
        v5 = 0;
    } else {
        v6 = a0->mUnk_ea;
        v5 = (v6 >= 0x478 && v6 <= 0x47e) ? 0 : (v6 >= 0x4c7 && v6 <= 0x4ca) ? 0 : v1 == 0x53 ? 0 : v1 != 0x54;
    }
    if (v5 == 0) {
        return;
    }
    v7 = a0->mUnk_ea;
    if (v7 >= 0x4a5 && v7 <= 0x4a6) {
        return;
    }
    if (!v2) {
        return;
    }
    v8 = &b12;
    v8->mUnk_00 = v2->mUnk_a8;
    VEC_Subtract((Vec3 *) v8, (Vec3 *) a0->mUnk_2d0, (Vec3 *) (&b0));
    v9 = VEC_Mag((Vec3 *) (&b0));
    v10 = v9 - (v2->mUnk_d8 << 1);
    if (v10 > 0) {
        b0.mUnk_00.mUnk_04 = 0;
        v11 = &a0->mUnk_260;
        func_01ff832c(func_02067ca0(v10, v9) >> 6, (Vec3 *) &b0, (Vec3 *) v11, (Vec3 *) v11);
        v12 = a0->mUnk_f0;
        if (v12 >= 4 && v12 <= 8) {
            v13 = 1;
        } else if (v12 == 0x57) {
            v13 = 1;
        } else {
            v14 = a0->mUnk_ea;
            v13 = (v14 >= 0xf && v14 <= 0x4b) ? 1 : v14 >= 0x119 && v14 <= 0x13c;
        }
        if (v13 != 0) {
            v15 = 0;
        } else {
            v16 = a0->mUnk_ea;
            v15 = (v16 >= 0x478 && v16 <= 0x47e)   ? 0
                  : (v16 >= 0x4c7 && v16 <= 0x4ca) ? 0
                  : v12 == 0x53                    ? 0
                                                   : v12 != 0x54;
        }
        if (v15 != 0 && data_02139e4c.mUnk_00[a0->mUnk_fa] <= data_02139e4c.mUnk_0c) {
            a0->mUnk_fa = 6;
        }
        v17 = a0->mUnk_9e8->mUnk_22 + 5;
        a0->mUnk_d2 = 1;
        if (v17 < 0) {
            v17 = 0;
        }
        if (v17 > 0x2710) {
            v17 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_22 = v17;
    } else {
        v18 = a0->mUnk_9e8->mUnk_22 - 1;
        a0->mUnk_d2 = 1;
        if (v18 < 0) {
            v18 = 0;
        }
        if (v18 > 0x2710) {
            v18 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_22 = v18;
    }
    a0->mUnk_490 = b0.mUnk_00;
}

void func_02028188(void) {}

void func_02028184(void) {}

// non-matching: order: 3 words differ (first +0x0)
s32 func_02028174(struct Unkov003_02187774 *a0) {
    a0->mUnk_d2 = 1;
    return 1;
}

s32 func_0202816c(struct Unk02027f7c *a0) {
    return (s32) a0->mUnk_9e8;
}

// non-matching: size: 8 bytes larger (0x48 vs 0x40); 9 words differ (first +0x4)
void func_0202812c(struct Unk0202812c *a0) {
    struct Unk0202812cB *v1;
    struct Unk0202812cC *v2;
    u8 *v3;

    v1 = a0->mUnk_9e8;
    a0->mUnk_d2 = 1;
    v2 = &v1->mUnk_74;
    v3 = &v2->mUnk_01;
    *v3 = v2->mUnk_01 + 0xc;
    while (v2->mUnk_01 >= 0x18) {
        *v3 = *v3 - 0x18;
    }
}

s32 func_02028120(struct Unk02027b28 *a0) {
    return a0->mUnk_9e8->mUnk_08;
}

s32 func_02028114(void *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0xc);
}

s32 func_02028108(struct Unk02028108 *a0) {
    return *a0->mUnk_9e8;
}

s32 func_020280fc(struct Unk020280fc *a0) {
    return a0->mUnk_9e8->mUnk_02;
}

s32 func_020280f0(void *a0) {
    return *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 3);
}

void *func_020280e4(struct Unk020280e4 *a0) {
    return (void *) (a0->mUnk_9e8 + 0x78);
}

void *func_020280d4(struct Unk020280d4Z *a0, s32 a1) {
    return (void *) (a0->mUnk_9e8 + 0x540 + (a1 << 2));
}

s32 func_020280c8(struct Unk020280c8 *a0) {
    return a0->mUnk_9e8->mUnk_06;
}

void func_020280b0(struct Unk020280b0 *a0, s32 a1) {
    a0->mUnk_d2 = 1;
    a0->mUnk_9e8->mUnk_06 = a1;
}

s32 func_020280a0(struct Unk02027b28 *a0, s32 a1) {
    return *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + a1 + 0x10);
}

// non-matching: size, frame: 8 bytes larger (0x8c vs 0x84); 24 words differ (first +0x0)
s32 func_0202801c(struct Unkov003_02187774 *a0, s32 a1, s32 a2) {
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1;
    v2 = *(s16 *) ((u8 *) a0->mUnk_9e8 + (v1 << 1) + 0x50);
    a0->mUnk_d2 = 1;
    v3 = a2 + v2;
    v4 = (s32) a0->mUnk_9e8;
    v5 = *(s16 *) ((u8 *) v4 + (v1 << 1) + 0x3c);
    v6 = v5 + 0xffffec78;
    v7 = v5 + 0x1388;
    if (v3 < v6) {
        v3 = v6;
    }
    if (v3 > v7) {
        v3 = v7;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    *(u16 *) ((u8 *) v4 + (v1 << 1) + 0x50) = v3;
    return v4 + (v1 << 1);
}

s32 func_02028004(struct Unk02027f7c *a0, s32 a1) {
    return (s16) a0->mUnk_9e8->mUnk_50[(s16) (a1 + 5)];
}

// non-matching: size, frame: 8 bytes larger (0x90 vs 0x88); 24 words differ (first +0x0)
s32 func_02027f7c(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a1 + 5;
    v2 = *(s16 *) ((u8 *) a0->mUnk_9e8 + (v1 << 1) + 0x50);
    a0->mUnk_d2 = 1;
    v3 = a2 + v2;
    v4 = (s32) a0->mUnk_9e8;
    v5 = *(s16 *) ((u8 *) v4 + (v1 << 1) + 0x3c);
    v6 = v5 + 0xffffec78;
    v7 = v5 + 0x1388;
    if (v3 < v6) {
        v3 = v6;
    }
    if (v3 > v7) {
        v3 = v7;
    }
    if (v3 < 0) {
        v3 = 0;
    }
    if (v3 > 0x2710) {
        v3 = 0x2710;
    }
    *(u16 *) ((u8 *) v4 + (v1 << 1) + 0x50) = v3;
    return v4 + (v1 << 1);
}

s32 func_02027f68(void *a0, s32 a1) {
    return *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + ((s16) a1 << 1) + 0x18);
}

s32 func_02027f30(struct Unk02027aac *a0, s32 a1, s32 a2) {
    s32 a;
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a = a0->mUnk_9e8;
    *(u16 *) ((u8 *) a + ((s16) a1 << 1) + 0x18) = a2;
    return a + ((s16) a1 << 1);
}

// non-matching: regs, order: ldr r3 before lsl lr at +0x8 vs ldr ip before lsl r3; asr r2, lr, #15 at +0x28 and add r0,
// r0, r2 at +0x48 vs lsl r0, r1, #16 at +0x44 and add r0, r2, r0, asr #15
void func_02027ed0(void *a0, s32 a1, s32 a2) {
    struct Unk02028ca0 *v1 = a0;
    s16 v2;

    v2 = *(s16 *) ((u8 *) v1->mUnk_9e8->mUnk_18 + ((a1 << 16) >> 15)) + a2;
    v1->mUnk_d2 = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(s16 *) ((u8 *) v1->mUnk_9e8->mUnk_18 + ((a1 << 16) >> 15)) = v2;
}

s32 func_02027eb8(void *a0, s32 a1) {
    return *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + ((s16) (a1 + 8) << 1) + 0x18);
}

// non-matching: size: 8 bytes smaller (0x5c vs 0x64); 15 words differ (first +0x0)
s32 func_02027e54(struct Unk02014188 *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;

    v1 = a1 + 8;
    v2 = a2 + *(s16 *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 << 1) + 0x18);
    a0->mUnk_d2 = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(u16 *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 << 1) + 0x18) = v2;
    return a0->mUnk_9e8 + ((s16) v1 << 1);
}

s32 func_02027e3c(struct Unk02027e3c *a0, s32 a1) {
    return a0->mUnk_9e8->mUnk_18[(s16) (a1 + 0xe)];
}

// non-matching: size: 8 bytes smaller (0x5c vs 0x64); 15 words differ (first +0x0)
s32 func_02027dd8(struct Unk02025e64 *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;

    v1 = a1 + 0xe;
    v2 = a2 + *(s16 *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 << 1) + 0x18);
    a0->mUnk_d2 = 1;
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 0x2710) {
        v2 = 0x2710;
    }
    *(u16 *) ((u8 *) a0->mUnk_9e8 + ((s16) v1 << 1) + 0x18) = v2;
    return a0->mUnk_9e8 + ((s16) v1 << 1);
}

s32 func_02027dcc(struct Unk02027dcc *a0) {
    return a0->mUnk_9e8->mUnk_72;
}

// non-matching: size: 36 bytes smaller (0xec vs 0x110); 39 words differ (first +0x0)
void func_02027cbc(struct Unk02027cbc *a0, s32 a1) {
    s32 v10;
    s32 v9;
    s32 v8;
    u8 *v7;
    s32 v6;
    s32 v5;
    struct Unk02027cbcC *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    a0->mUnk_d2 = 1;
    v1 = 0;
    v2 = 0;
    a0->mUnk_9e8->mUnk_72 = a1;
    v3 = 0;
    v4 = a0->mUnk_9e8;
    do {
        v5 = v4->mUnk_50[(s16) v3];
        if (v2 <= v5) {
            v2 = v5;
        }
        v6 = v3 + 1 << 0x18;
        if (v2 <= v5) {
            v1 = v3;
        }
        v3 = v6 >> 0x18;
    } while (v3 < 5);
    a0->mUnk_8e = v1;
    v7 = &a0->mUnk_8d;
    *v7 = a0->mUnk_8e;
    v8 = a0->mUnk_9e8->mUnk_72;
    switch (v8) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
        case 4:
            v9 = a0->mUnk_8e;
            if (v9 != 3 && v9 != 4) {
                *v7 = 6;
                return;
            }
            a0->mUnk_8d = 8;
            return;
        default:
            return;
    }
    v10 = a0->mUnk_8e;
    if (v10 != 3 && v10 != 4) {
        *v7 = 5;
        return;
    }
    a0->mUnk_8d = 7;
}

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 13 words differ (first +0x4)
s32 func_02027c58(void *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(s32 *) ((u8 *) v1) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v1) = v2;
    return *(u8 *) ((u8 *) data_02139e0c + *(s8 *) ((u8 *) a0 + 0x8d) + (s16) a1 * (s16) 9) - 1 >
           (u16) ((u32) (v2 << 0x10) >> 0x1e);
}

s32 func_02027c48(struct Unk0200cf88 *a0) {
    return *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x64e);
}

void func_02027bcc(struct Unk02027bcc *a0, s32 a1) {
    struct Unk02027bccB *v1;
    u16 v2;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8;
    v2 = a1 + v1->mUnk_64e;
    if (v2 < 0x2710) {
        v1->mUnk_64e = v2;
    } else {
        v1->mUnk_64e = 0x2710;
    }
    if (data_0214da84->mUnk_1c[a0->mUnk_88] != 0) {
        return;
    }
    func_020ce8e0(a1);
}

// non-matching: size: 4 bytes smaller (0xa0 vs 0xa4); 24 words differ (first +0x0)
void func_02027b28(struct Unk02027b28 *a0, s32 a1) {
    struct Unk02027b28B *v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8;
    v2 = a1 + v1->mUnk_88;
    if (v2 >= 0) {
        if (v2 < 0x2710) {
            v1->mUnk_88 = v2;
            v3 = v1->mUnk_88;
            if (v3 < 0) {
                v1->mUnk_88 = 0;
                return;
            }
            if (v3 > 0x2710) {
                v1->mUnk_88 = 0x2710;
            }
            return;
        }
        v1->mUnk_88 = 0x2710;
        v4 = v1->mUnk_88;
        if (v4 < 0) {
            v1->mUnk_88 = 0;
            return;
        }
        if (v4 > 0x2710) {
            v1->mUnk_88 = 0x2710;
        }
        return;
    }
    v1->mUnk_88 = 0;
    v5 = v1->mUnk_88;
    if (v5 < 0) {
        v1->mUnk_88 = 0;
        return;
    }
    if (v5 > 0x2710) {
        v1->mUnk_88 = 0x2710;
    }
}

void func_02027aac(struct Unk02027aac *a0, s32 a1, s32 a2) {
    s32 v1;
    s16 v2;
    s16 v3;

    v1 = a0->mUnk_138[a1];
    v2 = v1 + 0x1388;
    v3 = v1 + 0xffffec78;
    if (a2 > v2) {
        a2 = v2;
    }
    if (a2 < v3) {
        a2 = v3;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    if (a2 < 0) {
        a2 = 0;
    }
    a0->mUnk_132[a1] = a2;
}

// non-matching: pool, regs, order: 124 words differ (first +0x8)
s32 func_02027884(struct Unk02027884 *a0, struct Unk02027f7c *a1) {
    struct Unk02027884C *v1;
    struct Unk020208f4D *v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    s32 v12;
    u8 *v13;
    s32 v14;

    v1 = a0->mUnk_9e8;
    v2 = (struct Unk020208f4D *) a1->mUnk_9e8;
    v3 = data_0213942c[v1->mUnk_00].mUnk_00[v2->mUnk_00];
    v4 = a0->mUnk_132[a1->mUnk_88];
    switch (v3) {
        case 3:
            v4 += 0x7d0;
            break;
        case 2:
            v4 += 0x3e8;
            break;
        case 0:
            v4 -= 0x3e8;
            break;
    }
    v5 = a0->mUnk_8e;
    v6 = data_02139044[v5].mUnk_00[a1->mUnk_8e];
    switch (v6) {
        case 1:
            break;
        default:
            if (v6 == 2) {
                v4 += 0x3e8;
            }
            break;
        case 0:
            v4 -= 0x3e8;
            break;
    }
    v7 = a0->mUnk_8b;
    switch (v7) {
        default:
            if (v7 == 3) {
                v4 += 0x3e8;
            }
            break;
        case 1:
            v4 += 0x3e8;
            break;
        case 2:
            v4 -= 0x3e8;
            break;
    }
    v8 = v1->mUnk_14;
    if (v8 != 0) {
        if (v8 == 2) {
            if (v1->mUnk_03 == v2->mUnk_03) {
                v4 += 0x3e8;
            } else {
                v4 -= 0x3e8;
            }
        }
    } else if (v1->mUnk_03 == v2->mUnk_03) {
        v4 -= 0x3e8;
    } else {
        v4 += 0x3e8;
    }
    v9 = v5 * 9;
    if (v4 <= 0xdac) {
        v9 += 6;
    } else if (v4 <= 0x1b58) {
        v9 += 3;
    }
    v10 = data_0214da84;
    v11 = v10->mUnk_00 * 0x10dcd + 1;
    v10->mUnk_00 = v11;
    v12 = (u16) ((u32) ((u16) v11 * 0x64) >> 0x10);
    v13 = (u8 *) data_02139014 + v9;
    v14 = 0;
    do {
        v12 -= *v13;
        if (v12 < 0) {
            return (s8) (2 - v14);
        }
        v14++;
        v13++;
        v9++;
    } while (v14 < 3);
    return 1;
}
