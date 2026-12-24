#include "ov019/code_0215aa54.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200b0bc.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02038ce8.h"
#include "code_02066fe4.h"
#include "code_020748c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215b70c.h"
#include "ov019/code_0215ecf4.h"
#include "ov019/code_0215c3a4.h"
#include "ov019/code_0215d7e4.h"
#include "ov019/code_0215d830.h"
#include "ov019/code_0215ddc8.h"
#include "ov019/code_0215e5c8.h"

void (*data_ov019_0215f3b0[7])() = {func_ov019_0215b6a8, func_ov019_0215b6a4, func_ov019_0215b6a0, func_ov019_0215b69c,
                                    func_ov019_0215b698, func_ov019_0215b694, func_ov019_0215b690};
void (*data_ov019_0215f404[7])() = {func_ov019_0215b664, func_ov019_0215b658, func_ov019_0215b654, func_ov019_0215b650,
                                    func_ov019_0215b64c, func_ov019_0215b648, func_ov019_0215b644};
void (*data_ov019_0215f458[7])() = {func_ov019_0215b4a4, func_ov019_0215b4a0, func_ov019_0215b49c, func_ov019_0215b498,
                                    func_ov019_0215b494, func_ov019_0215b490, func_ov019_0215b48c};
void (*data_ov019_0215f490[7])() = {func_ov019_0215b460, func_ov019_0215b454, func_ov019_0215b450, func_ov019_0215b44c,
                                    func_ov019_0215b448, func_ov019_0215b444, func_ov019_0215b440};
void (*data_ov019_0215f548[14])() = {func_ov019_0215ed34, func_ov019_0215eb0c, func_ov019_0215dd20, func_ov019_0215dbfc,
                                     func_ov019_0215da74, func_ov019_0215d830, func_ov019_0215cef0, func_ov019_0215cd9c,
                                     func_ov019_0215c2d4, func_ov019_0215bc7c, func_ov019_0215baac, func_ov019_0215b8c8,
                                     func_ov019_0215b6ac, func_ov019_0215b4a8};
void (*data_ov019_0215f580[14])() = {func_ov019_0215ecf4, func_ov019_0215e954, func_ov019_0215dce0, func_ov019_0215dbbc,
                                     func_ov019_0215da34, func_ov019_0215d7f0, func_ov019_0215ceb0, func_ov019_0215cb20,
                                     func_ov019_0215c294, func_ov019_0215bc38, func_ov019_0215ba68, func_ov019_0215b884,
                                     func_ov019_0215b668, func_ov019_0215b464};
void (*data_ov019_0215f5b8[14])() = {func_ov019_0215ecb4, func_ov019_0215ddc8, func_ov019_0215dca0, func_ov019_0215db7c,
                                     func_ov019_0215d9f4, func_ov019_0215cf4c, func_ov019_0215ce70, func_ov019_0215c378,
                                     func_ov019_0215beb0, func_ov019_0215bbf4, func_ov019_0215ba1c, func_ov019_0215b838,
                                     func_ov019_0215b61c, func_ov019_0215b418};

void func_ov019_0215b6ac(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x40;
        v1->mUnk_28 = 0x1000;
        v1->mUnk_2c = 0x40;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    func_ov019_0215b70c(a0);
}

void func_ov019_0215b6a8(void) {}

void func_ov019_0215b6a4(void) {}

void func_ov019_0215b6a0(void) {}

void func_ov019_0215b69c(void) {}

void func_ov019_0215b698(void) {}

void func_ov019_0215b694(void) {}

void func_ov019_0215b690(void) {}

void func_ov019_0215b668(struct Unkov019_0215b668 *a0) {
    data_ov019_0215f3b0[a0->mUnk_1e](a0);
}

void func_ov019_0215b664(void) {}

void func_ov019_0215b658(struct Unkov019_0215ad78 *a0) {
    func_ov019_0215b70c(a0);
}

void func_ov019_0215b654(void) {}

void func_ov019_0215b650(void) {}

void func_ov019_0215b64c(void) {}

void func_ov019_0215b648(void) {}

void func_ov019_0215b644(void) {}

void func_ov019_0215b61c(struct Unkov019_0215b61c *a0) {
    data_ov019_0215f404[a0->mUnk_1e](a0);
}

static inline struct Unkov019_0215b1dc *func_ov019_0215b510_inline(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline s32 func_ov019_0215b510_inline2(struct Unkov019_0215b1dc *a0) {
    return a0 ? a0->mUnk_24 : -1;
}

void func_ov019_0215b510(struct Unkov019_0215ad78 *a0) {
    s16 v1;
    struct Unkov019_0215b1dc *v2;
    MtxFx43 *v4;
    MtxFx43 *v5;
    Vec3 b0;

    v1 = a0->mUnk_1c - 4;
    v2 = func_ov019_0215b510_inline(v1);
    if (!v2) {
        return;
    }
    if (func_ov019_0215b510_inline2(v2) != 9) {
        return;
    }
    if (v2) {
        a0->mUnk_48 = v2->mUnk_48;
    }
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    v4 = &a0->mUnk_48;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
    func_02066fe4(v4, v4);
    v5 = &a0->mUnk_48;
    func_01ff810c(v5, &v2->mUnk_48, v5);
    b0.x = 0;
    b0.y = 0x1000;
    b0.z = 0;
    func_01ff8058(&b0, &a0->mUnk_48, &a0->mUnk_3c);
}

void func_ov019_0215b4a8(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x200;
        v1->mUnk_28 = 0x1000;
        v1->mUnk_2c = 0x80;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    func_ov019_0215b510(a0);
}

void func_ov019_0215b4a4(void) {}

void func_ov019_0215b4a0(void) {}

void func_ov019_0215b49c(void) {}

void func_ov019_0215b498(void) {}

void func_ov019_0215b494(void) {}

void func_ov019_0215b490(void) {}

void func_ov019_0215b48c(void) {}

void func_ov019_0215b464(struct Unkov019_0215b464 *a0) {
    data_ov019_0215f458[a0->mUnk_1e](a0);
}

void func_ov019_0215b460(void) {}

void func_ov019_0215b454(struct Unkov019_0215ad78 *a0) {
    func_ov019_0215b510(a0);
}

void func_ov019_0215b450(void) {}

void func_ov019_0215b44c(void) {}

void func_ov019_0215b448(void) {}

void func_ov019_0215b444(void) {}

void func_ov019_0215b440(void) {}

void func_ov019_0215b418(struct Unkov019_0215b418 *a0) {
    data_ov019_0215f490[a0->mUnk_1e](a0);
}

struct Unkov019_0215b1dc *func_ov019_0215b3e4(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

struct Unk020ca530 *func_ov019_0215b1dc(s32 *a0, s32 a1) {
    s32 v1;
    struct Unk020ca530 *v2;
    struct Unk020ca3a8 *v3;
    struct Unk020ca3a8 *v4;
    struct Unk020ca3a8 *v5;
    struct Unk020ca3a8 *v6;
    s16 v7;
    struct Unk021249c8 *v10;
    struct Unk021249c8 *v11;
    struct Unk021249c8 *v12;
    struct Unk021249c8 *v13;
    struct Unk021249c8 *v14;
    struct Unkov019_0215b1dcX b4;

    v1 = a1;
    v2 = func_020038a8(a0, 0xb0);
    if (v2) {
        v3 = data_ov019_0215f6b0;
        v4 = data_ov019_0215f6ac;
        v5 = data_ov019_0215f6a8;
        v6 = data_ov019_0215f6a4;
        b4.mUnk_00[0] = v3;
        b4.mUnk_04 = v4;
        b4.mUnk_08 = v6;
        b4.mUnk_0c = v4;
        b4.mUnk_10 = v4;
        b4.mUnk_14 = v5;
        b4.mUnk_18 = v5;
        b4.mUnk_1c = v5;
        b4.mUnk_20 = v4;
        b4.mUnk_24 = v4;
        b4.mUnk_28 = v4;
        b4.mUnk_2c = v3;
        func_020ca530(v2, 0xff);
        v7 = 0;
        do {
            v2->mUnk_78[v7] = 0;
            v2->mUnk_78[v7] = func_020caa6c(a0, 0x88, b4.mUnk_00[v7]);
            v10 = v2->mUnk_78[v7];
            if (v10) {
                func_020ca750(v10, 0x5294);
                func_020ca764(v2->mUnk_78[v7], 0x7fff);
                func_020ca73c((struct Unk020ca73c *) v2->mUnk_78[v7], 3);
                v11 = v2->mUnk_78[v7];
                v11->mUnk_20 = v11->mUnk_20 | 1;
                v12 = v2->mUnk_78[v7];
                v12->mUnk_01 = v12->mUnk_01 | 1;
            }
            v7++;
        } while (v7 < 0xc);
        v2->mUnk_a8 = 0;
        v2->mUnk_a8 = func_020caa6c(a0, 0x88, data_ov019_0215f6a0);
        v13 = v2->mUnk_a8;
        if (v13) {
            func_020ca7ac(v13, 0x14);
            func_020ca7a0(v2->mUnk_a8, (v1 + 0x1e) & 0xff);
            v14 = v2->mUnk_a8;
            v14->mUnk_20 = v14->mUnk_20 | 1;
        }
        v2->mUnk_1c = v1;
        v2->mUnk_1e = 0;
        v2->mUnk_20 = 0;
        v2->mUnk_22 = 0;
        v2->mUnk_24 = 0;
        v2->mUnk_26 = 0;
        v2->mUnk_28 = 0xe;
        v2->mUnk_2a = -1;
        v2->mUnk_2c = -1;
        v2->mUnk_3c = 0;
        v2->mUnk_40 = 0;
        v2->mUnk_44 = 0;
        v2->mUnk_30 = 0;
        v2->mUnk_34 = 0;
        v2->mUnk_38 = 0;
        MTX_Identity43_((MtxFx43 *) v2->mUnk_48);
        func_020ca4b0((struct Unk021249c8 *) v2, func_ov019_0215ae78);
    }
    return v2;
}

void func_ov019_0215b1d4(struct Unkov019_0215b1d4 *a0, s32 a1) {
    a0->mUnk_28 = a1;
}

void func_ov019_0215b1cc(struct Unkov019_0215b1cc *a0, s32 a1) {
    a0->mUnk_1e = a1;
}

static inline s32 func_ov019_0215ae78_inline(s32 a0) {
    return func_ov019_0215f240()->mUnk_cc[a0];
}

static inline void func_ov019_0215ae78_inline2(struct Unkov019_0215ae78U *a0, s32 a1) {
    Vec3 *v1;

    a0->mUnk_a8->mUnk_20 = a0->mUnk_a8->mUnk_20 & ~1;
    a0->mUnk_a8->mUnk_30 = a0->mUnk_3c;
    a0->mUnk_a8->mUnk_30.y = 0;
    v1 = &a0->mUnk_a8->mUnk_24;
    v1->x = a1;
    v1->y = a1;
    v1->z = a1;
}

void func_ov019_0215ae78(struct Unkov019_0215ae78U *a0) {
    struct Unkov019_0215ae78T *v2;
    struct Unkov019_0215ae78T *v4;
    s16 v5;
    struct Unkov019_0215ae78X *v6;

    a0->mUnk_22 = a0->mUnk_20;
    if (a0->mUnk_28 != 0xe) {
        a0->mUnk_24 = a0->mUnk_28;
        v2 = func_ov019_0215ad78((struct Unkov019_0215ad78 *) a0);
        if (v2) {
            v2->mUnk_01 = v2->mUnk_01 & ~1;
        }
        data_ov019_0215f548[a0->mUnk_24](a0, func_ov019_0215ae78_inline(a0->mUnk_2c));
        data_ov019_0215f580[a0->mUnk_24](a0);
        a0->mUnk_26 = a0->mUnk_24;
        a0->mUnk_20 = a0->mUnk_1e;
    } else if (a0->mUnk_1e != a0->mUnk_20) {
        data_ov019_0215f580[a0->mUnk_24](a0);
        a0->mUnk_20 = a0->mUnk_1e;
    }
    a0->mUnk_28 = 0xe;
    data_ov019_0215f5b8[a0->mUnk_24](a0);
    v4 = func_ov019_0215ad78((struct Unkov019_0215ad78 *) a0);
    v5 = 0;
    do {
        v6 = a0->mUnk_78[v5];
        v5++;
        v6->mUnk_01 = v6->mUnk_01 | 1;
    } while (v5 < 0xc);
    if (v4) {
        v4->mUnk_01 = v4->mUnk_01 & ~1;
        v4->mUnk_30 = a0->mUnk_3c;
        v4->mUnk_3c = a0->mUnk_48;
    }
    if (!a0->mUnk_a8) {
        return;
    }
    if (a0->mUnk_1e == 0) {
        a0->mUnk_a8->mUnk_20 = a0->mUnk_a8->mUnk_20 | 1;
        return;
    }
    if (a0->mUnk_24 == 1) {
        func_ov019_0215ae78_inline2(a0, 0x7d0);
    } else if (a0->mUnk_24 == 3) {
        func_ov019_0215ae78_inline2(a0, 0x960);
    } else if (a0->mUnk_24 == 4) {
        func_ov019_0215ae78_inline2(a0, 0xc8);
    } else if (a0->mUnk_24 == 5) {
        func_ov019_0215ae78_inline2(a0, 0xc8);
    } else if (a0->mUnk_24 == 6) {
        func_ov019_0215ae78_inline2(a0, 0xc8);
    }
}

s32 func_ov019_0215ae68(struct Unkov019_0215ae68 *a0) {
    return a0 ? a0->mUnk_1e : -1;
}

void func_ov019_0215ae5c(struct Unkov019_0215ae5c *a0, s32 a1) {
    if (a0) {
        a0->mUnk_2c = a1;
    }
}

enum func_ov019_0215ae38_inline_enum { func_ov019_0215ae38_inline_enum_0, func_ov019_0215ae38_inline_enum_1 };

enum func_ov019_0215ae38_inline2_enum { func_ov019_0215ae38_inline2_enum_0, func_ov019_0215ae38_inline2_enum_1 };

void func_ov019_0215ae38(struct Unkov019_0215ae38 *a0) {
    enum func_ov019_0215ae38_inline_enum a;
    s32 b;
    enum func_ov019_0215ae38_inline2_enum c;
    if (!a0) {
        return;
    }
    a0->mUnk_28 = 0;
    a0->mUnk_1e = 0;
    a = -1;
    a0->mUnk_2a = a;
    b = -1;
    c = b;
    b = (s16) c;
    a0->mUnk_2c = b;
}

void *func_ov019_0215ad78(struct Unkov019_0215ad78 *a0) {
    if (a0) {
        switch (a0->mUnk_24) {
            case 1:
                return a0->mUnk_78;
            case 2:
                return a0->mUnk_7c;
            case 3:
                return a0->mUnk_80;
            case 4:
                return a0->mUnk_84;
            case 5:
            case 6:
                return a0->mUnk_88;
            case 7:
                return a0->mUnk_8c;
            case 8:
                return a0->mUnk_90;
            case 9:
                return a0->mUnk_94;
            case 0xa:
                return a0->mUnk_98;
            case 0xb:
                return a0->mUnk_9c;
            case 0xc:
                return a0->mUnk_a0;
            case 0xd:
                return a0->mUnk_a4;
            default:
                return 0;
        }
    }
    return 0;
}

void *func_ov019_0215ad48(s32 a0) {
    if (a0 < 0 || a0 >= 1) {
        return 0;
    }
    return (void *) (&func_ov019_0215f240()->mUnk_00)[a0];
}

struct Unkov019_0215ac70 *func_ov019_0215ac70(struct Unk0207d42cB **a0, s16 a1) {
    struct Unkov019_0215ac70 *v1;

    v1 = func_020038a8(a0, 0xc4);
    if (v1) {
        func_020ca530((struct Unk020ca530 *) v1, 0xff);
        v1->mUnk_1c = a1;
        v1->mUnk_1e = 0;
        v1->mUnk_20 = -1;
        v1->mUnk_22 = a1;
        v1->mUnk_24 = a1;
        v1->mUnk_26 = 0xe;
        v1->mUnk_28 = 0;
        v1->mUnk_2c = 0;
        v1->mUnk_30 = 0;
        v1->mUnk_34 = 0;
        v1->mUnk_38 = 0;
        v1->mUnk_3c = 0;
        v1->mUnk_40 = 0;
        v1->mUnk_44 = 0;
        v1->mUnk_48 = 0;
        v1->mUnk_4c = 0;
        v1->mUnk_50 = 0;
        v1->mUnk_54 = 0;
        v1->mUnk_58 = 0;
        v1->mUnk_5c = 0;
        v1->mUnk_60 = 0;
        v1->mUnk_64 = 0;
        v1->mUnk_68 = 0;
        v1->mUnk_6c = 0;
        v1->mUnk_70 = 0;
        v1->mUnk_74 = 0;
        v1->mUnk_78 = 0;
        v1->mUnk_7c = 0;
        v1->mUnk_80 = 0;
        v1->mUnk_84 = 0;
        v1->mUnk_88 = 0;
        v1->mUnk_bc = 0;
        v1->mUnk_be = 0;
        v1->mUnk_c0 = 0;
        func_020ca4b0((struct Unk021249c8 *) v1, func_ov019_0215a0a0);
    }
    return v1;
}

s32 func_ov019_0215ac60(struct Unkov019_0215ac60 *a0) {
    return a0 ? a0->mUnk_28 : -1;
}

s32 func_ov019_0215ac14(struct Unkov019_0215ac14 *a0) {
    s32 v1;

    if (!a0) {
        return 0;
    }
    v1 = a0->mUnk_3c - a0->mUnk_4c;
    return ((s64) v1 * 0xb36 + 0x800) >> 12;
}

s32 func_ov019_0215abc8(struct Unkov019_0215abc8 *a0) {
    s32 v1;

    if (!a0) {
        return 0;
    }
    v1 = a0->mUnk_40 - a0->mUnk_50;
    return ((s64) v1 * 0xb36 + 0x800) >> 12;
}

void func_ov019_0215abb0(struct Unkov019_0215abb0 *a0, Vec3 *a1) {
    if (a0) {
        *a1 = a0->mUnk_68;
    }
}

void func_ov019_0215ab98(struct Unkov019_0215ab98 *a0, Vec3 *a1) {
    if (a0) {
        *a1 = a0->mUnk_80;
    }
}

void func_ov019_0215ab74(struct Unkov019_0215ab74 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    if (!a0) {
        return;
    }
    v1 = a0->mUnk_a4;
    v2 = a0->mUnk_98;
    a1->x = a0->mUnk_8c;
    a1->y = v2;
    a1->z = v1;
}

void func_ov019_0215ab50(struct Unkov019_0215ab50 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    if (!a0) {
        return;
    }
    v1 = a0->mUnk_a8;
    v2 = a0->mUnk_9c;
    a1->x = a0->mUnk_90;
    a1->y = v2;
    a1->z = v1;
}

s32 func_ov019_0215ab40(struct Unkov019_0215ab40 *a0) {
    return a0 ? a0->mUnk_2c : 0;
}

void func_ov019_0215ab28(struct Unkov019_0215ab28 *a0, Vec3 *a1) {
    if (a0) {
        *a1 = a0->mUnk_5c;
    }
}

void func_ov019_0215aac8(void *a0, Vec3 *a1) {
    struct Unkov019_0215aa54Y *v1 = a0;
    Vec3 b4;
    Vec3 b16;

    if (a0 == 0) {
        return;
    }
    b4.x = 0;
    b4.y = 0;
    b4.z = 0;
    b16.x = 0;
    b16.y = 0x1000;
    b16.z = 0;
    func_0200b634(a1, v1->mUnk_68, &v1->mUnk_5c, &b4, &b16);
}

static inline s32 func_ov019_0215aa54_inline(struct Unkov019_0215aa54Y *a0) {
    return a0 ? a0->mUnk_2c : 0;
}

static inline void func_ov019_0215aa54_inline2(struct Unkov019_0215aa54Y *a0, struct Unkov019_0215aa54X *a1) {
    if (a0) {
        a1->mUnk_00 = a0->mUnk_5c;
    }
}

s32 func_ov019_0215aa54(struct Unkov019_0215aa54Y *a0, Vec3 *a1, s32 a2) {
    struct Unkov019_0215aa54X b0;

    if (a0 && func_ov019_0215aa54_inline(a0)) {
        func_ov019_0215aa54_inline2(a0, &b0);
        if (func_0200b890(a1, a0->mUnk_68, &b0) < a2) {
            return 1;
        }
    }
    return 0;
}

struct Unk020ca3a8 *data_ov019_0215f6a0;
struct Unk020ca3a8 *data_ov019_0215f6a4;
struct Unk020ca3a8 *data_ov019_0215f6a8;
struct Unk020ca3a8 *data_ov019_0215f6ac;
struct Unk020ca3a8 *data_ov019_0215f6b0;
