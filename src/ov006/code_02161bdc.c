#include "ov006/code_02161bdc.h"
#include "ov006/code_021613b4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0207e0d0.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02160a3c.h"
#include "ov006/code_02161f1c.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"

void func_ov006_02161c90(struct Unkov006_02161c64 *a0) {
    struct Unkov006_02161f1c *v1;
    s32 v2;
    struct Unkov006_021640e0 *v3;
    struct Unkov006_02161f1c *v4;
    Vec3 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    Vec3 *v28;
    Vec3 *v29;
    Vec3 b16;
    Vec3 b28;
    Vec3 b40;

    v1 = a0->mUnk_2c;
    v2 = 0;
    v3 = (struct Unkov006_021640e0 *) (&data_ov006_021640e0);
    v4 = v1;
    v5 = &v1->mUnk_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v3->mUnk_00.mUnk_08;
        v9 = v3->mUnk_00.mUnk_04;
        b16.x = v3->mUnk_00.mUnk_00;
        b16.y = v9;
        b16.z = v8;
        v11 = v3->mUnk_00.mUnk_14;
        v13 = v3->mUnk_00.mUnk_10;
        v10 = v3->mUnk_00.mUnk_0c;
        b28.y = v13;
        b28.z = v11;
        b28.x = v10;
        v12 = (s64) v10 * 0x29;
        v13 = v3->mUnk_00.mUnk_20;
        v14 = v3->mUnk_00.mUnk_1c;
        b40.x = v3->mUnk_00.mUnk_18;
        b40.y = v14;
        b40.z = v13;
        v5->x = v5->x - (s32) ((v12 + 0x800) >> 12);
        v15 = b28.z;
        v16 = v5->z;
        v17 = v15 >> 0x1f;
        v18 = &b28;
        v5->z = v16 - (s32) (((s64) v15 * 0x29 + 0x800) >> 12);
        VEC_Add(v5, v18, v18);
        v19 = v5->x;
        v5->x = ((s64) v19 * 0xe66 + 0x800) >> 12;
        v20 = v5->y;
        v5->y = ((s64) v20 * 0xe66 + 0x800) >> 12;
        v21 = v5->z;
        v5->z = ((s64) v21 * 0xe66 + 0x800) >> 12;
        v22 = b28.x;
        if (v22 <= 0) {
            v22 = -v22;
        }
        if (v22 < 8) {
            v23 = v5->x;
            if (v23 <= 0) {
                v23 = -v23;
            }
            if (v23 < 8) {
                v24 = 0;
                b28.x = v24;
                v5->x = v24;
            }
        }
        v25 = b28.z;
        if (v25 <= 0) {
            v25 = -v25;
        }
        if (v25 < 8) {
            v26 = v5->z;
            if (v26 <= 0) {
                v26 = -v26;
            }
            if (v26 < 8) {
                v27 = 0;
                v5->z = v27;
                b28.z = v27;
            }
        }
        if (((v4->mUnk_00 - v2) & 0x3f) == 0) {
            v28 = &b28;
            VEC_Normalize(v28, v28);
            VEC_CrossProduct(&b28, &b40, &b16);
            v29 = &b16;
            VEC_Normalize(v29, v29);
            VEC_CrossProduct(&b16, &b28, &b40);
        }
        v2++;
        v3->mUnk_00.mUnk_00 = b16.x;
        v3->mUnk_00.mUnk_04 = b16.y;
        v5++;
        v3->mUnk_00.mUnk_08 = b16.z;
        v3->mUnk_00.mUnk_0c = b28.x;
        v3->mUnk_00.mUnk_10 = b28.y;
        v3->mUnk_00.mUnk_14 = b28.z;
        v3->mUnk_00.mUnk_18 = b40.x;
        v3->mUnk_00.mUnk_1c = b40.y;
        v3->mUnk_00.mUnk_20 = b40.z;
        v3++;
    } while (v2 < 8);
}

void func_ov006_02161c64(struct Unkov006_02161c64 *a0) {
    struct Unkov006_02161f1c *v1;

    v1 = a0->mUnk_2c;
    v1->mUnk_00 = v1->mUnk_00 + 1;
    func_ov006_02161f1c(a0);
    func_ov006_02161c90(a0);
}

void func_ov006_02161bdc(u8 **a0, struct Unkov006_021640e0B *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (*a0)[1];
    for (v2 = 0; v2 < 8; v2++) {
        if (v1 == data_ov006_021640c0[v2]) {
            a3 = v2;
        }
    }
    v3 = a1->mUnk_24.z;
    v4 = a1->mUnk_24.y;
    v5 = a1->mUnk_24.x;
    *a1 = ((struct Unkov006_021640e0B *) &data_ov006_021640e0)[a3];
    a1->mUnk_24.x = v5;
    a1->mUnk_24.y = v4;
    a1->mUnk_24.z = v3;
}
