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
#include "code_020aa73c.h"
#include "code_020ad4c8.h"
#include "code_020af390.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "itcm/code_01ffde40.h"
#include "main/code_0208ad24.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_0210c014.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"
#include "main/code_021112e8.h"
#include "main/code_02111e28.h"
#include "main/code_02112af0.h"
#include "main/code_02113760.h"
#include "main/code_021143e8.h"
#include "main/code_02116be0.h"
#include "main/code_02117310.h"
#include "main/code_02117fdc.h"
#include "main/code_02118a30.h"
#include "main/code_021194f0.h"
#include "main/code_0211c2b4.h"
#include "main/code_021247cc.h"
#include "ov005/code_02163474.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164d60.h"

const s16 data_0212c05c[138] = {
    0,      0x5000, 0,      0,      0,      0,      0,      0, 0, 0x1000, 0x5000, 0, 0, 0x1000, 0,      0x5000,
    0x5000, 0,      0,      0x1000, 0,      0x1000, 0x5000, 0, 0, 0x5000, 0,      0, 0, 0x5000, 0x5000, 0x5000,
    0x5000, 0,      0,      0,      0,      0,      0,      0, 0, 0,      0,      0, 0, 0,      0,      0,
    0,      0x5000, 0,      0,      0,      0,      0,      0, 0, 0,      0,      0, 0, 0,      0,      0,
    0x5000, 0x5000, 0x5000, 0x5000, 0x5000, 0x5000, 0,      0, 0, 0,      0,      0, 0, 0,      0x5000, 0,
    0,      0,      0,      0,      0,      0,      0,      0, 0, 0,      0,      0, 0, 0,      0,      0,
    0,      0,      0,      0,      0,      0,      0,      0, 0, 0,      0,      0, 0, 0,      0,      0,
    0,      0,      0,      0,      0,      0,      0,      0, 0, 0,      0,      0, 0, 0,      0,      0,
    0,      0,      0,      0,      0,      0,      0,      0, 0, 0};
const struct Unk0212c170 data_0212c170[137] = {{{0, 0, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x1000, 0x1000, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x1000, 0x1000, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x5000, 0x5000, 0, 0}},
                                               {{0x5000, 0x5000, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x1000, 0x1000, 0, 0}},
                                               {{0xccd, 0xccd, 0, 0}},
                                               {{0x1000, 0x1000, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x5000, 0x5000, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0xccd, 0xccd, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0xccd, 0xccd, 0, 0}},
                                               {{0x5000, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0x5000, 0x5000, 0x5000}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}},
                                               {{0, 0, 0, 0}}};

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

static inline s16 func_020a74b8_inline(s32 a0) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (a0 & (1 << i)) {
            return i;
        }
    }
    return -1;
}

static inline BOOL func_020a74b8_inline2(s32 a0) {
    switch (a0) {
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
        case 0x64:
            return FALSE;
        default:
            return TRUE;
    }
}

void func_020a74b8(struct Unk020a74b8U *a0) {
    s32 v1;
    struct Unk020a74b8V *v2;
    struct Unk020a74b8V *v3;
    struct Unk020a74b8V *v4;
    s32 v6;
    Vec3 *v7;
    s32 v8;
    s32 (*v9)();
    s32 (*v10)();
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 (*v17)();
    Vec3 *v18;
    struct Unk020a74b8V *v19;
    s32 (*v20)();
    s32 v21;
    s32 (*v24)();
    s32 v25;
    struct Unk02089c24 b4;
    Vec3 b16;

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
                v6 = a0->mUnk_ac;
                v7 = &a0->mUnk_18c->mUnk_24;
                v7->x = v6;
                v7->y = v6;
                v7->z = v6;
            }
        }
        v8 = a0->mUnk_90;
        switch (v8) {
            case 0:
            case 2:
            case 3:
                a0->mUnk_a0 = 0;
                break;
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
    if (v13 == 1 || v13 == 4) {
        a0->mUnk_a4 = a0->mUnk_a4 + 1;
        if (a0->mUnk_a4 > 0xea60) {
            a0->mUnk_a4 = 0xea60;
        }
    } else {
        a0->mUnk_a4 = 0;
    }
    v14 = a0->mUnk_a2;
    if (v14 != 0) {
        a0->mUnk_a2 = v14 - 1;
    }
    v15 = func_020a74b8_inline(a0->mUnk_16c);
    if (v15 != -1) {
        a0->mUnk_a2 = 0x32;
    }
    v17 = a0->mUnk_1fc;
    if (v17 != 0) {
        v17(a0);
    } else {
        v18 = &a0->mUnk_bc;
        a0->mUnk_30 = *v18;
        a0->mUnk_3c = a0->mUnk_c8;
        v19 = a0->mUnk_18c;
        if (v19) {
            v19->mUnk_30 = *v18;
            a0->mUnk_18c->mUnk_30.y = 0;
        }
    }
    v20 = a0->mUnk_204;
    if (v20 != 0) {
        v20(a0);
    } else {
        v21 = func_020a5fcc();
        if (v21 != 0 && func_020a74b8_inline2(a0->mUnk_94) && a0->mUnk_88 == 0) {
            func_020c9bf0(v21, &a0->mUnk_bc, &b4);
            func_0208ad24(&a0->mUnk_190, &b4);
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
        VEC_Subtract(&a0->mUnk_bc, &a0->mUnk_170, &b16);
        v25 = data_02159e94->mUnk_34 == -2;
        func_02112bb8((s32 *) a0->mUnk_a8, (struct Unk0206ab00 *) &b16, 0, v25, 0);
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

void func_020a7470(struct Unk020a7470 *a0) {
    a0->mUnk_20 = a0->mUnk_20 & ~1;
    a0->mUnk_01 = a0->mUnk_01 & ~1;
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
    v4->mUnk_1c = 1;
    a0->mUnk_190.mUnk_50[0] = 0;
}

s32 func_020a72bc(void *a0, struct Unk021249c8 *a1) {
    return func_02028120(a0) > data_0212c05c[a1->mUnk_8c.mUnk_08];
}

s32 func_020a7248(struct Unk02027f7c *a0, struct Unk0202a610 *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_160;
    if (v1 != 0) {
        switch (v1) {
            case 1:
            case 4:
                v2 = a1->mUnk_cc;
                break;
            case 2:
            case 5:
                v2 = a1->mUnk_d8;
                break;
            case 3:
                v2 = a1->mUnk_e4;
                break;
        }
        if (v2 > 0xccd || v2 < (s32) 0xfffff333) {
            return 1;
        }
    }
    return 0;
}

s32 func_020a71f0(void *a0, struct Unk0202a610 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = func_02028120(a0);
    v3 = 0;
    do {
        if (v2 > data_0212c170[a1->mUnk_94].mUnk_00[v3]) {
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

void func_020a6ff8(struct Unk02159e0c *a0, s32 (*a1)()) {
    s32 (*v2)();
    s16 v6;
    s32 v3;
    s16 v4;
    s16 v8;
    struct Unk021249c8 *v9;

    v2 = a1;
    switch (data_021555f8->mUnk_22) {
        case 0x45:
            v3 = 7;
            break;
        default:
            v3 = 1;
            break;
    }
    v4 = 0;
    while (a0->mUnk_1a8[v4].mUnk_00 != 0x5e) {
        v4++;
    }
    v8 = 0;
    for (v6 = 0; v6 < v3; v6++) {
        v9 = a0->mUnk_1a8[v6].mUnk_08;
        v2(v9, a0->mUnk_28);
        func_020a78ac(v9, a0->mUnk_1a8[v4 + v6].mUnk_08);
        v9->mUnk_8c.mUnk_10 = v8;
        v9->mUnk_88 = data_021555f8->mUnk_20;
        data_021555f8->mUnk_04[data_021555f8->mUnk_20] = v9;
        data_021555f8->mUnk_20++;
    }
}

void func_020a6df8(s16 a0) {
    s32 v1;
    s16 v2;
    struct Unk02159e0c *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    struct Unk021555f8B *v6;
    s32 v8;
    struct Unk02159e0c *v9;
    s32 v12;
    s32 (*v13)();
    s32 v14;
    s16 v16;
    s32 v15;
    s32 v18;
    struct Unk021249c8 *v19;

    switch (data_021555f8->mUnk_22) {
        case 0x45:
            v1 = 7;
            break;
        default:
            v1 = 1;
            break;
    }
    v2 = 0;
    if (v1 > 0) {
        do {
            v3 = data_021555f8->mUnk_28;
            v4 = v3->mUnk_1a8[v2].mUnk_08;
            v5 = func_020c8354(v3, v2);
            v2++;
            v4->mUnk_1ec = v5;
        } while (v2 < v1);
    }
    v6 = data_021555f8;
    if (v6->mUnk_34 != 0) {
        v6->mUnk_34(v6->mUnk_28);
        return;
    }
    v8 = v6->mUnk_22;
    v9 = v6->mUnk_28;
    {
        s32 (*b0[117])() = {(s32(*)()) func_021145d4,
                            (s32(*)()) func_021136a0,
                            (s32(*)()) func_02114534,
                            (s32(*)()) func_0211c790,
                            (s32(*)()) func_02119904,
                            (s32(*)()) func_02119890,
                            (s32(*)()) func_0211981c,
                            (s32(*)()) func_021197a8,
                            (s32(*)()) func_02119734,
                            (s32(*)()) func_02119ad4,
                            (s32(*)()) func_02119a60,
                            (s32(*)()) func_021199ec,
                            (s32(*)()) func_02119978,
                            (s32(*)()) func_021196c0,
                            (s32(*)()) func_0211964c,
                            (s32(*)()) func_021195d8,
                            (s32(*)()) func_02119564,
                            (s32(*)()) func_021194f0,
                            (s32(*)()) func_0211947c,
                            (s32(*)()) func_02119408,
                            (s32(*)()) func_02119394,
                            (s32(*)()) func_02119320,
                            (s32(*)()) func_021192ac,
                            (s32(*)()) func_02119238,
                            (s32(*)()) func_021191c4,
                            (s32(*)()) func_02119150,
                            (s32(*)()) func_021190dc,
                            (s32(*)()) func_02119068,
                            (s32(*)()) func_02118ff4,
                            (s32(*)()) func_020c4394,
                            (s32(*)()) func_020c4320,
                            (s32(*)()) func_020c42ac,
                            (s32(*)()) func_020c4238,
                            (s32(*)()) func_020ade6c,
                            (s32(*)()) func_020adde4,
                            (s32(*)()) func_020add5c,
                            (s32(*)()) func_020adcd4,
                            (s32(*)()) func_020adc4c,
                            (s32(*)()) func_020adbc4,
                            (s32(*)()) func_020adb3c,
                            (s32(*)()) func_020adab4,
                            (s32(*)()) func_020ada2c,
                            (s32(*)()) func_020ad9a4,
                            (s32(*)()) func_020ad91c,
                            (s32(*)()) func_020ad894,
                            (s32(*)()) func_020ad80c,
                            (s32(*)()) func_020ad784,
                            (s32(*)()) func_020ad6fc,
                            (s32(*)()) func_020aaa80,
                            (s32(*)()) func_0210dd34,
                            (s32(*)()) func_02111844,
                            (s32(*)()) func_02118ea4,
                            (s32(*)()) func_02118e7c,
                            0,
                            0,
                            0,
                            0,
                            0,
                            (s32(*)()) func_02111e28,
                            (s32(*)()) func_02111dac,
                            0,
                            0,
                            (s32(*)()) func_ov005_021654c0,
                            (s32(*)()) func_ov005_021654b0,
                            (s32(*)()) func_0210fe80,
                            (s32(*)()) func_0210fe70,
                            (s32(*)()) func_0210fe60,
                            (s32(*)()) func_02110950,
                            (s32(*)()) func_02110940,
                            0,
                            (s32(*)()) func_02117fdc,
                            (s32(*)()) func_02117fac,
                            (s32(*)()) func_02117f7c,
                            (s32(*)()) func_02117f4c,
                            (s32(*)()) func_02117f1c,
                            (s32(*)()) func_0210c79c,
                            0,
                            (s32(*)()) func_020c4abc,
                            (s32(*)()) func_020af390,
                            (s32(*)()) func_02113e44,
                            (s32(*)()) func_021172dc,
                            (s32(*)()) func_021172a8,
                            (s32(*)()) func_02117274,
                            (s32(*)()) func_02117240,
                            (s32(*)()) func_0211720c,
                            (s32(*)()) func_021171d8,
                            (s32(*)()) func_021171a4,
                            (s32(*)()) func_02117170,
                            (s32(*)()) func_0211713c,
                            (s32(*)()) func_02117108,
                            (s32(*)()) func_021170d4,
                            (s32(*)()) func_021170a0,
                            (s32(*)()) func_0211706c,
                            (s32(*)()) func_02117038,
                            (s32(*)()) func_02117004,
                            (s32(*)()) func_02116fd0,
                            (s32(*)()) func_02116f9c,
                            (s32(*)()) func_02116f68,
                            (s32(*)()) func_02116f34,
                            (s32(*)()) func_02116f00,
                            (s32(*)()) func_02116ecc,
                            0,
                            0,
                            0,
                            0,
                            0,
                            0,
                            (s32(*)()) func_021131a4,
                            (s32(*)()) func_02113194,
                            (s32(*)()) func_02113184,
                            (s32(*)()) func_ov005_02164024,
                            (s32(*)()) func_ov005_02164a3c,
                            (s32(*)()) func_020c2a4c,
                            (s32(*)()) func_020c2a3c,
                            (s32(*)()) func_02124c80,
                            (s32(*)()) func_02124bf0,
                            (s32(*)()) func_02124b60};

        v12 = v8 - 0x4f;
        v13 = b0[v8];
    }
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
    switch (v8) {
        case 0x45:
            v15 = 7;
            break;
        default:
            v15 = 1;
            break;
    }
    v16 = 0;
    if (v15 <= 0) {
        return;
    }
    v18 = 0;
    do {
        v19 = v9->mUnk_1a8[v16].mUnk_08;
        v13(v19, v9->mUnk_28);
        v19->mUnk_8c.mUnk_10 = v18;
        v19->mUnk_88 = data_021555f8->mUnk_20;
        v16++;
        data_021555f8->mUnk_04[data_021555f8->mUnk_20] = v19;
        data_021555f8->mUnk_20++;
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
