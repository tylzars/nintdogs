#include "main/code_02110abc.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206810c.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "itcm/code_01ff8058.h"

const s32 data_02131694[7] = {0, 1, 1, 1, 1, 1, 0};
const s32 data_021316b0[7] = {0, 0x1000, 0x1000, 0x1000, 0x1000, 0x2000, 0};

static inline void func_02110abc_inline(Vec3 *v1, s32 a0, s32 a1, s32 a2) {
    v1->x = a0;
    v1->y = a1;
    v1->z = a2;
}

static inline s32 func_02110abc_inline2(Vec3 *v1) {
    if (v1->x > 0x28) {
        return 1;
    }
    if (v1->x < -0x28) {
        return 1;
    }
    if (v1->y > 0x28) {
        return 1;
    }
    if (v1->y < -0x28) {
        return 1;
    }
    if (v1->z > 0x28) {
        return 1;
    }
    if (v1->z < -0x28) {
        return 1;
    }
    return 0;
}

static inline void func_02110abc_inline3(const MtxFx43 *v1, MtxFx43 *v2) {
    s32 v3;
    s32 v4;
    s32 v5;

    v3 = v1->mRows[0].y;
    v4 = v1->mRows[0].z;
    v5 = v1->mRows[1].z;
    v2->mRows[0].y = v1->mRows[1].x;
    v2->mRows[0].z = v1->mRows[2].x;
    v2->mRows[1].z = v1->mRows[2].y;
    v2->mRows[1].x = v3;
    v2->mRows[2].x = v4;
    v2->mRows[2].y = v5;
    v2->mRows[0].x = v1->mRows[0].x;
    v2->mRows[1].y = v1->mRows[1].y;
    v2->mRows[2].z = v1->mRows[2].z;
    v2->mRows[3].x = 0;
    v2->mRows[3].y = 0;
    v2->mRows[3].z = 0;
}

void func_02110abc(struct Unk02110abc *a0, MtxFx43 *a1) {
    struct Unk021249c8 *v1;
    struct Unk02110abcB *v2;
    s32 v5;
    MtxFx43 *v3;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    MtxFx43 b0;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;
    Vec3 b132;
    Vec3 b144;

    v1 = (struct Unk021249c8 *) data_027c0b64;
    v2 = (struct Unk02110abcB *) v1->mUnk_214;
    for (v6 = 0; v6 < 7; v6++) {
        if (a0->mUnk_00[1] == v2->mUnk_04[v6]) {
            v5 = v6;
        }
    }
    if (data_02131694[v5] == 0) {
        return;
    }
    v3 = &v2->mUnk_3c[v5];
    if (v2->mUnk_20[v5] == 0) {
        *v3 = *a1;
        v2->mUnk_20[v5] = 1;
        func_02110abc_inline(&b48, v3->mRows[3].x, v3->mRows[3].y, v3->mRows[3].z);
        func_01ff8058(&b48, (MtxFx43 *) &v1->mUnk_b0.mUnk_18, &b48);
        VEC_Add(&b48, (Vec3 *) &v1->mUnk_b0.mUnk_0c, &v2->mUnk_18c[v5]);
        func_02110abc_inline(&b60, a1->mRows[0].x, a1->mRows[0].y, a1->mRows[0].z);
        func_01ff8058(&b60, (MtxFx43 *) &v1->mUnk_b0.mUnk_18, &b60);
        v2->mUnk_1e0[v5].x = ROUND12((fx64) b60.x * data_021316b0[v5]);
        v2->mUnk_1e0[v5].y = ROUND12((fx64) b60.y * data_021316b0[v5]);
        v2->mUnk_1e0[v5].z = ROUND12((fx64) b60.z * data_021316b0[v5]);
        return;
    }
    func_02110abc_inline(&b48, a1->mRows[3].x, a1->mRows[3].y, a1->mRows[3].z);
    func_01ff8058(&b48, (MtxFx43 *) &v1->mUnk_b0.mUnk_18, &b48);
    VEC_Add(&b48, (Vec3 *) &v1->mUnk_b0.mUnk_0c, &b48);
    func_02110abc_inline3((MtxFx43 *) &v1->mUnk_b0.mUnk_18, &b0);
    func_02110abc_inline(&b84, v3->mRows[1].x, v3->mRows[1].y, v3->mRows[1].z);
    func_02110abc_inline(&b96, v3->mRows[2].x, v3->mRows[2].y, v3->mRows[2].z);
    VEC_Subtract(&v2->mUnk_18c[v5], &b48, &b144);
    VEC_Add(&b144, &v2->mUnk_1e0[v5], &b132);
    v2->mUnk_18c[v5] = b48;
    if (v5 != 5) {
        b132.y -= data_021316b0[v5] >> 3;
    }
    if ((s16) v1->mUnk_8c.mUnk_04 == 1 && v5 != 5) {
        v7 = b48.y + b132.y;
        if (v7 < 0) {
            v7 = -v7;
            b132.y += v7;
            if ((b132.x > 0 ? b132.x : -b132.x) < 0x29) {
                b132.x = 0x29;
            } else if (b132.x > 0) {
                b132.x += v7;
            } else {
                b132.x -= v7;
            }
            if ((b132.z > 0 ? b132.z : -b132.z) < 0x29) {
                b132.z = 0x29;
            } else if (b132.z > 0) {
                b132.z += v7;
            } else {
                b132.z -= v7;
            }
        }
    }
    func_01ff8058(&b132, &b0, &b72);
    if (v5 >= 1 && v5 <= 4) {
        s32 v10;
        s32 v11;

        v11 = data_021316b0[v5];
        v10 = v11 >> 1;
        if (b72.y > v11 >> 3) {
            b72.y = v11 >> 3;
        }
        if (v5 == 1 || v5 == 3) {
            if (b72.x < -v10) {
                b72.x = -v10;
            }
        } else {
            if (b72.x > v10) {
                b72.x = v10;
            }
        }
        func_02110abc_inline(&b120, a1->mRows[1].x, a1->mRows[1].y, a1->mRows[1].z);
        b120.x >>= 4;
        b120.y >>= 4;
        b120.z >>= 4;
        VEC_Add(&b84, &b120, &b84);
    }
    if (v5 == 5) {
        v8 = data_021316b0[v5];
        if (b72.y < -v8 >> 1) {
            b72.y = -v8 >> 1;
        }
        if (b72.y < 0) {
            b72.y = 0;
        }
        v9 = v8 >> 1;
        if (b72.x < -v9) {
            b72.x = -v9;
        }
        if (b72.x > v9) {
            b72.x = v9;
        }
        if (b72.z < 0x19a) {
            b72.z = 0x19a;
        }
        if (b84.y < 0x19a) {
            b84.y = 0x19a;
        }
        v8 >>= 4;
        func_02110abc_inline(&b108, a1->mRows[0].x, a1->mRows[0].y, a1->mRows[0].z);
        b108.x = ROUND12((fx64) b108.x * v8);
        b108.y = ROUND12((fx64) b108.y * v8);
        b108.z = ROUND12((fx64) b108.z * v8);
        func_02110abc_inline(&b120, a1->mRows[1].x, a1->mRows[1].y, a1->mRows[1].z);
        b120.x = ROUND12((fx64) b120.x * v8);
        b120.y = ROUND12((fx64) b120.y * v8);
        b120.z = ROUND12((fx64) b120.z * v8);
        VEC_Add(&b72, &b108, &b72);
        VEC_Add(&b84, &b120, &b84);
    }
    if (func_02110abc_inline2(&b72)) {
        VEC_Normalize(&b72, &b72);
    } else {
        func_02110abc_inline(&b72, v3->mRows[0].x, v3->mRows[0].y, v3->mRows[0].z);
    }
    VEC_CrossProduct(&b72, &b84, &b96);
    if (b96.x == 0 && b96.y == 0 && b96.z == 0) {
        VEC_CrossProduct(&b72, &b96, &b84);
        b84.x = -b84.x;
        b84.y = -b84.y;
        b84.z = -b84.z;
        if (b84.x == 0 && b84.y == 0 && b84.z == 0) {
            func_02110abc_inline(&b84, v3->mRows[1].x, v3->mRows[1].y, v3->mRows[1].z);
        } else {
            VEC_Normalize(&b84, &b84);
        }
        VEC_CrossProduct(&b72, &b84, &b96);
        if (b96.x == 0 && b96.y == 0 && b96.z == 0) {
            func_02110abc_inline(&b96, v3->mRows[2].x, v3->mRows[2].y, v3->mRows[2].z);
        }
    } else {
        VEC_Normalize(&b96, &b96);
        VEC_CrossProduct(&b96, &b72, &b84);
        if (b84.x == 0 && b84.y == 0 && b84.z == 0) {
            func_02110abc_inline(&b84, v3->mRows[1].x, v3->mRows[1].y, v3->mRows[1].z);
        }
    }
    a1->mRows[0].x = b72.x;
    a1->mRows[0].y = b72.y;
    a1->mRows[0].z = b72.z;
    a1->mRows[1].x = b84.x;
    a1->mRows[1].y = b84.y;
    a1->mRows[1].z = b84.z;
    a1->mRows[2].x = b96.x;
    a1->mRows[2].y = b96.y;
    a1->mRows[2].z = b96.z;
    *v3 = *a1;
    func_02110abc_inline(&b72, v3->mRows[0].x, v3->mRows[0].y, v3->mRows[0].z);
    func_01ff8058(&b72, (MtxFx43 *) &v1->mUnk_b0.mUnk_18, &b132);
    v2->mUnk_1e0[v5].x = ROUND12((fx64) b132.x * data_021316b0[v5]);
    v2->mUnk_1e0[v5].y = ROUND12((fx64) b132.y * data_021316b0[v5]);
    v2->mUnk_1e0[v5].z = ROUND12((fx64) b132.z * data_021316b0[v5]);
}
