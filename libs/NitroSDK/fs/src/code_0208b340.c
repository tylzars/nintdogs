#include "code_0208b340.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208b948.h"
#include "code_0208cc84.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_0209649c.h"
#include "code_02098c60.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"

s32 func_0208b908(struct Unk0208b908 *a0, s32 a1, u8 *a2) {
    if (func_020969e4() == -0xb) {
        return -1;
    }
    return func_0208fc74(a0->mUnk_0c, a1, a2);
}

s32 func_0208b8ac(struct Unk0208ad24 *a0, s32 a1, s32 a2, u8 *a3) {
    if (func_020969e4() == -0xb) {
        return -1;
    }
    return func_0208f6b0(data_02154308, a0->mUnk_0c[0], a1, a2, (struct Unk02089c24 *) a3);
}

// non-matching: size: 4 bytes larger (0x94 vs 0x90); 8 words differ (first +0x20)
s32 func_0208b81c(struct Unk0208ad24 *a0, s32 a1, u8 *a2) {
    s32 v1;
    void *v2;

    v1 = 0;
    if (func_020969e4() != -0xb) {
        v2 = data_0215430c;
        v1 = data_0215422c.mUnk_18 == 0x1f ? func_0208fb70(v2, a0->mUnk_0c[0], 9, (struct Unk02089c24 *) a2)
                                           : func_0208fb70(v2, a0->mUnk_0c[0], 8, (struct Unk02089c24 *) a2);
        NNS_SndPlayerWriteVariable(v2, 0, a1);
    }
    return v1;
}

// non-matching: size: 4 bytes larger (0x70 vs 0x6c); 5 words differ (first +0x24)
s32 func_0208b7b0(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = -1;
    if (func_020969e4() != -0xb && (v1 = func_0208b3dc((struct Unk0208ad24 *) a0, 7, a2)) != -1) {
        NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) (a0 + 0x18 + (v1 << 2)), 0, a1);
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0x1e8 vs 0x1ec); 62 words differ (first +0x4)
s32 func_0208b5c4(struct Unk0208b5c4Z *a0, s32 a1) {
    void *v11;
    s32 v10;
    s16 v9;
    s32 v8;
    u32 v7;
    s32 v6;
    u16 v5;
    s32 v4;
    s16 v3;
    s32 v2;
    s32 v1;

    v1 = data_0213cf48[a0->mUnk_24]->mUnk_02;
    if (func_0208fe1c() != 0) {
        return -1;
    }
    v2 = a0->mUnk_00;
    v3 = 0;
    if (v2 > 0) {
        v4 = a0->mUnk_04;
        do {
            v5 = 1 << v3;
            if ((v4 & v5) != 0 && a1 == a0->mUnk_12[v3] && a0->mUnk_18[v3] != 0) {
                a0->mUnk_06 = a0->mUnk_06 | v5;
                return v3;
            }
            v3++;
        } while (v3 < v2);
    }
    v6 = func_02089d60(a0);
    if (v6 != -1) {
        a0->mUnk_12[v6] = a1;
        v7 = 1 << v6 << 0x10;
        a0->mUnk_04 = a0->mUnk_04 | (v7 >> 0x10);
        a0->mUnk_06 = a0->mUnk_06 | (v7 >> 0x10);
        a0->mUnk_08 = a0->mUnk_08 | (v7 >> 0x10);
        a0->mUnk_28[v6] = 0;
        a0->mUnk_26 = a0->mUnk_26 & ~(v7 >> 0x10);
        if (a0->mUnk_0c[v6] == 0x1f && (v8 = data_02154300.mUnk_02) != 4 && v8 != 5) {
            v9 = 0;
            v10 = func_020a5d54();
            do {
                v11 = func_01ffdb08(v9);
                if (v11 != 0) {
                    if (v10 == -1) {
                        func_0209150c(v11, a1);
                    } else if (func_02027050(v11) != 0 && v10 == v9) {
                        func_0209150c(v11, a1);
                        func_02090fbc(a1, v9);
                    }
                }
                v9++;
            } while (v9 < 3);
        }
    }
    if (data_02154350.mUnk_04 == 0 && (v1 == 8 || v1 == 0x1a || v1 == 0x20)) {
        func_0208d310(v1);
    }
    return v6;
}

// non-matching: size: 276 bytes larger (0x2fc vs 0x1e8); 106 words differ (first +0x10)
s32 func_0208b3dc(struct Unk0208ad24 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk0208bad4D *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02154350 *v6;
    struct Unk02154300 *v7;
    struct Unk02070c84B **v8;

    v1 = -1;
    v2 = (*(struct Unk0213cf48 *) data_0213cf48).mUnk_00[a0->mUnk_24];
    v3 = v2->mUnk_02;
    v4 = a2;
    v5 = v2->mUnk_01;
    v6 = &data_02154350;
    v7 = &data_02154300;
    if (v3 != v1) {
        v8 = data_02154354;
        switch (v3) {
            case 8:
            case 0x1a:
            case 0x20:
                break;
            case 0x21:
                if (v4 != 0) {
                    if (!*v8) {
                        func_0208d310(0x21);
                    } else if (v6->mUnk_22 != 0x7f && v4 != 0) {
                        func_0208cfcc(0x7f, 0x1e);
                        func_0208cf44(0x100);
                    }
                    if (v5 == 0x1e) {
                        func_02091784(v4);
                    }
                    if (v5 == 0x19 && a1 == 6) {
                        v7->mUnk_24 = 1;
                        v7->mUnk_28 = v4;
                        v7->mUnk_2c = 0;
                    } else {
                        v1 = func_0208b5c4((struct Unk0208b5c4Z *) a0, a1);
                    }
                    if (v1 == -1) {
                        return -1;
                    }
                    if (v4 < 0) {
                        v4 = -v4;
                    }
                    a0->mUnk_28[v1] = v4;
                    a0->mUnk_26 = a0->mUnk_26 | (1 << v1);
                    return v1;
                }
                if (*v8 && v6->mUnk_22 != 0x40) {
                    func_0208cfcc(0x40, 0x3c);
                    func_0208cf44(0xe6);
                }
                return -1;
            default:
                if (v5 == 0x1e) {
                    func_02091784(v4);
                }
                if (v5 == 0x19 && a1 == 6) {
                    v7->mUnk_24 = 1;
                    v7->mUnk_28 = v4;
                    v7->mUnk_2c = 0;
                } else {
                    v1 = func_0208b5c4((struct Unk0208b5c4Z *) a0, a1);
                }
                if (v1 == -1) {
                    return -1;
                }
                if (v4 < 0) {
                    v4 = -v4;
                }
                a0->mUnk_28[v1] = v4;
                a0->mUnk_26 = a0->mUnk_26 | (1 << v1);
                return v1;
        }
        if ((u32) (a1 - 4) <= 1) {
            if (!*v8) {
                func_0208d310(v3);
            } else if (v6->mUnk_22 != 0x7f && v4 != 0) {
                func_0208cfcc(0x7f, 0x1e);
                func_0208cf44(0x100);
            }
        }
    }
    if (v5 == 0x1e) {
        func_02091784(v4);
    }
    if (v5 == 0x19 && a1 == 6) {
        v7->mUnk_24 = 1;
        v7->mUnk_28 = v4;
        v7->mUnk_2c = 0;
    } else {
        v1 = func_0208b5c4((struct Unk0208b5c4Z *) a0, a1);
    }
    if (v1 == -1) {
        return -1;
    }
    if (v4 < 0) {
        v4 = -v4;
    }
    a0->mUnk_28[v1] = v4;
    a0->mUnk_26 = a0->mUnk_26 | (1 << v1);
    return v1;
}

s32 func_0208b39c(struct Unk0208b39c *a0) {
    struct Unk02097a2c *v1;

    v1 = data_02154300.mUnk_10;
    if (v1 == 0) {
        return 0;
    }
    func_02089d38(a0, a0->mUnk_0c, 7);
    func_020997f0(v1);
    return 1;
}

s32 func_0208b340(struct Unk0208ad24 *a0) {
    struct Unk02097a2c *v1;

    v1 = data_02154300.mUnk_10;
    if (v1 == 0) {
        return 0;
    }
    func_020997dc();
    func_02099670(v1, 0x5a, 0);
    func_0208b9c8((struct Unk0208b9c8Z *) a0, 7);
    return 1;
}
