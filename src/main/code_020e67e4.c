#include "main/code_020e67e4.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0203b0ac.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020d921c.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7324.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_021081f0.h"

// non-matching: regs, sched: 37 words differ (first +0x2c)
void func_020e70f8(struct Unk020e67e4 *a0, s32 a1) {
    s16 v12;
    s32 v11;
    s16 v10;
    s16 v9;
    s16 v8;
    s16 *v7;
    s32 v6;
    s32 v5;
    s16 v4;
    s16 v3;
    struct Unk020e6fb0 *v2;
    s32 v1;

    v1 = a1 << 2;
    v2 = &a0->mUnk_42;
    v3 = v1 / 5;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = &v2->mUnk_00[a0->mUnk_20];
        switch (v4) {
            case 0:
                *v7 = *v7 - (s16) a0->mUnk_2a * (s16) 0xa;
                if (a0->mUnk_22 == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v8 = a0->mUnk_3c - a0->mUnk_28;
                    if (v8 < 0) {
                        v8 = 0;
                    }
                    *v7 = *v7 - v8 / 0x3c * 0x14;
                }
                break;
            case 1:
                v9 = a1 - a0->mUnk_02 - v3;
                if (v9 < 0) {
                    v9 = 0;
                }
                *v7 = *v7 - v9 / 0x3c * 0xa;
                if (a0->mUnk_22 == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v10 = a0->mUnk_3c - a0->mUnk_28;
                    if (v10 < 0) {
                        v10 = 0;
                    }
                    *v7 = *v7 - v10 / 0x3c * 0x14;
                }
                break;
            case 2:
                v11 = a0->mUnk_2a;
                *v7 = *v7 - v11 / 2 * 0xa;
                if (a0->mUnk_22 == 0) {
                    *v7 = *v7 - 0xc8;
                } else {
                    v12 = a0->mUnk_3c - a0->mUnk_28;
                    if (v12 < 0) {
                        v12 = 0;
                    }
                    *v7 = *v7 - v12 / 0x78 * 0x14;
                }
                break;
        }
        v2++;
        if (*v7 < 0) {
            *v7 = v6;
        }
        v4++;
    } while (v4 < 3);
}

// non-matching: size: 12 bytes larger (0x154 vs 0x148); 72 words differ (first +0x4)
void func_020e6fb0(struct Unk020e67e4 *a0) {
    s16 v1;
    s16 v2;
    struct Unk020e6fb0B *v3;
    s32 v4;
    s32 v5;
    struct Unk020e6fb0 *v6;
    s16 v7;
    s32 v8;
    s16 *v9;
    s32 v10;
    s16 v11;
    u32 v12;
    s16 v13;

    v1 = 0;
    v2 = 0;
    v3 = &a0->mUnk_66;
    do {
        v4 = v3->mUnk_00;
        if (v4 != 0) {
            v5 = v3->mUnk_03;
        }
        v3++;
        if (v4 != 0) {
            v1 += v5;
        }
        v2++;
    } while (v2 < 3);
    v6 = &a0->mUnk_42;
    v7 = 0;
    v8 = 0;
    do {
        v9 = &v6->mUnk_00[a0->mUnk_20];
        switch (v7) {
            case 0:
            case 1:
                if (v1 > 0) {
                    v10 = *v9;
                    v11 = a0->mUnk_40 - v1;
                    if (v11 < 0) {
                        v11 = 0;
                    }
                    *v9 = v10 - (s16) v11 * (s16) 0x14;
                } else {
                    *v9 = *v9 - 0xc8;
                }
                break;
            case 2:
                if (v1 > 0) {
                    v12 = (s16) a0->mUnk_40 * (s16) 0x78;
                    v13 = (v12 >> 0x1f) + ((s32) ((s64) v12 * 0x51eb851f >> 32) >> 5) - v1;
                    if (v13 < 0) {
                        v13 = 0;
                    }
                    *v9 = *v9 - (s16) v13 * (s16) 0x14;
                } else {
                    *v9 = *v9 - 0xc8;
                }
                break;
        }
        v7++;
        if (*v9 < 0) {
            *v9 = v8;
        }
        v6++;
    } while (v7 < 3);
}

// non-matching: size: 12 bytes smaller (0x244 vs 0x250); 31 words differ (first +0x8)
void func_020e6d60(struct Unk020e67e4 *a0) {
    struct Unk020e6d60Z *v1;
    void *v2;
    s32 v3;
    s32 v4;
    u16 *v5;
    s32 v6;
    u16 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (struct Unk020e6d60Z *) ((u8 *) &data_02131624 + (s16) a0->mUnk_20 * (s16) 6);
    v2 = func_01ffdb08(data_02159e7c->mUnk_0e);
    v3 = func_02022d68(v2);
    v4 = func_02022d18(v2);
    v5 = func_0203b8e8(v3, v4);
    if ((v3 == a0->mUnk_24 && v4 == a0->mUnk_26) || func_02027478(v2) <= 1) {
        a0->mUnk_28 = *v5 != a0->mUnk_3e ? 0 : func_02027478(v2);
    } else {
        a0->mUnk_28 = 0;
        if (v3 != 0) {
            v6 = func_02022cc8(v2);
            func_020e74d8((struct Unk020e74d8 *) a0, v1->mUnk_00, v3, v4,
                          (s16) v6 * (s16) 0x3c + (func_0202816c(v2) + 0x90) + 0x12);
        } else {
            v7 = func_0203b8e8(a0->mUnk_24, a0->mUnk_26 & 0xff);
            v8 = v1->mUnk_00;
            switch (v8) {
                case 0:
                    func_020f8b98();
                    break;
                case 1:
                    if (*v7 == a0->mUnk_3e) {
                        func_0210867c();
                    }
                    break;
            }
        }
        a0->mUnk_24 = v3;
        a0->mUnk_26 = v4;
    }
    v9 = v1->mUnk_00;
    v10 = 0;
    switch (v9) {
        case 0:
            if (a0->mUnk_22 >= a0->mUnk_2c) {
                v10 = 1;
            }
            break;
        case 1:
            if (a0->mUnk_28 >= a0->mUnk_3c) {
                v10 = 1;
            }
            break;
    }
    a0->mUnk_02 = a0->mUnk_02 - 1;
    if (a0->mUnk_02 > 0 && v10 == 0) {
        return;
    }
    if (v10 != 0) {
        func_020f8c04();
    }
    v11 = v1->mUnk_00;
    switch (v11) {
        case 0:
            func_020e7324(a0, v1->mUnk_04);
            break;
        case 1:
            func_020e70f8(a0, v1->mUnk_04);
            break;
        case 2:
            func_020e6fb0(a0);
            break;
    }
    a0->mUnk_20 = a0->mUnk_20 + 1;
    if (a0->mUnk_20 >= 5) {
        a0->mUnk_04 = 0x806;
        a0->mUnk_06 = 0;
    } else {
        a0->mUnk_04 = 0x804;
        a0->mUnk_06 = 0;
    }
}

static inline s16 func_020e6cb4_inline(s16 *a0) {
    s16 v2;
    s16 v1;

    v1 = 0;
    for (v2 = 0; v2 < 5; v2++) {
        v1 += a0[v2];
    }
    return v1;
}

// non-matching: regs: the asrs, movmi and add at +0x64: r4 vs r6
s32 func_020e6cb4(struct Unk020e6a44Y *a0) {
    s16 v3;
    s16 v1;
    s16 v2;

    v1 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v3 = func_020e6cb4_inline(a0->mUnk_42[v2]);
        v3 += (&a0->mUnk_60)[v2];
        if (v3 < 0) {
            v3 = 0;
        }
        v1 += v3;
    }
    return (s16) (v1 / 3);
}

// non-matching: size: 4 bytes smaller (0xc8 vs 0xcc); 14 words differ (first +0x8)
s32 func_020e6be8(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020e3a7c *v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;

    v1 = &a0->mUnk_36;
    v2 = 1;
    v3 = 0;
    v4 = 3;
    do {
        v5 = v1->mUnk_04;
        if (a1 < v5) {
            v2 = v1->mUnk_00 + 1;
            break;
        }
        if (a1 == v5) {
            v2 = v1->mUnk_00;
            v3 = 1;
            break;
        }
        v4--;
        v1--;
    } while (v4 >= 1);
    a0->mUnk_04 = v2;
    a0->mUnk_06 = 0;
    a0->mUnk_10 = a1;
    a0->mUnk_12 = a2;
    a0->mUnk_14 = a3;
    a0->mUnk_16 = a4;
    if (v2 <= 1) {
        func_020d9bb0((struct Unk020d9bb0X *) a0, v2, a1, 0, v3);
    } else if (v2 < 4) {
        func_020d9b88(a0, v2, a1, 0);
    }
    return v2;
}

// non-matching: size: 24 bytes larger (0x1bc vs 0x1a4); 69 words differ (first +0x8)
void func_020e6a44(struct Unk020e6a44Y *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    struct Unk020e6a44Z *v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s16 v16;
    s32 v17;
    s16 v18;

    v1 = (0x2710 - func_02027f68(func_01ffdb08(data_02159e7c->mUnk_0e), 7)) * 0xa;
    v2 = 0;
    do {
        v3 = 0x1f4;
        if (v2 >= 2) {
            v3 = 0xfa;
        }
        v4 = v1 / v3;
        v5 = v2 + 1;
        if (v4 < 0) {
            v4 = 0;
        }
        v6 = &a0->mUnk_00[v2];
        v2 = v5;
        *(u16 *) ((u8 *) v6 + 0x60) = -v4;
    } while (v2 < 3);
    v7 = 0;
    v8 = 0;
    do {
        v9 = v7 + *(s16 *) ((u8 *) a0 + (v8 << 1) + 0x42) << 0x10;
        v8++;
        v7 = v9 >> 0x10;
    } while (v8 < 5);
    v10 = 0;
    v11 = 0;
    v12 = v7 + a0->mUnk_60;
    if (v12 < 0) {
        v12 = 0;
    }
    do {
        v13 = v10 + *(s16 *) ((u8 *) a0 + (v11 << 1) + 0x4c) << 0x10;
        v11++;
        v10 = v13 >> 0x10;
    } while (v11 < 5);
    v14 = 0;
    v15 = 0;
    v16 = v10 + a0->mUnk_62;
    if (v16 < 0) {
        v16 = 0;
    }
    do {
        v17 = v14 + *(s16 *) ((u8 *) a0 + (v15 << 1) + 0x56) << 0x10;
        v15++;
        v14 = v17 >> 0x10;
    } while (v15 < 5);
    v18 = v14 + a0->mUnk_64;
    if (v18 < 0) {
        v18 = 0;
    }
    func_020e6be8(a0->mUnk_1c, func_020e6cb4(a0), v12, v16, v18);
    func_020e198c(a0, a0->mUnk_1c);
    a0->mUnk_04 = 0x807;
    a0->mUnk_06 = 0;
}

// non-matching: size: 4 bytes smaller (0x25c vs 0x260); 23 words differ (first +0x14)
void func_020e67e4(struct Unk020e67e4 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    void *v4;

    v1 = a0->mUnk_04;
    if (v1 <= 0) {
        if (v1 != 0) {
            return;
        }
        if (func_02003a00() != 0) {
            a0->mUnk_04 = 0x800;
            a0->mUnk_06 = 0;
        }
        return;
    }
    v2 = v1 - 0x800;
    switch (v2) {
        case 0:
            if (func_020f9070() == 0) {
                return;
            }
            a0->mUnk_04 = 0x801;
            a0->mUnk_06 = 0;
            func_020f9034();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x3c, 0x78);
            return;
        case 1:
            a0->mUnk_08 = a0->mUnk_08 - 1;
            if (a0->mUnk_08 <= 0) {
                a0->mUnk_04 = 0x802;
                a0->mUnk_06 = 0;
            }
            return;
        case 2:
            if (data_0215a008->mUnk_00 != 9) {
                return;
            }
            a0->mUnk_04 = 0x803;
            a0->mUnk_06 = 0;
            v3 = data_02159e94;
            v3->mUnk_20 = v3->mUnk_20 | 2;
            func_020a5c0c(data_02159e7c->mUnk_0e);
            func_020e76f8(a0);
            return;
        case 3:
            func_020e6d60(a0);
            return;
        case 4:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 < 0x78) {
                return;
            }
            v4 = func_01ffdb08(data_02159e7c->mUnk_0e);
            a0->mUnk_04 = 0x805;
            a0->mUnk_06 = 0;
            func_020f8b08();
            func_02029008(v4, 0x4c, 1);
            return;
        case 5:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 < 0xb4) {
                return;
            }
            a0->mUnk_04 = 0x803;
            a0->mUnk_06 = 0;
            func_020e76f8(a0);
            return;
        case 6:
            func_020e6a44((struct Unk020e6a44Y *) a0);
            return;
        case 7:
            if (func_020f8ae8() != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
        default:
            return;
    }
}
