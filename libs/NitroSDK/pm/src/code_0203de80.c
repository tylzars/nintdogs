#include "code_0203de80.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02038ce8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_02094890.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_02115084.h"

static inline struct Unk02027f7c *func_0203de80_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

void func_0203e6b8(struct Unk02027f7c *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    struct Unk02027f7c *v4;
    s16 v5;
    struct Unk02027f7cD *v6;
    struct Unk02027f7cC *v8;
    struct Unk0214d750B *v9;
    struct Unk020070b0 *v10;
    struct Unk020070b0B *v11;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 0xa) {
        return;
    }
    if (v1 == 0xc) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = func_0203de80_inline(v2);
        if (v2 != a0->mUnk_88 && v4 != 0) {
            v5 = 0;
            v6 = a0->mUnk_9e8->mUnk_650;
            do {
                if (v6 != 0) {
                    v8 = &v4->mUnk_9e8->mUnk_640;
                    if (v6->mUnk_00 == v4->mUnk_9e8->mUnk_640.mUnk_00 && v6->mUnk_04 == v8->mUnk_04 &&
                        v6->mUnk_08 == v8->mUnk_08 && v6->mUnk_0a == v8->mUnk_0a) {
                        v9 = data_0214d750;
                        v6->mUnk_15 = v9->mUnk_1c.mUnk_00;
                        v10 = &v9->mUnk_1c;
                        v6->mUnk_14 = v10->mUnk_04;
                        v6->mUnk_13 = v10->mUnk_08;
                        v11 = &v9->mUnk_2c;
                        v6->mUnk_12 = v9->mUnk_2c.mUnk_00;
                        v6->mUnk_11 = v11->mUnk_04;
                        v6->mUnk_10 = v11->mUnk_08;
                        v6->mUnk_16 = v3;
                        v6->mUnk_17 = v3;
                        v6->mUnk_0e = a0->mUnk_132[v2];
                        a0->mUnk_d2 = 1;
                        break;
                    }
                }
                v5++;
                v6++;
            } while (v5 < 0x10);
        }
        v2++;
    } while (v2 < 3);
}

void func_0203e5f0(struct Unk0203e5f0 *a0) {
    s8 v1;
    struct Unk020c8068 *v2;
    s32 v3;

    v1 = 0;
    v2 = data_0214da84->mUnk_48[a0->mUnk_88];
    v3 = 0;
    do {
        if (a0->mUnk_ba[v1] != 0) {
            func_020c7a6c(v2, v1);
            a0->mUnk_ba[v1] = v3;
        }
        if (a0->mUnk_c2[v1] == 1) {
            data_0214da84->mUnk_11 = a0->mUnk_88;
            data_0214da84->mUnk_12 = v1;
        }
        v1++;
    } while (v1 < 4);
    if (func_021156d0() != 0) {
        func_02115428(a0->mUnk_88);
    }
    func_02094e54(a0->mUnk_88, 0);
    func_02089e1c(&a0->mUnk_95c);
}

void func_0203e5e8(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_ea = a1;
}

void func_0203e5ac(struct Unk0202644c *a0, s32 a1, s32 a2) {
    a0->mUnk_152[a1] = (s16) a2;
    switch (a1) {
        default:
            return;
        case 0:
            a0->mUnk_148 = a2;
            return;
        case 2:
            if (a2 >= 0x14) {
                a0->mUnk_14c = a2;
            }
            return;
    }
}

void func_0203e3b4(struct Unk0203e1d4 *a0) {
    s32 v1;
    struct Unk02027f7c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    Vec3 *v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = a0->mUnk_88;
    v2 = func_0203de80_inline(v1);
    if (v2 != 0 && (v3 = v2->mUnk_ea) != 0x47a && v3 != 0x47f) {
        v4 = 0;
        a0->mUnk_20 &= ~1;
        v5 = v2->mUnk_9e8->mUnk_08;
        v7 = (s32) (((s64) v5 * 0xb54 + 0x800) >> 12);
        a0->mUnk_24.x = v7;
        a0->mUnk_24.y = v7;
        a0->mUnk_24.z = v7;
        if (v2->mUnk_9e != 0 || v2->mUnk_460 < 0x1000) {
            v4 = 1;
        }
        if (v4 != 0) {
            v8 = &b36;
            b24.x = 0;
            b24.y = 0x1000;
            b24.z = 0;
            *v8 = *(Vec3 *) &v2->mUnk_1a4;
            VEC_CrossProduct(&b24, v8, &b12);
            func_01ff8980((struct Unk01ff8980 *) &b12);
            VEC_CrossProduct(&b12, &b24, &b36);
            a0->mUnk_3c.mRows[0].x = b12.x;
            a0->mUnk_3c.mRows[0].y = b12.y;
            a0->mUnk_3c.mRows[0].z = b12.z;
            a0->mUnk_3c.mRows[1].x = b24.x;
            a0->mUnk_3c.mRows[1].y = b24.y;
            a0->mUnk_3c.mRows[1].z = b24.z;
            a0->mUnk_3c.mRows[2].x = b36.x;
            a0->mUnk_3c.mRows[2].y = b36.y;
            a0->mUnk_3c.mRows[2].z = b36.z;
        } else {
            a0->mUnk_3c = v2->mUnk_3c;
        }
        v9 = &a0->mUnk_30;
        *v9 = v2->mUnk_33c;
        v10 = &b0;
        *v10 = v2->mUnk_934;
        VEC_Add(v9, v10, v9);
        a0->mUnk_30.y = v2->mUnk_918;
    } else {
        a0->mUnk_20 |= 1;
    }
    func_01ffe160(a0);
}

// non-matching: regs: 17 words differ (first +0x20)
void func_0203e1d4(struct Unk0203e1d4 *a0) {
    s32 v1;
    struct Unk02027f7c *v2;
    s32 v3;
    struct Unk020c95fcV *v4;
    MtxFx43 *v5;
    MtxFx43 *v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 *v9;
    s32 v10;
    Vec3 b0;
    Vec3 b12;

    v1 = a0->mUnk_88;
    v2 = func_0203de80_inline(v1);
    if (v2 != 0) {
        v3 = a0->mUnk_8a;
        a0->mUnk_8a = v2->mUnk_9d;
        if (a0->mUnk_8a != 0) {
            v4 = a0->mUnk_74;
            a0->mUnk_20 &= ~1;
            a0->mUnk_24 = data_0213aa4c[v2->mUnk_9e8->mUnk_00].mUnk_00;
            func_020271d8((s32) v2, &a0->mUnk_3c, 0x11);
            v5 = &a0->mUnk_3c;
            func_01ff810c(v5, &v2->mUnk_1e0, v5);
            v6 = &a0->mUnk_3c;
            func_01ff810c(&a0->mUnk_8c[a0->mUnk_88], v6, v6);
            v7 = &b12;
            *v7 = data_0213aa58[v2->mUnk_9e8->mUnk_00].mUnk_00;
            func_01ff8058(v7, &a0->mUnk_3c, &a0->mUnk_30);
            a0->mUnk_3c.mRows[3].x = 0;
            a0->mUnk_3c.mRows[3].y = 0;
            a0->mUnk_3c.mRows[3].z = 0;
            v8 = &b0;
            *v8 = v2->mUnk_934;
            v9 = &a0->mUnk_30;
            VEC_Add(v9, v8, v9);
            v10 = a0->mUnk_8a;
            if (v10 != v3) {
                func_020c95fc(v4, func_020c6ea0(data_02139ccc[v10]));
                v4->mUnk_1c = 0;
                v4->mUnk_14 = 0;
                v4->mUnk_04 = 0;
                v4->mUnk_06 = 5;
            }
            v4->mUnk_20 = v2->mUnk_150 << 0xc;
        } else {
            a0->mUnk_88 = -1;
            a0->mUnk_8a = 0;
            a0->mUnk_20 |= 1;
        }
    } else {
        a0->mUnk_88 = -1;
        a0->mUnk_8a = 0;
        a0->mUnk_20 |= 1;
    }
    func_01ffe160(a0);
}

// non-matching: size, frame: 8 bytes larger (0xa4 vs 0x9c); 25 words differ
void func_0203e138(struct Unk0203e1d4 *a0, s32 a1) {
    s32 v1;
    struct Unk0214da84 *v2;
    s8 v3;
    struct Unk02027f7c *v4;

    if (a0->mUnk_88 != -1) {
        return;
    }
    v1 = 1;
    v2 = data_0214da84;
    v3 = 0;
    do {
        v4 = (v3 >= 0 && v3 < 3) ? v2->mUnk_54[v3] : 0;
        if (v4 == 0) {
            v1 = 1;
            break;
        }
        v3++;
        if (v4->mUnk_9e8->mUnk_06 != -1) {
            v1 = 0;
        }
    } while (v3 < 3);
    if (v1 != 0) {
        a0->mUnk_88 = a1;
        a0->mUnk_8a = 0;
    }
}

// non-matching: size: 4 bytes larger (0x19c vs 0x198); 58 words differ
void func_0203dfa0(struct Unk02025bfc *a0, s32 a1) {
    s32 v17;
    s32 v16;
    s32 v15;
    u8 *v14;
    s32 v13;
    s32 v12;
    s32 v11;
    struct Unk02025bfcB *v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    u8 *v5;
    s32 v4;
    u8 *v3;
    s32 v2;
    s8 *v1;
    struct Unk02139a3c b0;

    v1 = b0.mUnk_00;
    v2 = data_02139a3c.mUnk_00[1];
    v1[0] = data_02139a3c.mUnk_00[0];
    v1[1] = v2;
    if ((a1 << 1) + 1 != a0->mUnk_9e8->mUnk_72) {
        return;
    }
    v3 = &a0->mUnk_d2;
    *v3 = 1;
    v4 = a1 + 5 << 0x10;
    v5 = a0->mUnk_9e8->mUnk_10;
    v5[v4 >> 0x10] = v5[v4 >> 0x10] + 1;
    v6 = v1[a1];
    v7 = a0->mUnk_9e8->mUnk_10[v4 >> 0x10];
    if (v7 < v6) {
        return;
    }
    *v3 = 1;
    v8 = 0;
    a0->mUnk_9e8->mUnk_72 = (a1 << 1) + 2;
    v9 = 0;
    v10 = a0->mUnk_9e8;
    for (v11 = 0; v11 < 5; v11 = v12 >> 0x18) {
        v13 = v10->mUnk_50[(s16) v11];
        if (v9 <= v13) {
            v9 = v13;
        }
        v12 = v11 + 1 << 0x18;
        if (v9 <= v13) {
            v8 = v11;
        }
    }
    a0->mUnk_8e = v8;
    v14 = &a0->mUnk_8d;
    *v14 = a0->mUnk_8e;
    v15 = a0->mUnk_9e8->mUnk_72;
    switch (v15) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
        case 4:
            v16 = a0->mUnk_8e;
            if (v16 != 3 && v16 != 4) {
                *v14 = 6;
                return;
            }
            a0->mUnk_8d = 8;
            return;
        default:
            return;
    }
    v17 = a0->mUnk_8e;
    if (v17 != 3 && v17 != 4) {
        *v14 = 5;
        return;
    }
    a0->mUnk_8d = 7;
}

void func_0203df68(struct Unk02028ec4 *a0, s32 a1) {
    if (a1 < 0) {
        return;
    }
    if (a1 >= 0x14) {
        return;
    }
    a0->mUnk_a3 = 1;
    a0->mUnk_f8 = a1;
    a0->mUnk_118 = 0xb4;
    a0->mUnk_11e = 0;
}

static inline struct Unk02027f7c *func_0203de80_inline2(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk02027f7c *v2;

    for (v1 = 0; v1 < 3; v1++) {
        if (v1 != a0->mUnk_88) {
            v2 = func_0203de80_inline(v1);
            if (v2) {
                return v2;
            }
        }
    }
    return 0;
}

static inline void func_0203de80_inline3(struct Unk02027f7c *a0, s16 a1) {
    a0->mUnk_d2 = 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 > 0x2710) {
        a1 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[6] = a1;
}

void func_0203de80(struct Unk02029144 *a0) {
    struct Unk02027f7c *v1;

    v1 = (struct Unk02027f7c *) a0;
    if (func_0203de80_inline2(v1)) {
        func_0203de80_inline3(v1, 0);
    } else {
        func_0203de80_inline3(v1, data_02139bbc[v1->mUnk_8d] >> 1);
    }
}
