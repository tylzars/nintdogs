#include "ov006/code_02161bdc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov006/code_02162b8c.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "code_020b2a54.h"
#include "sin_cos_table.h"

char *data_ov006_02163f54 = "NAG";
u8 *data_ov006_02163f9c[8] = {(u8 *) "Bar_b1", (u8 *) "Bar_b2", (u8 *) "Bar_b3", (u8 *) "Bar_b4",
                              (u8 *) "Bar_b5", (u8 *) "Bar_b6", (u8 *) "Bar_b7", (u8 *) "Bar_b8"};

void func_ov006_021625cc(void) {}

void func_ov006_021622ec(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2) {
    struct Unkov006_02161f1cX *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 *v7;
    u8 b0[64];
    s32 b64[4];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_02161c64;
    a0->mUnk_1c = 4;
    a0->mUnk_20 = a2;
    a0->mUnk_2c = func_020038a8(a1, 0xf8);
    v1 = (struct Unkov006_02161f1cX *) a0->mUnk_2c;
    if (v1 == 0) {
        return;
    }
    func_0205ece8(b0, 0x40, "%s:Ag_Bar_b.nsbmd", data_ov006_02163f54);
    v1->mUnk_c4 = func_020caa6c(a1, 0x88, func_020ca3a8(a1, func_0207e0d0(b0)));
    func_020ca750(v1->mUnk_c4, 0x39ce);
    func_020ca78c(v1->mUnk_c4, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_c4, 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), v1->mUnk_c4);
    *(Vec3 *) &v1->mUnk_c4->mUnk_30 = a2->mUnk_08;
    *(Vec3 *) &v1->mUnk_c4->mUnk_24 = a2->mUnk_14;
    v3 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&v1->mUnk_c4->mUnk_3c, data_02124e64[v3], data_02124e64[v3 + 1]);
    v1->mUnk_c8 = v1->mUnk_c4->mUnk_3c;
    v3 = v1->mUnk_c8.mRows[0].y;
    v4 = v1->mUnk_c8.mRows[0].z;
    v5 = v1->mUnk_c8.mRows[1].z;
    v1->mUnk_c8.mRows[0].y = v1->mUnk_c8.mRows[1].x;
    v1->mUnk_c8.mRows[0].z = v1->mUnk_c8.mRows[2].x;
    v1->mUnk_c8.mRows[1].z = v1->mUnk_c8.mRows[2].y;
    v1->mUnk_c8.mRows[1].x = v3;
    v1->mUnk_c8.mRows[2].x = v4;
    v1->mUnk_c8.mRows[2].y = v5;
    for (v2 = 0; v2 < 8; v2++) {
        v6 = (v2 - 4) * 0x5666u + 0x2b33;
        v3 = a2->mUnk_04 >> 4 << 1;
        v1->mUnk_04[v2].x = (s32) (((s64) v6 * data_02124e64[v3] + 0x800) >> 12);
        v1->mUnk_04[v2].y = 0;
        v1->mUnk_04[v2].z = (s32) (((s64) v6 * data_02124e64[v3 + 1] + 0x800) >> 12);
        ((MtxFx43 *) &data_ov006_021640e0)[v2] = v1->mUnk_c4->mUnk_3c;
        v1->mUnk_64[v2].x = 0;
        v1->mUnk_64[v2].y = 0;
        v1->mUnk_64[v2].z = 0;
        v7 = (u8 *) v1->mUnk_c4->mUnk_1c->mUnk_04.mResMdl;
        b64[0] = 0;
        b64[1] = 0;
        b64[2] = 0;
        b64[3] = 0;
        func_0205ece8((u8 *) b64, 0x10, data_ov006_02163f9c[v2]);
        data_ov006_021640c0[v2] = NNS_G3dGetResDictIdxByName((void *) (v7 + 0x40), (u32 *) b64);
        func_020ca7d8((struct Unk020aaa80 *) v1->mUnk_c4, (s16) data_ov006_021640c0[v2],
                      (s32(*)()) func_ov006_02161bdc);
    }
    v1->pad_00[0] = 0;
}

static inline void func_ov006_02161f1c_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_ov006_02161f1c_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_ov006_02161f1c(struct Unkov006_02161c64 *a0) {
    struct Unkov006_02161f1cX *v2;
    void *v1;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    MtxFx43 *v12;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;

    v1 = 0;
    v2 = (struct Unkov006_02161f1cX *) a0->mUnk_2c;
    for (v3 = 0; v3 < 3; v3++) {
        if (func_01ffdb08(v3) != 0) {
            v1 = func_01ffdb08(v3);
        }
    }
    if (v1 == 0) {
        return;
    }
    func_02027658(v1, &b32);
    v4 = b32.x - v2->mUnk_c4->mUnk_30;
    if (v4 <= 0) {
        v4 = -v4;
    }
    if (v4 > 0x1e000) {
        return;
    }
    v5 = b32.z - v2->mUnk_c4->mUnk_38;
    if (v5 <= 0) {
        v5 = -v5;
    }
    if (v5 > 0x1e000) {
        return;
    }
    v12 = (MtxFx43 *) &data_ov006_021640e0;
    for (v6 = 0; v6 < 8; v6++) {
        for (v7 = 0; v7 < 3; v7++) {
            switch (v7) {
                case 0:
                    v8 = func_ov006_02161f1c_inline3(func_02028120(v1), 0xb33);
                    func_02027644(v1, &b44);
                    break;
                case 1:
                    v8 = func_ov006_02161f1c_inline3(func_02028120(v1), 0xccd);
                    func_02027608(v1, &b44);
                    break;
                case 2:
                    v8 = func_ov006_02161f1c_inline3(func_02028120(v1), 0xccd);
                    func_020275cc(v1, &b44);
                    break;
            }
            func_ov006_02161f1c_inline2(&b104, v12->mRows[1].x, v12->mRows[1].y, v12->mRows[1].z);
            VEC_Add((Vec3 *) &v2->mUnk_c4->mUnk_30, &v2->mUnk_04[v6], &b68);
            VEC_Subtract(&b44, &b68, &b80);
            v9 = VEC_DotProduct(&b80, &b104);
            func_01ff832c(v9, &b104, &b68, &b56);
            VEC_Subtract(&b44, &b56, &b92);
            v10 = VEC_Mag(&b92);
            if (v10 < v8 && v9 > 0 && v9 < 0x8000) {
                v2->mUnk_64[v6].x = 0;
                v2->mUnk_64[v6].y = 0;
                v2->mUnk_64[v6].z = 0;
                if (v10 > 0x29) {
                    VEC_Normalize(&b92, &b116);
                    func_01ff832c(-v8, &b116, &b44, &b128);
                    VEC_Subtract(&b128, &b56, &b140);
                    if (b140.x < -0x19a) {
                        b140.x = -0x19a;
                    }
                    if (b140.x > 0x19a) {
                        b140.x = 0x19a;
                    }
                    if (b140.z < -0x19a) {
                        b140.z = -0x19a;
                    }
                    if (b140.z > 0x19a) {
                        b140.z = 0x19a;
                    }
                    func_01ff8058(&b140, &v2->mUnk_c8, &b140);
                    v11 = v12->mRows[1].x - b140.x;
                    v9 = v12->mRows[1].z - b140.z;
                    if (v11 > 0x52) {
                        v11 = 0x52;
                    }
                    if (v11 < -0x52) {
                        v11 = -0x52;
                    }
                    if (v9 > 0x52) {
                        v9 = 0x52;
                    }
                    if (v9 < -0x52) {
                        v9 = -0x52;
                    }
                    v12->mRows[1].x -= v11;
                    v12->mRows[1].z -= v9;
                    func_0208f350(0xf);
                }
            }
        }
        v12++;
    }
}

s32 data_ov006_021640c0[8];
struct Unkov006_02161f1cV data_ov006_021640e0[8];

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
