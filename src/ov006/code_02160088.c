#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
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

static inline s32 func_ov006_02161f1c_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

char *data_ov006_02163eb8 = "NAG";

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
    func_020ca4f4((struct Unk020ca4f4 *) &data_ov006_02164260->mUnk_04, (struct Unk021249c8 *) v1->mUnk_28);
    func_020ca4f4((struct Unk020ca4f4 *) &data_ov006_02164260->mUnk_04, (struct Unk021249c8 *) v1->mUnk_2c);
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
    func_02027540(v1, &b128);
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
    struct Unkov006_0216029cB *v1;

    func_0200c488(1, a0);
    v1 = data_ov006_02164260->mUnk_2c[0][a0]->mUnk_2c;
    return v1->mUnk_1c;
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
