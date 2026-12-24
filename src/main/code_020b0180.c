#include "main/code_020b0180.h"
#include "code_02006724.h"
#include "code_02066d64.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a7924.h"
#include "itcm/code_01ff8058.h"

static inline s32 func_020b0180_inline(Vec3 *v) {
    if ((s64) v->x * v->x + (s64) v->y * v->y + (s64) v->z * v->z < *(s64 *) &data_02124d24) {
        return 0;
    }
    return func_02006a20(v, v);
}

// non-matching: size, frame: sub sp #396 vs #404; str at +0x54: sp #120 vs #124; ldm/stm vs ldr/str; 24 bytes smaller
s32 func_020b0180(void *a0, void *a1, void *a2, void *a3, void *a4) {
    struct Unk020b0180 *v1 = a0;
    Vec3 *v2 = a1;
    s32 *v3 = a2;
    Vec3 *v4 = a3;
    MtxFx43 *v5 = a4;
    Vec3 b64;
    MtxFx43 b76;
    s32 i;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 b124[3];
    Vec3 b256[6];
    Vec3 b328[6];

    b64 = v1->mUnk_bc;
    b76 = v1->mUnk_c8;
    v8 = 0;
    b124[0].x = v2->x;
    b124[0].y = 0;
    b124[0].z = 0;
    b124[1].x = 0;
    b124[1].y = v2->y;
    b124[1].z = 0;
    b124[2].x = 0;
    b124[2].y = 0;
    b124[2].z = v2->z;
    v6 = -1;
    v7 = 0x3e8000;
    func_01ff8058((struct Unk0206ab00 *) &b124[0], (struct Unk01ff8058 *) &b76, (struct Unk01ff8058B *) &b256[0]);
    func_01ff8058((struct Unk0206ab00 *) &b124[1], (struct Unk01ff8058 *) &b76, (struct Unk01ff8058B *) &b256[2]);
    func_01ff8058((struct Unk0206ab00 *) &b124[2], (struct Unk01ff8058 *) &b76, (struct Unk01ff8058B *) &b256[4]);
    b256[1].x = -b256[0].x;
    b256[1].y = -b256[0].y;
    b256[1].z = -b256[0].z;
    b256[3].x = -b256[2].x;
    b256[3].y = -b256[2].y;
    b256[3].z = -b256[2].z;
    b256[5].x = -b256[4].x;
    b256[5].y = -b256[4].y;
    b256[5].z = -b256[4].z;
    if (v3 != NULL) {
        v9 = v3[0];
        b328[0].x = ROUND12((s64) b256[0].x * v9);
        b328[0].y = ROUND12((s64) b256[0].y * v9);
        b328[0].z = ROUND12((s64) b256[0].z * v9);
        v9 = v3[1];
        b328[1].x = ROUND12((s64) b256[1].x * v9);
        b328[1].y = ROUND12((s64) b256[1].y * v9);
        b328[1].z = ROUND12((s64) b256[1].z * v9);
        v9 = v3[2];
        b328[2].x = ROUND12((s64) b256[2].x * v9);
        b328[2].y = ROUND12((s64) b256[2].y * v9);
        b328[2].z = ROUND12((s64) b256[2].z * v9);
        v9 = v3[3];
        b328[3].x = ROUND12((s64) b256[3].x * v9);
        b328[3].y = ROUND12((s64) b256[3].y * v9);
        b328[3].z = ROUND12((s64) b256[3].z * v9);
        v9 = v3[4];
        b328[4].x = ROUND12((s64) b256[4].x * v9);
        b328[4].y = ROUND12((s64) b256[4].y * v9);
        b328[4].z = ROUND12((s64) b256[4].z * v9);
        v9 = v3[5];
        b328[5].x = ROUND12((s64) b256[5].x * v9);
        b328[5].y = ROUND12((s64) b256[5].y * v9);
        b328[5].z = ROUND12((s64) b256[5].z * v9);
    } else {
        v9 = func_02067ca0(v2->x, ROUND12((s64) v2->y * v2->z));
        b328[0].x = ROUND12((s64) b256[0].x * v9);
        b328[0].y = ROUND12((s64) b256[0].y * v9);
        b328[0].z = ROUND12((s64) b256[0].z * v9);
        v9 = func_02067ca0(v2->y, ROUND12((s64) v2->z * v2->x));
        b328[2].x = ROUND12((s64) b256[2].x * v9);
        b328[2].y = ROUND12((s64) b256[2].y * v9);
        b328[2].z = ROUND12((s64) b256[2].z * v9);
        v9 = func_02067ca0(v2->z, ROUND12((s64) v2->x * v2->y));
        b328[4].x = ROUND12((s64) b256[4].x * v9);
        b328[4].y = ROUND12((s64) b256[4].y * v9);
        b328[4].z = ROUND12((s64) b256[4].z * v9);
        b328[5].x = -b328[4].x;
        b328[5].y = -b328[4].y;
        b328[5].z = -b328[4].z;
        b328[1].x = -b328[0].x;
        b328[1].y = -b328[0].y;
        b328[1].z = -b328[0].z;
        b328[3].x = -b328[2].x;
        b328[3].y = -b328[2].y;
        b328[3].z = -b328[2].z;
    }
    for (i = 0; i < 6; i++) {
        if (b256[i].y < v7) {
            v7 = b256[i].y;
            if (b64.y + b256[i].y < 0) {
                v6 = i;
                v8 = -(b64.y + b256[i].y);
            }
        }
    }
    v4->y = v4->y + v8;
    if (v6 >= 0) {
        v7 = 0x2710000;
        for (i = 0; i < 6; i++) {
            if (b328[i].y < v7) {
                v6 = i;
                v7 = b328[i].y;
            }
        }
    }
    if (v6 >= 0) {
        Vec3 *v10 = &b256[v6];
        Vec3 b160 = data_0213ebe4;
        Vec3 b172 = data_0213ebf0;
        s32 v11;
        Vec3 b184[3];
        Vec3 b220[3];

        v11 = (func_02067ca0(VEC_DotProduct(v10, &b160), VEC_Mag(v10)) >> 3) + 0xcc;
        if (v11 > 0x1000) {
            v11 = 0x1000;
        }
        b184[0] = v1->mUnk_c8.mRows[0];
        b184[1] = v1->mUnk_c8.mRows[1];
        b184[2] = v1->mUnk_c8.mRows[2];
        switch (v6) {
            case 0:
                b220[0].x = b184[0].x + ROUND12((s64) v11 * (b160.x - b184[0].x));
                b220[0].y = b184[0].y + ROUND12((s64) v11 * (b160.y - b184[0].y));
                b220[0].z = b184[0].z + ROUND12((s64) v11 * (b160.z - b184[0].z));
                break;
            case 1:
                b220[0].x = b184[0].x + ROUND12((s64) v11 * (b172.x - b184[0].x));
                b220[0].y = b184[0].y + ROUND12((s64) v11 * (b172.y - b184[0].y));
                b220[0].z = b184[0].z + ROUND12((s64) v11 * (b172.z - b184[0].z));
                break;
            case 2:
                b220[1].x = b184[1].x + ROUND12((s64) v11 * (b160.x - b184[1].x));
                b220[1].y = b184[1].y + ROUND12((s64) v11 * (b160.y - b184[1].y));
                b220[1].z = b184[1].z + ROUND12((s64) v11 * (b160.z - b184[1].z));
                break;
            case 3:
                b220[1].x = b184[1].x + ROUND12((s64) v11 * (b172.x - b184[1].x));
                b220[1].y = b184[1].y + ROUND12((s64) v11 * (b172.y - b184[1].y));
                b220[1].z = b184[1].z + ROUND12((s64) v11 * (b172.z - b184[1].z));
                break;
            case 4:
                b220[2].x = b184[2].x + ROUND12((s64) v11 * (b160.x - b184[2].x));
                b220[2].y = b184[2].y + ROUND12((s64) v11 * (b160.y - b184[2].y));
                b220[2].z = b184[2].z + ROUND12((s64) v11 * (b160.z - b184[2].z));
                break;
            case 5:
                b220[2].x = b184[2].x + ROUND12((s64) v11 * (b172.x - b184[2].x));
                b220[2].y = b184[2].y + ROUND12((s64) v11 * (b172.y - b184[2].y));
                b220[2].z = b184[2].z + ROUND12((s64) v11 * (b172.z - b184[2].z));
                break;
        }
        switch (v6) {
            case 0:
            case 1:
                VEC_Normalize(&b220[0], &b220[0]);
                VEC_CrossProduct(&b220[0], &b184[1], &b220[2]);
                if (!func_020b0180_inline(&b220[2])) {
                    if (b220[0].x == 0 && b220[0].y == 0) {
                        b220[2].x = 0x1000;
                        b220[2].y = 0;
                        b220[2].z = 0;
                    } else {
                        b220[2].x = b220[0].y;
                        b220[2].y = -b220[0].x;
                        b220[2].z = 0;
                        VEC_Normalize(&b220[2], &b220[2]);
                    }
                }
                VEC_CrossProduct(&b220[2], &b220[0], &b220[1]);
                break;
            case 2:
            case 3:
                VEC_Normalize(&b220[1], &b220[1]);
                VEC_CrossProduct(&b220[1], &b184[2], &b220[0]);
                if (!func_020b0180_inline(&b220[0])) {
                    if (b220[1].x == 0 && b220[1].y == 0) {
                        b220[0].x = 0x1000;
                        b220[0].y = 0;
                        b220[0].z = 0;
                    } else {
                        b220[0].x = b220[1].y;
                        b220[0].y = -b220[1].x;
                        b220[0].z = 0;
                        VEC_Normalize(&b220[0], &b220[0]);
                    }
                }
                VEC_CrossProduct(&b220[0], &b220[1], &b220[2]);
                break;
            case 4:
            case 5:
                VEC_Normalize(&b220[2], &b220[2]);
                VEC_CrossProduct(&b220[2], &b184[0], &b220[1]);
                if (!func_020b0180_inline(&b220[1])) {
                    if (b220[2].x == 0 && b220[2].y == 0) {
                        b220[1].x = 0x1000;
                        b220[1].y = 0;
                        b220[1].z = 0;
                    } else {
                        b220[1].x = b220[2].y;
                        b220[1].y = -b220[2].x;
                        b220[1].z = 0;
                        VEC_Normalize(&b220[1], &b220[1]);
                    }
                }
                VEC_CrossProduct(&b220[1], &b220[2], &b220[0]);
                break;
        }
        v5->mRows[0].x = b220[0].x;
        v5->mRows[0].y = b220[0].y;
        v5->mRows[0].z = b220[0].z;
        v5->mRows[1].x = b220[1].x;
        v5->mRows[1].y = b220[1].y;
        v5->mRows[1].z = b220[1].z;
        v5->mRows[2].x = b220[2].x;
        v5->mRows[2].y = b220[2].y;
        v5->mRows[2].z = b220[2].z;
        v5->mRows[3].x = 0;
        v5->mRows[3].y = 0;
        v5->mRows[3].z = 0;
        return 1;
    }
    return 0;
}
