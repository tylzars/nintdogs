#include "code_020a6d78.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_0208a664.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_0208ad24.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_02112af0.h"

void func_020a78ac(struct Unk021249c8 *a0, struct Unk021249c8 *a1) {
    struct Unk021249c8 *v1;
    struct Unk021249c8 *v2;
    struct Unk021249c8 *v3;

    a0->mUnk_18c = a1;
    if (!a0->mUnk_18c) {
        return;
    }
    func_020ca7a0(a0->mUnk_18c, func_020c91d0(1));
    v1 = a0->mUnk_18c;
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v2 = a0->mUnk_18c;
    v2->mUnk_01 = v2->mUnk_01 | 1;
    v3 = a0->mUnk_18c;
    v3->mUnk_20 = v3->mUnk_20 | 8;
    v3->mUnk_84 = 0;
    v3->mUnk_86 = 0;
}

// non-matching: size: 8 bytes larger (0x3fc vs 0x3f4); 36 words differ (first +0x38)
void func_020a74b8(struct Unk020a74b8U *a0) {
    s32 v1;
    struct Unk020a74b8V *v2;
    struct Unk020a74b8V *v3;
    struct Unk020a74b8V *v4;
    struct Unk020a74b8V *v5;
    s32 v6;
    struct Unk020a74b8W *v7;
    s32 v8;
    s32 (*v9)();
    s32 (*v10)();
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 (*v17)();
    struct Unk020a74b8X *v18;
    struct Unk020a74b8V *v19;
    s32 (*v20)();
    s32 v21;
    s32 v22;
    s32 v23;
    s32 (*v24)();
    s32 v25;
    struct Unk02089c24 b4;
    u8 b16[12];

    if (a0->mUnk_94 == -1) {
        return;
    }
    a0->mUnk_92 = a0->mUnk_90;
    v1 = a0->mUnk_8a;
    if (a0->mUnk_90 != v1) {
        a0->mUnk_90 = v1;
        a0->mUnk_98 = a0->mUnk_8c;
        a0->mUnk_9a = a0->mUnk_8e;
        v2 = a0->mUnk_18c;
        if (v2) {
            if (a0->mUnk_90 == 0) {
                v2->mUnk_20 = v2->mUnk_20 | 1;
                v3 = a0->mUnk_18c;
                v3->mUnk_01 = v3->mUnk_01 | 1;
            } else {
                v2->mUnk_20 = v2->mUnk_20 & ~1;
                v4 = a0->mUnk_18c;
                v4->mUnk_01 = v4->mUnk_01 & ~1;
                v5 = a0->mUnk_18c;
                v6 = a0->mUnk_ac;
                v7 = &v5->mUnk_24;
                v5->mUnk_24.mUnk_00 = v6;
                v7->mUnk_04 = v6;
                v7->mUnk_08 = v6;
            }
        }
        v8 = a0->mUnk_90;
        if (v8 == 0 || v8 == 2 || v8 == 3) {
            a0->mUnk_a0 = 0;
        }
        v9 = a0->mUnk_1f4;
        if (v9 != 0) {
            v9(a0);
        }
    }
    v10 = a0->mUnk_1f8;
    if (v10 != 0) {
        v10(a0);
    }
    v11 = a0->mUnk_90;
    if (v11 != 0 && v11 != 2 && v11 != 3) {
        a0->mUnk_9e = a0->mUnk_9e + 1;
        v12 = a0->mUnk_a0;
        if (v12 < 0xffff) {
            a0->mUnk_a0 = v12 + 1;
        }
    }
    v13 = a0->mUnk_90;
    if (v13 != 1 && v13 != 4) {
        a0->mUnk_a4 = 0;
    } else {
        a0->mUnk_a4 = a0->mUnk_a4 + 1;
        if (a0->mUnk_a4 > 0xea60) {
            a0->mUnk_a4 = 0xea60;
        }
    }
    v14 = a0->mUnk_a2;
    v15 = 0;
    if (v14 != 0) {
        a0->mUnk_a2 = v14 - 1;
    }
    v16 = a0->mUnk_16c;
    while ((v16 & (1 << v15)) == 0) {
        v15++;
        if (v15 < 3) {
            continue;
        }
        v15 = -1;
        break;
    }
    if (v15 != -1) {
        a0->mUnk_a2 = 0x32;
    }
    v17 = a0->mUnk_1fc;
    if (v17 != 0) {
        v17(a0);
    } else {
        v18 = &a0->mUnk_bc;
        a0->mUnk_30 = v18->mUnk_00;
        a0->mUnk_3c = a0->mUnk_c8;
        v19 = a0->mUnk_18c;
        if (v19) {
            v19->mUnk_30 = v18->mUnk_00;
            a0->mUnk_18c->mUnk_30.mUnk_04 = 0;
        }
    }
    v20 = a0->mUnk_204;
    if (v20 != 0) {
        v20(a0);
    } else {
        v21 = func_020a5fcc();
        if (v21 != 0) {
            v22 = a0->mUnk_94 - 0x4f;
            switch (v22) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v23 = 0;
                    break;
                default:
                    v23 = 1;
                    break;
            }
            if (v23 != 0 && a0->mUnk_88 == 0) {
                func_020c9bf0(v21, &a0->mUnk_bc, &b4);
                func_0208ad24(&a0->mUnk_190, &b4);
            } else {
                func_0208ad24(&a0->mUnk_190, 0);
            }
        } else {
            func_0208ad24(&a0->mUnk_190, 0);
        }
    }
    a0->mUnk_16c = 0;
    v24 = a0->mUnk_200;
    if (v24 != 0) {
        v24(a0);
    } else {
        func_02044980(a0->mUnk_9c);
        VEC_Subtract((Vec3 *) (&a0->mUnk_bc), (Vec3 *) (&a0->mUnk_170), (Vec3 *) b16);
        v25 = data_02159e94->mUnk_34 == -2;
        func_02112bb8((s32 *) a0->mUnk_a8, (struct Unk0206ab00 *) b16, 0, v25, 0);
    }
    if (a0->mUnk_1c != 0 && a0) {
        func_020ca750(a0,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    a0->mUnk_170 = a0->mUnk_bc;
    func_01ffe160(a0);
}

void func_020a7490(struct Unk020a7490 *a0) {
    s32 (*v1)();

    v1 = a0->mUnk_20c;
    if (v1 != 0) {
        v1(a0);
    }
    func_01ffdfe4(a0);
}

// non-matching: regs, order: 7 words differ (first +0x0)
s32 func_020a7470(struct Unk020a7470 *a0) {
    s32 v1;

    a0->mUnk_20 = a0->mUnk_20 & ~1;
    v1 = a0->mUnk_01 & ~1;
    a0->mUnk_01 = v1;
    return v1;
}

void func_020a7460(struct Unk021249c8 *a0) {
    a0->mUnk_20 = a0->mUnk_20 | 1;
}

s32 func_020a742c(struct Unk021249c8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a0->mUnk_8a == a0->mUnk_8c.mUnk_04) {
        a0->mUnk_8a = a1;
        a0->mUnk_8c.mUnk_00 = a2;
        a0->mUnk_8c.mUnk_02 = a3;
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

enum func_020a7400_inline_enum { func_020a7400_inline_enum_0, func_020a7400_inline_enum_1 };

void func_020a7400(struct Unk020a7400 *a0) {
    s32 a;
    s32 b;
    enum func_020a7400_inline_enum c;
    if (a0->mUnk_8a == a0->mUnk_90) {
        a0->mUnk_8a = 0;
        c = (enum func_020a7400_inline_enum)(-1);
        a0->mUnk_8c = c;
        b = c;
        a0->mUnk_8e = (s16) b;
    }
    a = 0;
    a0->mUnk_9e = a;
}

s32 func_020a73dc(struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_04 == 0 && a0->mUnk_8a == 0) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0xe8 vs 0xec); 7 words differ (first +0x20)
void func_020a72f0(struct Unk020a72f0 *a0) {
    s32 (*v1)();
    struct Unk020a72f0C *v2;
    struct Unk020a72f0C *v3;
    struct Unk020a72f0B *v4;

    if (!a0) {
        return;
    }
    v1 = a0->mUnk_190.mUnk_60;
    if (v1 != 0) {
        v1(a0);
    }
    a0->mUnk_94 = -1;
    a0->mUnk_20 = a0->mUnk_20 | 1;
    a0->mUnk_01 = a0->mUnk_01 | 1;
    v2 = a0->mUnk_18c;
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 | 1;
        v3 = a0->mUnk_18c;
        v3->mUnk_01 = v3->mUnk_01 | 1;
    }
    a0->mUnk_90 = 0;
    a0->mUnk_8a = 0;
    a0->mUnk_98 = -1;
    a0->mUnk_8c = -1;
    a0->mUnk_9a = -1;
    a0->mUnk_8e = -1;
    a0->mUnk_9c = -1;
    a0->mUnk_9e = 0;
    a0->mUnk_190.mUnk_64 = 0;
    a0->mUnk_190.mUnk_68 = 0;
    a0->mUnk_190.mUnk_6c = 0;
    a0->mUnk_190.mUnk_60 = 0;
    a0->mUnk_208 = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_214 = 0;
    func_0208abf8(&a0->mUnk_190);
    v4 = a0->mUnk_190.mUnk_50[0];
    if (!v4) {
        return;
    }
    v4->mUnk_1c = (v4->mUnk_1c & ~1) | 1;
    a0->mUnk_190.mUnk_50[0] = 0;
}

s32 func_020a72bc(void *a0, struct Unk021249c8 *a1) {
    return func_02028120(a0) > data_0212c05c[a1->mUnk_8c.mUnk_08];
}

// non-matching: order: 25 words differ (first +0x4)
s32 func_020a7248(struct Unk02027f7c *a0, s32 a1) {
    s32 v1;

    v1 = *(u8 *) ((u8 *) a1 + 0x160);
    switch (v1) {
        case 1:
        case 4:
            a1 = *(s32 *) ((u8 *) a1 + 0xcc);
            break;
        case 2:
        case 5:
            a1 = *(s32 *) ((u8 *) a1 + 0xd8);
            break;
        case 3:
            a1 = *(s32 *) ((u8 *) a1 + 0xe4);
            break;
        case 0:
            return 0;
    }
    if (a1 <= 0xccd && a1 >= 0xfffff333) {
        return 0;
    }
    return 1;
}

// non-matching: regs, sched: 4 words differ (first +0x14)
s32 func_020a71f0(void *a0, struct Unk0202a610 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0212c170 *v4;

    v1 = 0;
    v2 = func_02028120(a0);
    v3 = 0;
    v4 = &data_0212c170[a1->mUnk_94];
    do {
        if (v2 > v4->mUnk_00[v3]) {
            v1 += 1 << v3;
        }
        v3++;
    } while (v3 < 4);
    return v1;
}

s32 func_020a7150(s32 a0) {
    s32 v1;

    v1 = a0 - 0x45;
    switch (v1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
            return 1;
        case 6:
        case 7:
        case 8:
        default:
            return 0;
    }
}

s32 func_020a7124(struct Unk020a7124 *a0, s32 a1) {
    s32 (*v1)();

    v1 = a0->mUnk_210;
    if (v1 != 0) {
        a1 = v1(a0, a1);
    }
    return a1;
}

void func_020a7108(s32 (*a0)(), void (*a1)()) {
    data_021555f8->mUnk_30 = a0;
    data_021555f8->mUnk_34 = (s32(*)()) a1;
}

// non-matching: size, frame: 4 bytes larger (0x114 vs 0x110); 27 words differ (first +0x8)
void func_020a6ff8(s32 a0, s32 (*a1)()) {
    s32 v1;
    s32 (*v2)();
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    struct Unk021249c8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = *(s32 *) ((u8 *) &data_021555f8);
    v2 = a1;
    v3 = *(s16 *) ((u8 *) v1 + 0x22) == 0x45 ? 7 : 1;
    v4 = 0;
    if (*(u16 *) ((u8 *) a0 + 0x1a8) != 0x5e) {
        v5 = a0;
        do {
            v5 += 0xc;
            v4 = (s16) (v4 + 1);
        } while (*(u16 *) ((u8 *) v5 + 0x1a8) != 0x5e);
    }
    v6 = 0;
    if (v3 <= 0) {
        return;
    }
    v7 = a0;
    v8 = 0;
    do {
        v9 = (struct Unk021249c8 *) (*(s32 *) ((u8 *) v7 + 0x1b0));
        v2(v9, *(s32 *) ((u8 *) a0 + 0x28), v10);
        func_020a78ac(v9, (struct Unk021249c8 *) (*(s32 *) ((u8 *) a0 + v4 * 0xc + 0x1b0)));
        v7 += 0xc;
        *(u16 *) ((u8 *) v9 + 0x9c) = v8;
        v6++;
        *(u16 *) ((u8 *) v9 + 0x88) = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_021555f8) + 0x20);
        v11 = *(s32 *) ((u8 *) &data_021555f8);
        v4++;
        *(s32 *) ((u8 *) v11 + (*(s16 *) ((u8 *) v11 + 0x20) << 2) + 4) = (s32) v9;
        v12 = *(s32 *) ((u8 *) &data_021555f8);
        *(u16 *) ((u8 *) v12 + 0x20) = *(s16 *) ((u8 *) v12 + 0x20) + 1;
    } while (v6 < v3);
}

// non-matching: size: 12 bytes smaller (0x1f4 vs 0x200); 49 words differ (first +0x8)
void func_020a6df8(void) {
    s32 v1;
    s16 v2;
    struct Unk020c8354 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 (*v7)();
    s32 v8;
    s32 v9;
    struct Unk020a6df8Z *v10;
    s32 v11;
    s32 v12;
    s32 (*v13)();
    s32 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unk020a6df8Z b0;

    v1 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_021555f8) + 0x22) == 0x45 ? 7 : 1;
    v2 = 0;
    if (v1 > 0) {
        do {
            v3 = (struct Unk020c8354 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_021555f8) + 0x28));
            v4 = *(s32 *) ((u8 *) v3 + v2 * 0xc + 0x1b0);
            v5 = func_020c8354(v3, v2);
            v2++;
            *(s32 *) ((u8 *) v4 + 0x1ec) = v5;
        } while (v2 < v1);
    }
    v6 = *(s32 *) ((u8 *) &data_021555f8);
    v7 = *(s32(**)())((u8 *) v6 + 0x34);
    if (v7 != 0) {
        v7(*(s32 *) ((u8 *) v6 + 0x28));
        return;
    }
    v8 = *(s16 *) ((u8 *) v6 + 0x22);
    v9 = *(s32 *) ((u8 *) v6 + 0x28);
    v10 = &b0;
    for (v11 = 0x1d; v11 != 0; v11--) {
        v10->mUnk_00 = data_0213e71c.mUnk_00;
    }
    *(s32 *) ((u8 *) v10) = *(s32 *) ((u8 *) &data_0213e71c);
    v12 = v8 - 0x4f;
    v13 = *(s32(**)())((u8 *) &b0 + (v8 << 2));
    switch (v12) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
            v14 = 0;
            break;
        default:
            v14 = 1;
            break;
    }
    if (v14 != 0) {
        func_020a6ff8(v9, v13);
        return;
    }
    v15 = v8 == 0x45 ? 7 : 1;
    v16 = 0;
    if (v15 <= 0) {
        return;
    }
    v17 = v9;
    v18 = 0;
    do {
        v19 = *(s32 *) ((u8 *) v17 + 0x1b0);
        v13(v19, *(s32 *) ((u8 *) v9 + 0x28));
        *(u16 *) ((u8 *) v19 + 0x9c) = v18;
        v16++;
        *(u16 *) ((u8 *) v19 + 0x88) = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_021555f8) + 0x20);
        v20 = *(s32 *) ((u8 *) &data_021555f8);
        v17 += 0xc;
        *(s32 *) ((u8 *) v20 + (*(s16 *) ((u8 *) v20 + 0x20) << 2) + 4) = v19;
        v21 = *(s32 *) ((u8 *) &data_021555f8);
        *(u16 *) ((u8 *) v21 + 0x20) = *(s16 *) ((u8 *) v21 + 0x20) + 1;
    } while (v16 < v15);
}

s32 func_020a6d78(s32 a0) {
    switch (a0) {
        case 0x6b:
        case 0x6c:
        case 0x6d:
            return 1;
        case 0x45:
            return 2;
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            return 3;
        default:
            return 0;
    }
}
