#include "main/code_020cbf5c.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0205ece8.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cad58.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"

const s16 data_02130da4[12] = {1, 3, 3, 2, 2, 1, 1, 1, 1, 1, 1, 0};

struct Unk020cc510 *func_020cc510(struct Unk020cbf5c *a0, struct Unk020cb9f8B *a1) {
    struct Unk020cc510 *v5;
    s32 v3;
    struct Unk020cc510 *v2;
    s32 v1;
    struct Unk020cc510 *v4;

    v1 = a0->mUnk_18;
    v1 = (s16) v1;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = a0->mUnk_25c;
        do {
            if (v4->mUnk_00 == a1) {
                v2 = v4;
                break;
            }
            v3++;
            v4++;
        } while (v3 < v1);
    }
    if (!v2) {
        v5 = a0->mUnk_25c;
        v5[v1].mUnk_00 = a1;
        v2 = &v5[v1];
        v2->mUnk_04 = 0;
        a0->mUnk_18 = a0->mUnk_18 + 1;
    }
    return v2;
}

s32 func_020cc404(struct Unk020cbf5c *a0, u16 a1) {
    struct Unk020cc510 *v2;
    s32 v1;
    u16 i;
    u16 v3;
    u16 v4;
    s32 v5;

    v1 = 0xffff;
    v2 = func_020cc510(a0, a0->mUnk_30);
    v3 = 0;
    for (i = 0; i < a1; i++) {
        if ((v2->mUnk_04 & (1 << i)) == 0) {
            v3++;
        }
    }
    if (v3 == 0) {
        v2->mUnk_04 = 0;
        v3 = a1;
    }
    v5 = a0->mUnk_40 * 0x10dcd + 1;
    a0->mUnk_40 = v5;
    v4 = (u32) (v3 * (u16) v5) >> 0x10;
    v3 = 0;
    for (i = 0; i < a1; i++) {
        if ((v2->mUnk_04 & (1 << i)) == 0) {
            if (v3 == v4) {
                v1 = i;
                v2->mUnk_04 |= 1 << i;
                break;
            }
            v3++;
        }
    }
    return v1;
}

static inline void func_020cc168_inline(struct Unk020cbf5c *a0) {
    s32 i;
    u32 j;

    a0->mUnk_08 = 0;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4[5];
    for (i = 0; i < a0->mUnk_58; i++) {
        a0->mUnk_5a[i] = 0;
    }
    a0->mUnk_58 = 0;
    a0->mUnk_34 = 0;
    for (j = 0; j < 2; j++) {
        a0->mUnk_38[j] = 0;
    }
}

void func_020cc288(struct Unk020cbf5c *a0) {
    struct Unk020cb9f8B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v6;
    u16 v7;
    struct Unk020cb9f8 *v8;
    s32 v12;

    v1 = a0->mUnk_30;
    v2 = 0xffff;
    v3 = v1->mUnk_04;
    v4 = v1->mUnk_01;
    switch (v3) {
        case 2:
        case 3:
            v2 = (u16) a0->mUnk_48;
            break;
        case 1:
            v6 = 0;
            v8 = a0->mUnk_2c;
            for (v7 = 0; v7 < v4; v7++) {
                if (v8->mUnk_1c[v1->mUnk_06 + v7] == v2) {
                    break;
                }
                v6++;
            }
            v2 = func_020cc404(a0, v6);
            break;
        default:
            if (a0->mUnk_24 != 0) {
                v2 = a0->mUnk_24(a0, v3, v4);
            }
            break;
    }
    if (v2 == 0xffff) {
        return;
    }
    v8 = a0->mUnk_2c;
    v12 = v8->mUnk_1c[v1->mUnk_06 + v2];
    if (v12 != 0xffff) {
        a0->mUnk_30 = func_020cb9f8(v8, v12);
        func_020cc168_inline(a0);
    } else {
        a0->mUnk_00 = 2;
    }
}

void func_020cc168(struct Unk020cbf5c *a0) {
    struct Unk020cb9f8B *v1;
    s32 v2;
    struct Unk020cb9f8 *v3;
    s32 v4;

    v1 = a0->mUnk_30;
    v2 = v1->mUnk_01;
    switch (v2) {
        case 0:
            a0->mUnk_02 = 6;
            break;
        case 1:
            a0->mUnk_02 = 0xb;
            break;
        case 2:
            a0->mUnk_02 = 8;
            break;
        case 3:
            a0->mUnk_02 = 0xc;
            a0->mUnk_16 = v1->mUnk_04;
            break;
    }
    v3 = a0->mUnk_2c;
    v4 = v3->mUnk_1c[v1->mUnk_02];
    if (v4 != 0xffff) {
        a0->mUnk_30 = func_020cb9f8(v3, v4);
        func_020cc168_inline(a0);
    } else {
        a0->mUnk_00 = 2;
    }
}

s32 func_020cbf5c(struct Unk020cbf5c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    a0->mUnk_02 = v1;
    v2 = a0->mUnk_0e;
    if (v2 > 0) {
        a0->mUnk_0e = v2 - 1;
    }
    v3 = a0->mUnk_00;
    switch (v3) {
        case 1:
            v1 = 0;
            v4 = a0->mUnk_30->mUnk_00;
            switch (v4) {
                case 1:
                    v1 = func_020cc580(a0);
                    break;
                case 2:
                    func_020cc288(a0);
                    break;
                case 3:
                    func_020cc168(a0);
                    break;
            }
            break;
        case 3:
            if (a0->mUnk_44 != 0) {
                a0->mUnk_00 = 1;
                v5 = 0;
                a0->mUnk_08 = a0->mUnk_08 & ~1;
                a0->mUnk_08 = a0->mUnk_08 & ~2;
                a0->mUnk_02 = 2;
                if (a0->mUnk_58 > 0) {
                    v6 = 0;
                    do {
                        a0->mUnk_5a[v5] = v6;
                        v5++;
                    } while (v5 < a0->mUnk_58);
                }
                a0->mUnk_58 = 0;
                a0->mUnk_04 = data_02130da4[5];
            }
            break;
        case 4:
            a0->mUnk_0a = a0->mUnk_0a - 1;
            if (a0->mUnk_0a <= 0) {
                a0->mUnk_00 = 1;
            }
            break;
        case 5:
            if (a0->mUnk_48 >= 0) {
                a0->mUnk_00 = 1;
            }
            break;
        case 6:
            a0->mUnk_0a = a0->mUnk_0a - 1;
            if (a0->mUnk_0a <= 0) {
                a0->mUnk_00 = 1;
                a0->mUnk_1a = 0;
            }
            break;
        case 7:
            a0->mUnk_0a = a0->mUnk_0a - 1;
            if (a0->mUnk_0a <= 0) {
                a0->mUnk_00 = 1;
                v7 = 0;
                a0->mUnk_08 = v7;
                a0->mUnk_1a = 1;
                a0->mUnk_0c = 0x1e;
                a0->mUnk_04 = data_02130da4[5];
                a0->mUnk_02 = 2;
                if (a0->mUnk_58 > 0) {
                    v8 = 0;
                    do {
                        a0->mUnk_5a[v7] = v8;
                        v7++;
                    } while (v7 < a0->mUnk_58);
                }
                a0->mUnk_58 = 0;
            }
            break;
    }
    a0->mUnk_44 = 0;
    return v1;
}
