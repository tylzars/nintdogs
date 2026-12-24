#include "ov006/code_02160a3c.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02043bbc.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0207e0d0.h"
#include "code_0208e408.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0203ec80.h"
#include "main/code_020ca3a8.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021613b4.h"
#include "ov006/code_02161f1c.h"

char *data_ov006_02163eec = "NAG";
u8 data_ov006_02163ef0[24] = "%s:Ag_Hurdle_b.nsbmd";
u8 data_ov006_02163f08[20] = "%s:Ag_Bar_a.nsbmd";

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
    func_0205ece8(b0, 0x40, data_ov006_02163ef0, data_ov006_02163eec);
    v2 = func_020ca3a8(a1, func_0207e0d0(b0));
    func_0205ece8(b0, 0x40, data_ov006_02163f08, data_ov006_02163eec);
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
    MTX_RotY43_(&v1->mUnk_54->mUnk_3c, data_02124e64[0].mUnk_00[v8], data_02124e64[0].mUnk_00[v8 + 1]);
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
    v3 = (s32) (((s64) v2 * data_02124e64[0].mUnk_00[(v1->mUnk_00 >> 4 << 1) + 1] + 0x800) >> 12);
    v4 = func_020446c4();
    v1->mUnk_0c[a1].x = (s32) (((s64) v2 * data_02124e64[0].mUnk_00[v1->mUnk_00 >> 4 << 1] + 0x800) >> 12);
    v1->mUnk_0c[a1].y = (s32) (((s64) v4 * 0x1800 + 0x800) >> 12);
    v1->mUnk_0c[a1].z = v3;
    VEC_Add((Vec3 *) &v1->mUnk_54->mUnk_30, &v1->mUnk_0c[a1], (Vec3 *) &v1->mUnk_58[a1]->mUnk_30);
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
            func_02027658(v1, (struct Unk02027658 *) &b8);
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
                        func_02027644(v1, (struct Unk02027644X *) &b20);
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
