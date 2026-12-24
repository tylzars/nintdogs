#include "ov006/code_02160088.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208e408.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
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
#include "code_02043bbc.h"
#include "code_02037a8c.h"
#include "code_020b2a54.h"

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
        v7 = (u8 *) v1->mUnk_c4->mUnk_1c->mUnk_08;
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

static inline s32 func_ov006_02161f1c_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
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

char *data_ov006_02163f20 = "NAG";
u8 data_ov006_02163f24[24] = "%s:Ag_Seesaw_b.nsbmd";
u8 data_ov006_02163f3c[24] = "%s:Ag_Seesaw_a.nsbmd";

void func_ov006_02161858(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2, s32 a3) {
    struct Unkov006_021613b4X *v1;
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
    Vec3 *v4;
    Vec3 *v6;
    s32 v7;
    MtxFx43 *v9;
    struct Unkov006_021610a8V *v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v18;
    s32 v24;
    s32 v25;
    u8 b0[64];
    Vec3 b64;
    Vec3 b76;
    Vec3 b88;

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_021613a8;
    a0->mUnk_1c = 3;
    a0->mUnk_20 = a2;
    a0->mUnk_2c = func_020038a8(a1, 0x60);
    v1 = (struct Unkov006_021613b4X *) a0->mUnk_2c;
    if (v1 == 0) {
        return;
    }
    func_0205ece8(b0, 0x40, data_ov006_02163f24, data_ov006_02163f20);
    v2 = func_020ca3a8(a1, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, data_ov006_02163f3c, data_ov006_02163f20);
    v3 = func_020ca3a8(a1, func_0207e0d0(b0));
    v1->mUnk_58 = (struct Unkov006_021610a8V *) func_020caa6c(a1, 0x88, v2);
    v1->mUnk_5c = (struct Unkov006_021610a8V *) func_020caa6c(a1, 0x88, v3);
    func_020ca750(v1->mUnk_58, 0x39ce);
    func_020ca78c(v1->mUnk_58, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_58, 3);
    func_020ca750(v1->mUnk_5c, 0x39ce);
    func_020ca78c(v1->mUnk_5c, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_5c, 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) v1->mUnk_58);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) v1->mUnk_5c);
    v4 = &((struct Unkov006_021610a8X *) a2)->mUnk_08;
    v1->mUnk_58->mUnk_30 = *v4;
    v1->mUnk_5c->mUnk_30 = *v4;
    v1->mUnk_5c->mUnk_30.y += 0x3000;
    v6 = &((struct Unkov006_021610a8X *) a2)->mUnk_14;
    v1->mUnk_58->mUnk_24 = *v6;
    v1->mUnk_5c->mUnk_24 = *v6;
    v7 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&v1->mUnk_58->mUnk_3c, data_02124e64[v7], data_02124e64[v7 + 1]);
    v1->mUnk_5c->mUnk_3c = v1->mUnk_58->mUnk_3c;
    v1->mUnk_1c = 0;
    v8 = v1->mUnk_5c;
    v9 = &v8->mUnk_3c;
    v10 = v9->mRows[0].z;
    v11 = v9->mRows[0].y;
    b64.x = v8->mUnk_3c.mRows[0].x;
    b64.y = v11;
    b64.z = v10;
    v12 = v9->mRows[1].z;
    v13 = v9->mRows[1].y;
    b76.x = v9->mRows[1].x;
    b76.y = v13;
    b76.z = v12;
    v14 = v9->mRows[2].z;
    v15 = v9->mRows[2].y;
    b88.x = v9->mRows[2].x;
    b88.y = v15;
    b88.z = v14;
    v1->mUnk_14 = func_02067ca0(0x3000, 0xf000) + 0x14;
    v24 = v1->mUnk_14;
    b88.y = v24;
    v18 = FX_Sqrt(0x1000 - (s32) (((s64) v24 * v24 + 0x800) >> 12));
    b88.x = ((s64) b88.x * v18 + 0x800) >> 12;
    b88.z = ((s64) b88.z * v18 + 0x800) >> 12;
    VEC_CrossProduct(&b88, &b64, &b76);
    v8->mUnk_3c.mRows[0].x = b64.x;
    v9->mRows[0].y = b64.y;
    v9->mRows[0].z = b64.z;
    v9->mRows[1].x = b76.x;
    v9->mRows[1].y = b76.y;
    v9->mRows[1].z = b76.z;
    v9->mRows[2].x = b88.x;
    v9->mRows[2].y = b88.y;
    v9->mRows[2].z = b88.z;
    v24 = ((struct Unkov006_021610a8X *) a2)->mUnk_08.z;
    v25 = ((struct Unkov006_021610a8X *) a2)->mUnk_08.y + 0x3000;
    v1->mUnk_08.x = ((struct Unkov006_021610a8X *) a2)->mUnk_08.x;
    v1->mUnk_08.y = v25;
    v1->mUnk_08.z = v24;
    v1->mUnk_18 = 0;
    v1->mUnk_20 = 1;
    v1->mUnk_24 = 0;
    v1->mUnk_04 = a3;
}

void func_ov006_021613b4(struct Unkov006_021613b4W *a0) {
    struct Unkov006_021613b4X *v1;
    struct Unkov006_021610a8V *v3;
    struct Unkov006_021613b4Z *v4;
    s16 v5;
    void *v2;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    Vec3 *v30;
    Vec3 *v31;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;

    v1 = a0->mUnk_2c;
    v2 = 0;
    v3 = v1->mUnk_5c;
    v1->mUnk_00 = v1->mUnk_00 + 1;
    v4 = (struct Unkov006_021613b4Z *) &v3->mUnk_3c;
    v5 = 0;
    v6 = v4->mUnk_08;
    v7 = v4->mUnk_04;
    b0.x = v4->mUnk_00;
    b0.y = v7;
    b0.z = v6;
    v8 = v4->mUnk_14;
    v9 = v4->mUnk_10;
    b12.x = v4->mUnk_0c;
    b12.y = v9;
    b12.z = v8;
    v10 = v4->mUnk_20;
    v11 = v4->mUnk_1c;
    b24.x = v4->mUnk_18;
    b24.y = v11;
    b24.z = v10;
    do {
        if (func_01ffdb08(v5) != 0) {
            v2 = func_01ffdb08(v5);
        }
        v5++;
    } while (v5 < 3);
    if (v2 != 0) {
        v1->mUnk_18 = v1->mUnk_18 + 1;
        if ((v1->mUnk_18 & 7) == 0) {
            if (func_02026db0(v2, (s16) v1->mUnk_04) == 0) {
                v1->mUnk_1c = v1->mUnk_1c + 6;
            } else {
                func_02027658(v2, &b36);
                v12 = func_02028120(v2);
                func_01ff832c(0x1000, &b12, &v1->mUnk_08, &b60);
                VEC_Subtract(&b36, &b60, &b72);
                v13 = VEC_DotProduct(&b72, &b24);
                func_01ff832c(v13, &b24, &b60, &b48);
                v14 = ((s64) v12 * v12 + 0x800) >> 12;
                v15 = ((s64) v13 * 0xc + 0x800) >> 12;
                v16 = -func_02067ca0(((s64) v14 * v15 + 0x800) >> 12, 0xf000);
                v1->mUnk_1c = v1->mUnk_1c + v16;
            }
            if (v1->mUnk_1c < -0x29) {
                v1->mUnk_1c = -0x29;
            }
            if (v1->mUnk_1c > 0x29) {
                v1->mUnk_1c = 0x29;
            }
        }
    }
    v20 = FX_Sqrt(((s64) v1->mUnk_1c * v1->mUnk_1c + 0x800) >> 12);
    v17 = b24.y;
    v18 = v17 + v1->mUnk_1c;
    v21 = 0x1000 - (s32) (((s64) v17 * v17 + 0x800) >> 12);
    v19 = ((s64) v18 * 0xf000 + 0x800) >> 12;
    b24.y = v18;
    if (v19 > 0x3000) {
        b24.y = v1->mUnk_14;
        if (v1->mUnk_20 == 0) {
            func_0208f08c(0x10, v20);
        }
        v1->mUnk_20 = 1;
        if (v1->mUnk_1c > 0) {
            v1->mUnk_1c = 0;
        }
    } else {
        if (v1->mUnk_20 != 0) {
            func_0208f350(0x11);
        }
        v1->mUnk_20 = 0;
    }
    if (v19 < -0x3000) {
        b24.y = -v1->mUnk_14;
        if (v1->mUnk_24 == 0) {
            func_0208f08c(0x10, v20);
        }
        v1->mUnk_24 = 1;
        if (v1->mUnk_1c < 0) {
            v1->mUnk_1c = 0;
        }
    } else {
        if (v1->mUnk_24 != 0) {
            func_0208f350(0x11);
        }
        v1->mUnk_24 = 0;
    }
    v22 = b24.y;
    v23 = FX_Sqrt(func_02067ca0(0x1000 - (s32) (((s64) v22 * v22 + 0x800) >> 12), v21));
    b24.x = ((s64) b24.x * v23 + 0x800) >> 12;
    b24.z = ((s64) b24.z * v23 + 0x800) >> 12;
    VEC_CrossProduct(&b24, &b0, &b12);
    v4->mUnk_00 = b0.x;
    v4->mUnk_04 = b0.y;
    v4->mUnk_08 = b0.z;
    v4->mUnk_0c = b12.x;
    v4->mUnk_10 = b12.y;
    v4->mUnk_14 = b12.z;
    v4->mUnk_18 = b24.x;
    v4->mUnk_1c = b24.y;
    v4->mUnk_20 = b24.z;
    if ((v1->mUnk_00 & 0x1f) != 0) {
        return;
    }
    v26 = v4->mUnk_08;
    v27 = v4->mUnk_04;
    b84.x = v4->mUnk_00;
    b84.y = v27;
    b84.z = v26;
    v28 = v4->mUnk_14;
    v29 = v4->mUnk_10;
    b96.x = v4->mUnk_0c;
    b96.y = v29;
    b96.z = v28;
    VEC_CrossProduct(&b84, &b96, &b108);
    v30 = &b84;
    func_02006a20(v30, v30);
    v31 = &b108;
    func_02006a20(v31, v31);
    VEC_CrossProduct(&b108, &b84, &b96);
    v4->mUnk_00 = b84.x;
    v4->mUnk_04 = b84.y;
    v4->mUnk_08 = b84.z;
    v4->mUnk_0c = b96.x;
    v4->mUnk_10 = b96.y;
    v4->mUnk_14 = b96.z;
    v4->mUnk_18 = b108.x;
    v4->mUnk_1c = b108.y;
    v4->mUnk_20 = b108.z;
}

char *data_ov006_02163eec = "NAG";

void func_ov006_021613a8(struct Unkov006_021613b4W *a0) {
    func_ov006_021613b4(a0);
}

struct Unkov006_02161328 *func_ov006_02161328(s32 a0) {
    struct Unkov006_02161328Z *v1;
    struct Unkov006_02161328C *v2;
    struct Unkov006_02161328 *v3;
    s32 v4;
    s32 v5;

    v1 = func_0200c488(4, a0);
    v2 = data_ov006_02164260->mUnk_e0[a0]->mUnk_2c;
    v3 = &v2->mUnk_28;
    v2->mUnk_28.mUnk_00 = v2->mUnk_5c->mUnk_3c;
    v4 = v1->mUnk_10;
    v5 = v1->mUnk_0c + 0x3000;
    v2->mUnk_28.mUnk_00.mUnk_24 = v1->mUnk_08;
    v2->mUnk_28.mUnk_00.mUnk_28 = v5;
    v2->mUnk_28.mUnk_00.mUnk_2c = v4;
    return v3;
}

s32 func_ov006_021612f0(s32 a0) {
    func_0200c488(4, a0);
    return data_ov006_02164260->mUnk_e0[a0]->mUnk_2c->mUnk_24;
}

void func_ov006_021610a8(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_021610a8X *a2) {
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
    Vec3 *v4;
    s32 v8;
    s32 v9;
    struct Unkov006_021610a8U *v1;
    u8 b0[68];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_02160a3c;
    a0->mUnk_1c = 1;
    a0->mUnk_20 = (struct Unkov006_02160774W *) a2;
    a0->mUnk_2c = func_020038a8(a1, 0x60);
    v1 = (struct Unkov006_021610a8U *) a0->mUnk_2c;
    if (!v1) {
        return;
    }
    func_0205ece8(b0, 0x40, "%s:Ag_Hurdle_b.nsbmd", data_ov006_02163eec);
    v2 = func_020ca3a8(a1, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, "%s:Ag_Bar_a.nsbmd", data_ov006_02163eec);
    v3 = func_020ca3a8(a1, func_0207e0d0(b0));
    v1->mUnk_00 = a2->mUnk_04;
    v1->mUnk_54 = (struct Unkov006_021610a8V *) func_020caa6c(a1, 0x88, v2);
    func_020ca750(v1->mUnk_54, 0x39ce);
    func_020ca78c(v1->mUnk_54, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_54, 3);
    v1->mUnk_54->mUnk_30 = a2->mUnk_08;
    v4 = &a2->mUnk_14;
    v1->mUnk_54->mUnk_24 = *v4;
    v8 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&v1->mUnk_54->mUnk_3c, data_02124e64[v8], data_02124e64[v8 + 1]);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) v1->mUnk_54);
    for (v9 = 0; v9 < 2; v9++) {
        v1->mUnk_58[v9] = (struct Unkov006_021610a8V *) func_020caa6c(a1, 0x88, v3);
        func_020ca750(v1->mUnk_58[v9], 0x39ce);
        func_020ca78c(v1->mUnk_58[v9], 0x7fff);
        func_020ca73c((struct Unk020ca73c *) v1->mUnk_58[v9], 3);
        func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) v1->mUnk_58[v9]);
        v1->mUnk_58[v9]->mUnk_24 = a2->mUnk_14;
        v1->mUnk_58[v9]->mUnk_3c = v1->mUnk_54->mUnk_3c;
        func_ov006_02160f94(a0, v9);
    }
}

void func_ov006_02160f94(void *a0, s32 a1) {
    struct Unkov006_021610a8U *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unkov006_021610a8U *) ((struct Unkov006_02160a3c *) a0)->mUnk_2c;
    v2 = 0x2800;
    if (a1 == 0) {
        v2 = -v2;
    }
    v3 = (s32) (((s64) v2 * data_02124e64[(v1->mUnk_00 >> 4 << 1) + 1] + 0x800) >> 12);
    v4 = func_020446c4();
    v1->mUnk_0c[a1].x = (s32) (((s64) v2 * data_02124e64[v1->mUnk_00 >> 4 << 1] + 0x800) >> 12);
    v1->mUnk_0c[a1].y = (s32) (((s64) v4 * 0x1800 + 0x800) >> 12);
    v1->mUnk_0c[a1].z = v3;
    VEC_Add(&v1->mUnk_54->mUnk_30, &v1->mUnk_0c[a1], &v1->mUnk_58[a1]->mUnk_30);
    v1->mUnk_24[a1].x = 0;
    v1->mUnk_24[a1].y = 0;
    v1->mUnk_24[a1].z = 0;
    v1->mUnk_04[a1] = 0;
    v1->mUnk_3c[a1] = 0;
    v1->mUnk_44[a1] = 0;
    v1->mUnk_4c[a1] = 0;
}

void func_ov006_02160b20(struct Unkov006_02160a3c *a0) {
    struct Unkov006_021610a8U *v2;
    void *v1;
    s16 v3;
    s16 v6;
    Vec3 *v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v14;
    struct Unkov006_021610a8V *v10;
    MtxFx43 *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    Vec3 b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    struct Unkov006_021613b4U b128;

    v1 = 0;
    v2 = a0->mUnk_2c;
    for (v3 = 0; v3 < 3; v3++) {
        if (func_01ffdb08(v3) != 0) {
            v1 = func_01ffdb08(v3);
        }
    }
    for (v6 = 0; v6 < 2; v6++) {
        if (v1 != 0) {
            v5 = 0;
            v4 = (Vec3 *) &b32.x;
            v4->x = 0;
            v4->y = 0;
            v4->z = v5;
            func_02027658(v1, &b8);
            v10 = v2->mUnk_58[v6];
            v7 = b8.x - v10->mUnk_30.x;
            if (v7 <= 0) {
                v7 = -v7;
            }
            if (v7 >= 0xa000) {
                continue;
            }
            v8 = b8.z - v10->mUnk_30.z;
            if (v8 <= 0) {
                v8 = -v8;
            }
            if (v8 >= 0xa000) {
                continue;
            }
            for (v9 = 0; v9 < 3; v9++) {
                switch (v9) {
                    case 0:
                        v14 = ((s64) func_02028120(v1) * 0xb33 + 0x800) >> 12;
                        func_02027644(v1, &b20);
                        break;
                    case 1:
                        v14 = ((s64) func_02028120(v1) * 0xccd + 0x800) >> 12;
                        func_02027608(v1, &b20);
                        break;
                    case 2:
                        v14 = ((s64) func_02028120(v1) * 0xccd + 0x800) >> 12;
                        func_020275cc(v1, &b20);
                        break;
                }
                v19 = &v2->mUnk_58[v6]->mUnk_3c;
                v21 = v2->mUnk_58[v6]->mUnk_3c.mRows[0].x;
                v20 = v19->mRows[0].z;
                v23 = v19->mRows[0].y;
                b92.x = v21;
                b92.y = v23;
                b92.z = v20;
                b56 = v2->mUnk_58[v6]->mUnk_30;
                VEC_Subtract(&b20, &b56, &b68);
                v22 = VEC_DotProduct(&b68, &b92);
                func_01ff832c(v22, &b92, &b56, &b44);
                VEC_Subtract(&b20, &b44, &b80);
                v23 = VEC_Mag(&b80);
                if (v23 < v14 && v22 > -0x4000 && v22 < 0x4000) {
                    v5 = 1;
                    if (v23 > 0x29) {
                        VEC_Normalize(&b80, &b104);
                        func_01ff832c(-v14, &b104, &b80, &b116);
                        VEC_Add(&b32, &b116, &b32);
                    }
                }
            }
            if (v5 != 0) {
                func_02027540(v1, (struct Unk0206ab00 *) &b128);
                VEC_Add(&v2->mUnk_0c[v6], &b32, &v2->mUnk_0c[v6]);
                v2->mUnk_24[v6].x = b128.mUnk_00.x >> 1;
                v2->mUnk_24[v6].y = b128.mUnk_00.y >> 1;
                v2->mUnk_24[v6].z = b128.mUnk_00.z >> 1;
                func_01ff832c(0x800, &b32, &((Vec3 *) &v2->mUnk_24)[v6], &v2->mUnk_24[v6]);
                v2->mUnk_3c[v6] = 1;
                v2->mUnk_04[v6] = 1;
                v2->mUnk_4c[v6] = 0x12c;
                if (v2->mUnk_44[v6] == 0) {
                    func_0208f08c(0xe, FX_Sqrt((s32) (((s64) v2->mUnk_24[v6].z * v2->mUnk_24[v6].z + 0x800) >> 12) +
                                               ((s32) (((s64) v2->mUnk_24[v6].x * v2->mUnk_24[v6].x + 0x800) >> 12) +
                                                (s32) (((s64) v2->mUnk_24[v6].y * v2->mUnk_24[v6].y + 0x800) >> 12))));
                    v2->mUnk_44[v6] = 1;
                }
            }
        }
    }
}

void func_ov006_02160a3c(struct Unkov006_02160a3c *a0) {
    struct Unkov006_021610a8U *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2c;
    func_ov006_02160b20(a0);
    for (v2 = 0; v2 < 2; v2++) {
        if (v1->mUnk_04[v2] == 1) {
            v1->mUnk_24[v2].y -= 0x52;
            if (v1->mUnk_0c[v2].y + v1->mUnk_24[v2].y <= 0) {
                v1->mUnk_24[v2].y = 0;
            } else {
                VEC_Add(&v1->mUnk_0c[v2], &v1->mUnk_24[v2], &v1->mUnk_0c[v2]);
            }
            v3 = v1->mUnk_4c[v2];
            if (v3 > 0 && (v1->mUnk_4c[v2] = v3 - 1) == 0) {
                func_ov006_02160f94(a0, v2);
            }
        }
        VEC_Add(&v1->mUnk_54->mUnk_30, &v1->mUnk_0c[v2], &v1->mUnk_58[v2]->mUnk_30);
    }
}

char *data_ov006_02163eb8 = "NAG";

s32 func_ov006_021609f4(s32 a0, s32 a1) {
    func_0200c488(2, a0);
    return data_ov006_02164260->mUnk_68[a0]->mUnk_2c->mUnk_3c[a1];
}

static inline void func_ov006_0216029c_inline(struct Unkov006_0216029cB *a0) {
    s32 v1;
    s64 v2;
    Vec3 *v3;
    Vec3 *v4;

    v1 = func_020446c4();
    v2 = ((s64) v1 * 0x1800 + 0x800);
    v3 = &a0->mUnk_04;
    v3->x = 0;
    v3->y = v2 >> 12;
    v3->z = 0;
    VEC_Add((Vec3 *) (a0->mUnk_28 + 0x30), v3, (Vec3 *) (&a0->mUnk_2c->mUnk_30));
    v4 = &a0->mUnk_10;
    v4->x = 0;
    v4->y = 0;
    v4->z = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
}

void func_ov006_02160774(struct Unkov006_02160774_109 *a0, s32 *a1, struct Unkov006_02160774W *a2) {
    struct Unkov006_02160774_108 *v1;
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
    Vec3 *v4;
    s32 v5;
    u8 b0[64];

    func_ov006_02162744(a0);
    a0->mUnk_28 = (s32(*)()) func_ov006_0216029c;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = a2;
    a0->mUnk_2c = func_020038a8(a1, 0x30);
    v1 = a0->mUnk_2c;
    if (!v1) {
        return;
    }
    func_0205ece8(b0, 0x40, "%s:Ag_Hurdle_a.nsbmd", data_ov006_02163eb8);
    v2 = func_020ca3a8(a1, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, "%s:Ag_Bar_a.nsbmd", data_ov006_02163eb8);
    v3 = func_020ca3a8(a1, func_0207e0d0(b0));
    v1->mUnk_28 = (struct Unk020ca73c *) func_020caa6c(a1, 0x88, v2);
    v1->mUnk_2c = (struct Unk020ca73c *) func_020caa6c(a1, 0x88, v3);
    func_020ca750(v1->mUnk_28, 0x39ce);
    func_020ca78c(v1->mUnk_28, 0x7fff);
    func_020ca73c(v1->mUnk_28, 3);
    func_020ca750(v1->mUnk_2c, 0x39ce);
    func_020ca78c(v1->mUnk_2c, 0x7fff);
    func_020ca73c(v1->mUnk_2c, 3);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) v1->mUnk_28);
    func_020ca4f4((struct Unk020ca4f4 *) ((u8 *) data_ov006_02164260 + 4), (struct Unk021249c8 *) v1->mUnk_2c);
    v1->mUnk_28->mUnk_30 = a2->mUnk_08;
    v4 = &a2->mUnk_14;
    v1->mUnk_28->mUnk_24 = *v4;
    v1->mUnk_2c->mUnk_24 = *v4;
    v5 = a2->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&v1->mUnk_28->mUnk_3c, data_02124e64[v5], data_02124e64[v5 + 1]);
    v1->mUnk_2c->mUnk_3c = v1->mUnk_28->mUnk_3c;
    func_ov006_0216029c_inline((struct Unkov006_0216029cB *) a0->mUnk_2c);
}

void func_ov006_021603b4(struct Unkov006_0216029c *a0) {
    struct Unkov006_0216029cB *v2;
    void *v1;
    s16 v3;
    Vec3 *v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v14;
    struct Unkov006_021603b4C *v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    Vec3 b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;

    v1 = 0;
    v2 = a0->mUnk_2c;
    for (v3 = 0; v3 < 3; v3++) {
        if (func_01ffdb08(v3) != 0) {
            v1 = func_01ffdb08(v3);
        }
    }
    if (v1 == 0) {
        return;
    }
    v5 = 0;
    v4 = (Vec3 *) &b32.x;
    v4->x = 0;
    v4->y = 0;
    v4->z = v5;
    func_02027658(v1, &b8);
    v7 = b8.x - v2->mUnk_2c->mUnk_30.mUnk_00;
    if (v7 <= 0) {
        v7 = -v7;
    }
    if (v7 > 0xa000) {
        return;
    }
    v8 = b8.z - v2->mUnk_2c->mUnk_30.mUnk_08;
    if (v8 <= 0) {
        v8 = -v8;
    }
    if (v8 > 0xa000) {
        return;
    }
    for (v9 = 0; v9 < 3; v9++) {
        switch (v9) {
            case 0:
                v14 = ((s64) func_02028120(v1) * 0xb33 + 0x800) >> 12;
                func_02027644(v1, &b20);
                break;
            case 1:
                v14 = ((s64) func_02028120(v1) * 0xccd + 0x800) >> 12;
                func_02027608(v1, &b20);
                break;
            case 2:
                v14 = ((s64) func_02028120(v1) * 0xccd + 0x800) >> 12;
                func_020275cc(v1, &b20);
                break;
        }
        v19 = &v2->mUnk_2c->mUnk_3c;
        v21 = v2->mUnk_2c->mUnk_3c.mUnk_00;
        v20 = v19->mUnk_08;
        v23 = v19->mUnk_04;
        b92.x = v21;
        b92.y = v23;
        b92.z = v20;
        b56 = *(Vec3 *) &v2->mUnk_2c->mUnk_30;
        VEC_Subtract(&b20, &b56, &b68);
        v22 = VEC_DotProduct(&b68, &b92);
        func_01ff832c(v22, &b92, &b56, &b44);
        VEC_Subtract(&b20, &b44, &b80);
        v23 = VEC_Mag(&b80);
        if (v23 < v14 && v22 > -0x4000 && v22 < 0x4000) {
            v5 = 1;
            if (v23 > 0x29) {
                VEC_Normalize(&b80, &b104);
                func_01ff832c(-v14, &b104, &b80, &b116);
                VEC_Add(&b32, &b116, &b32);
            }
        }
    }
    if (v5 == 0) {
        return;
    }
    func_02027540(v1, (struct Unk0206ab00 *) &b128);
    VEC_Add(&v2->mUnk_04, &b32, &v2->mUnk_04);
    v2->mUnk_10.x = b128.x >> 1;
    v2->mUnk_10.y = b128.y >> 1;
    v2->mUnk_10.z = b128.z >> 1;
    func_01ff832c(0x800, &b32, &v2->mUnk_10, &v2->mUnk_10);
    v2->mUnk_1c = 1;
    v2->mUnk_00 = 1;
    v2->mUnk_24 = 0x12c;
    if (v2->mUnk_20 != 0) {
        return;
    }
    func_0208f08c(0xe, FX_Sqrt((s32) (((s64) v2->mUnk_10.z * v2->mUnk_10.z + 0x800) >> 12) +
                               ((s32) (((s64) v2->mUnk_10.x * v2->mUnk_10.x + 0x800) >> 12) +
                                (s32) (((s64) v2->mUnk_10.y * v2->mUnk_10.y + 0x800) >> 12))));
    v2->mUnk_20 = 1;
}

void func_ov006_0216029c(struct Unkov006_0216029c *a0) {
    struct Unkov006_0216029cB *v1;
    Vec3 *v2;
    s32 v3;

    v1 = a0->mUnk_2c;
    func_ov006_021603b4(a0);
    if (v1->mUnk_00 == 1) {
        v1->mUnk_10.y = v1->mUnk_10.y - 0x52;
        if (v1->mUnk_04.y + v1->mUnk_10.y <= 0) {
            v1->mUnk_10.y = 0;
        } else {
            v2 = &v1->mUnk_04;
            VEC_Add(v2, &v1->mUnk_10, v2);
        }
        v3 = v1->mUnk_24;
        if (v3 > 0 && (v1->mUnk_24 = v3 - 1) == 0) {
            func_ov006_0216029c_inline(a0->mUnk_2c);
        }
    }
    VEC_Add((Vec3 *) (v1->mUnk_28 + 0x30), &v1->mUnk_04, (Vec3 *) (&v1->mUnk_2c->mUnk_30));
}

s32 func_ov006_02160264(s32 a0) {
    func_0200c488(1, a0);
    return data_ov006_02164260->mUnk_2c[a0]->mUnk_2c->mUnk_1c;
}

s32 func_ov006_021601fc(s32 a0, s32 a1) {
    s32 v1;

    v1 = 0;
    switch (a0) {
        case 1:
            v1 = 0x90000;
            break;
        case 2:
            v1 = 0xe1000;
            break;
        case 3:
            v1 = 0x64000;
            break;
        case 4:
            v1 = 0x24000;
            break;
        case 5:
            v1 = 0x24000;
            break;
    }
    if (a1 != 0 && v1 < 0x40000) {
        return 0x40000;
    }
    return v1;
}

s32 func_ov006_021601e8(void) {
    return data_0214da84->mUnk_30;
}

s32 func_ov006_021601d4(void) {
    return data_0214da84->mUnk_32;
}

s32 func_ov006_021601c0(void) {
    return data_0214da84->mUnk_34;
}

s32 func_ov006_021601ac(void) {
    return data_0214da84->mUnk_36;
}

void func_ov006_0216018c(struct Unkov006_0216018c *a0) {
    a0->mUnk_00 = data_0214da84->mUnk_74;
}

s32 func_ov006_021600ec(void) {
    struct Unkov006_021600ecZ *v1;
    void *v2;
    s32 v3;

    v1 = func_0200c488(0x11, 0);
    v2 = func_01ffdb08(data_0214da84->mUnk_06);
    if (v1 && v2 != 0) {
        v3 = func_02038060(v2);
        switch (v3) {
            case 0:
                return (s16) v1->mUnk_20;
            case 1:
                return (s16) v1->mUnk_24;
            case 2:
                return (s16) v1->mUnk_28;
        }
    }
    return 0;
}

void func_ov006_02160088(struct Unkov006_02160088 *a0) {
    struct Unk0214da84 *v1;
    Vec3 *v2;

    if (!a0) {
        return;
    }
    v1 = data_0214da84;
    v2 = &v1->mUnk_8c;
    a0->mUnk_20 = v1->mUnk_8c.x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = v2->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = v2->z + (*a0->mUnk_18)->mUnk_0c;
}

struct Unk020ca4f4 *data_ov006_02164260;
