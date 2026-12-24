#include "itcm/code_01ffde40.h"
#include "code_02008d74.h"
#include "code_02006724.h"
#include "code_02026bfc.h"
#include "code_02041bfc.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02074848.h"
#include "code_020748c0.h"
#include "code_02077618.h"
#include "code_0207782c.h"
#include "code_020780c4.h"
#include "code_02087e70.h"
#include "code_0209b160.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020042d8.h"
#include "code_020a7924.h"
#include "main/code_020c729c.h"
#include "main/code_020c9720.h"

static inline void func_01ffe4a0_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

// non-matching: frame, regs, order: the pool ldr at +0xd0 vs ldr of sp+40 at +0xd0
void func_01ffe4a0(const MtxFx43 *a0, struct Unk01ffde40C *a1, struct Unk01ffde40C *a2, s32 a3) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx33 v4;
    Vec3 v5;
    s64 v6;

    func_01ffe4a0_inline(&v1, a0->mRows[0].x, a0->mRows[0].y, a0->mRows[0].z);
    func_01ffe4a0_inline(&v2, a1->mUnk_28.mRows[0].x, a1->mUnk_28.mRows[0].y, a1->mUnk_28.mRows[0].z);
    VEC_Subtract(&v2, &v1, &v3);
    func_01ff832c(a3, &v3, &v1, &v4.mRows[0]);
    func_01ffe4a0_inline(&v1, a0->mRows[1].x, a0->mRows[1].y, a0->mRows[1].z);
    func_01ffe4a0_inline(&v2, a1->mUnk_28.mRows[1].x, a1->mUnk_28.mRows[1].y, a1->mUnk_28.mRows[1].z);
    VEC_Subtract(&v2, &v1, &v3);
    func_01ff832c(a3, &v3, &v1, &v4.mRows[1]);
    VEC_CrossProduct(&v4.mRows[0], &v4.mRows[1], &v4.mRows[2]);
    v6 = *(s64 *) &data_02124d24;
    if ((s64) v4.mRows[0].x * v4.mRows[0].x + (s64) v4.mRows[0].y * v4.mRows[0].y +
            (s64) v4.mRows[0].z * v4.mRows[0].z >=
        v6) {
        func_02006a20(&v4.mRows[0], &v4.mRows[0]);
    }
    if ((s64) v4.mRows[2].x * v4.mRows[2].x + (s64) v4.mRows[2].y * v4.mRows[2].y +
            (s64) v4.mRows[2].z * v4.mRows[2].z >=
        v6) {
        func_02006a20(&v4.mRows[2], &v4.mRows[2]);
    }
    VEC_CrossProduct(&v4.mRows[2], &v4.mRows[0], &v4.mRows[1]);
    v1 = a0->mRows[3];
    v2 = a1->mUnk_4c;
    VEC_Subtract(&v2, &v1, &v3);
    func_01ff832c(a3, &v3, &v1, &v5);
    a2->mUnk_28.mRows[0].x = v4.mRows[0].x;
    a2->mUnk_28.mRows[0].y = v4.mRows[0].y;
    a2->mUnk_28.mRows[0].z = v4.mRows[0].z;
    a2->mUnk_28.mRows[1].x = v4.mRows[1].x;
    a2->mUnk_28.mRows[1].y = v4.mRows[1].y;
    a2->mUnk_28.mRows[1].z = v4.mRows[1].z;
    a2->mUnk_28.mRows[2].x = v4.mRows[2].x;
    a2->mUnk_28.mRows[2].y = v4.mRows[2].y;
    a2->mUnk_28.mRows[2].z = v4.mRows[2].z;
    a2->mUnk_4c = v5;
}

s32 func_01ffe3b8(struct Unk01ffde40C *a0, struct Unk01ffde40D *a1, s32 a2) {
    vu32 v1;
    u16 v2;

    v1 = 0;
    MIi_CpuClearFast(v1, a0, sizeof(struct Unk01ffde40C));
    a0->mUnk_00 = 0xffffffff;
    do {
        v2 = a1->mUnk_1a[a2];
        if (v2 & 0x100) {
            a1->mUnk_0c(a0, a1, v2 & 0xff);
            if (a0->mUnk_00 & 1) {
                a0->mUnk_04.x = 0x1000;
                a0->mUnk_04.y = 0x1000;
                a0->mUnk_04.z = 0x1000;
            }
            if (a0->mUnk_00 & 8) {
                a0->mUnk_10.x = 0x1000;
                a0->mUnk_10.y = 0x1000;
                a0->mUnk_10.z = 0x1000;
            }
            if (a0->mUnk_00 & 0x10) {
                a0->mUnk_1c.x = 0x1000;
                a0->mUnk_1c.y = 0x1000;
                a0->mUnk_1c.z = 0x1000;
            }
            if (a0->mUnk_00 & 2) {
                a0->mUnk_28.mRows[0].x = 0x1000;
                a0->mUnk_28.mRows[1].y = 0x1000;
                a0->mUnk_28.mRows[2].z = 0x1000;
            }
            return 1;
        }
        a1 = a1->mUnk_10;
    } while (a1 != 0);
    return 1;
}

// non-matching: regs, order: the ldr of the pool word at +0x8: r3 vs r4
s32 func_01ffe32c(struct Unk01ffde40C *a0, struct Unk01ffde40D *a1, s32 a2) {
    struct Unk01ffdfe4 *v1;
    struct Unk02026bfcC *v2;
    MtxFx43 *v3;
    s32 v4;
    s32 v5;

    v1 = data_027c0b64->mUnk_1c;
    v2 = v1->mUnk_5c[a2].mUnk_04;
    v3 = &v1->mUnk_60[a2];
    v4 = v2->mUnk_08;
    v5 = func_01ffe3b8(a0, a1, a2);
    if (v4 < 0x1000) {
        func_01ffe4a0(v3, a0, a0, v4);
    }
    MI_Copy36B(&a0->mUnk_28, v3);
    v3->mRows[3] = a0->mUnk_4c;
    return v5;
}

void func_01ffe160(void *a0) {
    s16 v10;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02027418 *v1;
    struct Unk01ffe160G *v2;
    struct Unk01ffe160F *v3;
    struct Unk01ffe160H *v4;
    struct Unk01ffe160E *v5;
    s32 v9;

    v1 = a0;
    data_027c0b64 = v1;
    if (v1->mUnk_70 > 0) {
        for (v6 = 0; v6 < v1->mUnk_70; v6++) {
            v2 = &v1->mUnk_7c->mUnk_00[v6];
            func_020c9820(v2);
            if (v2->mUnk_18 != 0) {
                *v2->mUnk_18 = v2->mUnk_0c;
            }
        }
    }
    if (v1->mUnk_6e > 0) {
        for (v7 = 0; v7 < v1->mUnk_6e; v7++) {
            v3 = &v1->mUnk_78->mUnk_00[v7];
            func_020c9820(v3);
            if (v3->mUnk_18 != 0) {
                *v3->mUnk_18 = v3->mUnk_0c;
            }
        }
    }
    if (v1->mUnk_72 > 0) {
        for (v8 = 0; v8 < v1->mUnk_72; v8++) {
            v4 = &v1->mUnk_80->mUnk_00[v8];
            func_020c9820(v4);
            if (v4->mUnk_18 != 0) {
                *v4->mUnk_18 = v4->mUnk_0c;
            }
        }
    }
    if (v1->mUnk_6c > 0) {
        for (v10 = 0; v10 < v1->mUnk_6c; v10++) {
            v5 = &v1->mUnk_74->mUnk_00[v10];
            v9 = (v1->mUnk_20 & 2) ? TRUE : FALSE;
            func_020c9820(v5->mUnk_14);
            if (v9) {
                v5->mUnk_04++;
                if (v5->mUnk_04 >= v5->mUnk_06) {
                    v5->mUnk_04 = v5->mUnk_06;
                    v5->mUnk_08 = 0x1000;
                } else {
                    v5->mUnk_08 = (v5->mUnk_04 << 12) / v5->mUnk_06;
                }
            }
            if (v5->mUnk_10 != 0) {
                *v5->mUnk_10 = v5->mUnk_20;
            }
        }
    }
    data_027c0b64 = 0;
}

static inline void func_01ffdfe4_inline(struct Unk01ffdfe4B *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_24 = a1;
    a0->mUnk_28 = a2;
    a0->mUnk_2c = a3;
}

void func_01ffdfe4(void *a0) {
    struct Unk02027418 *v1;
    MtxFx33 v2;
    struct Unk01ffdfe4B v3;
    void *v4;

    v1 = a0;
    data_027c0b64 = v1;
    if (v1->mUnk_1c != 0 && !(v1->mUnk_20 & 1)) {
        MI_Copy36B(&v1->mUnk_3c, &v2);
        if (!(v1->mUnk_20 & 8)) {
            v4 = &v1->mUnk_24;
            func_020748c0(v4);
            MI_Copy36B(&v2, data_02150f14);
            NNS_G3dGlb.mUnk_fc &= ~0xa4;
            v4 = &v1->mUnk_30;
            func_020748e8(v4);
            NNS_G3dGlbPolygonAttr(15, 0, 2, v1->mUnk_22, v1->mUnk_23, 0);
            if (!(v1->mUnk_20 & 0x10)) {
                func_020749f8();
            } else {
                func_02074910();
            }
            func_020772c0(&v1->mUnk_1c->mUnk_04);
        } else {
            v4 = v1->mUnk_1c->mUnk_04.mUnk_04;
            if (NNS_G3dGlb.mUnk_fc & 1) {
                func_020749f8();
            }
            v3 = v1->mUnk_3c;
            func_01ffdfe4_inline(&v3, v1->mUnk_30, v1->mUnk_34, v1->mUnk_38);
            func_0207782c(0x17, &v3, 12);
            func_0207782c(0x1b, &v1->mUnk_24, 3);
            NNS_G3dMdlSetMdlPolygonID(v4, v1->mUnk_84, v1->mUnk_22);
            v4 = v1->mUnk_1c->mUnk_04.mUnk_04;
            NNS_G3dDraw1Mat1Shp(v4, v1->mUnk_84, v1->mUnk_86, TRUE);
        }
    }
    data_027c0b64 = 0;
}

struct Unk02159e2c *func_01ffdf78(struct Unk02159e2c *a0) {
    s32 v1;
    struct Unk01ffdf78B *v2;
    struct Unk02159e2c *v3;
    s32 v4;
    s32 v5;

    v1 = (s32) a0->mUnk_10;
    if (v1 == 0) {
        return a0;
    }
    v2 = (struct Unk01ffdf78B *) (v1);
    do {
        v3 = (struct Unk02159e2c *) (v2->mUnk_01 & 1);
        if (v3 == 0) {
            v4 = v2->mUnk_14;
            if (v4 != 0) {
                v3 = (struct Unk02159e2c *) ((s32(*)()) v4)(v2);
            }
            v5 = v2->mUnk_18;
            if (v5 != 0) {
                v3 = (struct Unk02159e2c *) ((s32(*)()) v5)(v2);
            }
        }
        v2 = (struct Unk01ffdf78B *) (v2->mUnk_0c);
    } while ((s32) v2 != v1);
    return v3;
}

s32 func_01ffde40(struct Unk020c7b00 *a0, s16 a1, s32 a2) {
    struct Unk020c7c48 *v1;
    struct Unk02158accB *v2;
    struct Unk02158accB *v4;
    s16 v3;
    s16 v5;

    v1 = &(&a0->mUnk_c0)[a1];
    v2 = 0;
    for (v3 = 0; v3 < data_02158acc->mUnk_00; v3++) {
        v4 = &data_02158acc->mUnk_04[v3];
        if (v4->mUnk_5044 == a2) {
            v2 = v4;
            break;
        }
    }
    if (v2 == 0) {
        v2 = 0;
        for (v5 = 0; v5 < data_02158acc->mUnk_00; v5++) {
            v4 = &data_02158acc->mUnk_04[v5];
            if (v4->mUnk_5046 <= 0) {
                v2 = v4;
                break;
            }
        }
        func_020c7a14(&v2->mUnk_5000, data_02158ad4[a2]);
        func_02087e80(&v2->mUnk_5000, v2, v2->mUnk_5000.mProp.w.mUnk_08 - v2->mUnk_5000.mProp.w.mUnk_04);
        v2->mUnk_5044 = a2;
    }
    v1->mUnk_02 = 1;
    v1->mUnk_04[v1->mUnk_00 ^ 1] = v2;
    v2->mUnk_5046++;
    return TRUE;
}
