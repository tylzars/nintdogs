#include "main/code_0210d5dc.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "main/code_020c9720.h"
#include "main/code_020dbb00.h"
#include "main/code_0210b39c.h"
#include "main/code_0210c990.h"
#include "main/code_0210d51c.h"
#include "main/code_0210de64.h"
#include "main/code_0210e4ac.h"
#include "main/code_02112af0.h"

s16 data_0215a050;
struct Unk0215a054B data_0215a054;

void func_0210de0c(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 2:
            func_0210e8dc(a0);
            return;
        case 3:
            func_0210e4ac(a0);
            return;
        case 1:
            func_0210de64(a0);
            return;
        case 0:
        default:
            return;
    }
}

void func_0210ddd0(struct Unk0210ddd0 *a0) {
    a0->mUnk_a8 = a0->mUnk_a8 + 0xc000;
    func_02112bb8(&a0->mUnk_a8, &a0->mUnk_b0, 0, 0, 0);
}

void func_0210dd34(struct Unk021249c8 *a0, s32 *a1) {
    struct Unk020ad6fcB *v1;
    s32 *v2;
    s32 v3;

    func_020a7924(a0, 0x31);
    a0->mUnk_1f4 = (s32(*)()) func_0210db4c;
    a0->mUnk_1f8 = (s32(*)()) func_0210c938;
    a0->mUnk_1f0 = (s32(*)()) func_0210dd28;
    a0->mUnk_200 = (s32(*)()) func_0210c8ec;
    a0->mUnk_214 = func_020038a8(a1, 0x1c);
    v1 = a0->mUnk_214;
    if (!v1) {
        return;
    }
    v2 = (s32 *) data_0215a070;
    v3 = v2 ? *v2 : 0;
    v1->mUnk_18 = v3;
    v1->mUnk_10 = 0;
}

void func_0210dd28(struct Unk021249c8 *a0) {
    func_020a7460(a0);
}

void func_0210dbb4(struct Unk021249c8 *a0) {
    struct Unk021555f8B *v1;
    s32 v2;
    struct Unk0210dbb4 *v3;
    u16 v4;
    Vec3 *v5;
    Vec3 *v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = data_021555f8;
    v2 = v1->mUnk_00[0] * 0x10dcd + 1;
    v3 = a0->mUnk_214;
    v1->mUnk_00[0] = v2;
    v4 = (u32) ((u16) v2 * 3) >> 0x10;
    a0->mUnk_00.mUnk_20 = a0->mUnk_00.mUnk_20 | 8;
    a0->mUnk_00.mUnk_84 = v4;
    a0->mUnk_00.mUnk_86 = v4;
    v3->mUnk_00 = v4;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    a0->mUnk_00.mUnk_24.x = 0x4ce;
    a0->mUnk_00.mUnk_24.y = 0x4ce;
    a0->mUnk_00.mUnk_24.z = 0x4ce;
    v3->mUnk_14 = 0;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v5 = &b36;
    *v5 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    VEC_Subtract(&a0->mUnk_b0.mUnk_0c, v5, &b12);
    v6 = &b12;
    b12.y = 0;
    func_02006a20(v6, v6);
    b0.x = 0;
    b0.z = 0;
    b0.y = -0x1000;
    VEC_CrossProduct(&b12, &b0, &b24);
    a0->mUnk_b0.mUnk_18.mRows[0].x = b24.x;
    a0->mUnk_b0.mUnk_18.mRows[0].y = b24.y;
    a0->mUnk_b0.mUnk_18.mRows[0].z = b24.z;
    a0->mUnk_b0.mUnk_18.mRows[1].x = b12.x;
    a0->mUnk_b0.mUnk_18.mRows[1].y = b12.y;
    a0->mUnk_b0.mUnk_18.mRows[1].z = b12.z;
    a0->mUnk_b0.mUnk_18.mRows[2].x = b0.x;
    a0->mUnk_b0.mUnk_18.mRows[2].y = b0.y;
    a0->mUnk_b0.mUnk_18.mRows[2].z = b0.z;
    a0->mUnk_8c.mUnk_1a = 0;
    func_020a7470(a0);
    func_0208bad4(&a0->mUnk_190, a0->mUnk_8c.mUnk_08);
}

void func_0210db4c(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unk0210dbb4 *v2;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            func_0210dbb4(a0);
            return;
        case 1:
            v2 = a0->mUnk_214;
            v2->mUnk_10 = 0;
            a0->mUnk_8c.mUnk_1a = 2;
            return;
        case 3:
        default:
            return;
    }
}

void func_0210dae0(struct Unk02081174 *a0) {
    if (!a0) {
        return;
    }
    a0->mUnk_20.x = data_0215a054.mUnk_00.x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = data_0215a054.mUnk_00.y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = data_0215a054.mUnk_00.z + a0->mUnk_18->mHeader->mPositionOffset.z;
    a0->mUnk_54 = data_0215a050;
}

void func_0210d9e8(struct Unk021249c8 *a0) {
    struct Unk0210d178B *v1;
    s32 v2;
    u8 b0[12];

    v1 = a0->mUnk_214;
    func_020c9bf0(func_020a5fcc(), &a0->mUnk_b0.mUnk_0c, (Vec3 *) b0);
    func_0208b8ac(&a0->mUnk_190, 6, a0->mUnk_00.mUnk_24.x, b0);
    v1->mUnk_14 = 1;
    data_0215a050 = a0->mUnk_00.mUnk_24.x;
    data_0215a054.mUnk_00 = a0->mUnk_b0.mUnk_0c;
    v2 = (s32) v1->mUnk_00;
    switch (v2) {
        case 0:
            func_02081208(v1->mUnk_18, 1, (s32(*)()) func_0210dae0);
            break;
        case 1:
            func_02081208(v1->mUnk_18, 2, (s32(*)()) func_0210dae0);
            break;
        case 2:
            func_02081208(v1->mUnk_18, 0, (s32(*)()) func_0210dae0);
            break;
    }
    func_02081208(v1->mUnk_18, 3, (s32(*)()) func_0210dae0);
    func_02081208(v1->mUnk_18, 4, (s32(*)()) func_0210dae0);
    func_020a7400(a0);
    func_020dc1f4(a0->mUnk_8c.mUnk_08);
}

static inline struct Unk021249c8 *func_0210d788_inline(s32 a0) {
    return a0 < 0 || data_021555f8->mUnk_20 <= a0 ? 0 : data_021555f8->mUnk_04[a0];
}

void func_0210d788(struct Unk021249c8 *a0, s32 a1) {
    s32 v3;
    s32 v2;
    s32 v4;
    struct Unk021249c8 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 *v14;
    Vec3 *v15;
    Vec3 *v1;
    Vec3 b0;
    Vec3 b12;

    v1 = (Vec3 *) &b0.x;
    v1->x = 0;
    v1->y = 0;
    v1->z = 0;
    v2 = a0->mUnk_88;
    if ((v2 & 3) == (data_0214cd98->mUnk_28 & 3)) {
        v3 = (s16) (v2 + 1);
        v2 = 7;
        v4 = 1;
    } else {
        v3 = 6;
        v4 = -1;
    }
    while (v3 <= v2) {
        v6 = func_0210d788_inline(v3);
        if (v6) {
            v7 = v6->mUnk_00.mUnk_24.x;
            v8 = a1 + (s32) (((s64) v7 * 0x166c + 0x800) >> 12);
            VEC_Subtract(&a0->mUnk_b0.mUnk_0c, &v6->mUnk_b0.mUnk_0c, &b12);
            v9 = b12.x;
            if (v9 < v8) {
                v10 = -v8;
                if (v9 > v10 && (v11 = b12.y) < v8 && v11 > v10 && (v12 = b12.z) < v8 && v12 > v10) {
                    if (v9 > 0) {
                        b0.x = b0.x + (v8 - v9);
                    } else {
                        b0.x = b0.x + (v9 - v8);
                    }
                    if (v11 > 0) {
                        b0.y = b0.y + (v8 - v11 << 1);
                    } else {
                        b0.y = b0.y + (v11 - v8 << 1);
                    }
                    if (v12 > 0) {
                        b0.z = b0.z + (v8 - v12);
                    } else {
                        b0.z = b0.z + (v12 - v8);
                    }
                }
            }
        }
        v3 = (s16) (v3 + v4);
    }
    if (b0.x > 0xa4) {
        b0.x = 0xa4;
    }
    v13 = b0.x;
    if (b0.y > 0xa4) {
        b0.y = 0xa4;
    }
    if (b0.z > 0xa4) {
        b0.z = 0xa4;
    }
    if (v13 < -0xa4) {
        b0.x = -0xa4;
    }
    if (b0.y < -0xa4) {
        b0.y = -0xa4;
    }
    if (b0.z < -0xa4) {
        b0.z = -0xa4;
    }
    v14 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add(v14, &b0, v14);
    v15 = &a0->mUnk_b0.mUnk_00;
    b0.x = b0.x >> 3;
    b0.y = b0.y >> 3;
    b0.z = b0.z >> 3;
    VEC_Add(v15, &b0, v15);
}

static inline s32 func_0210d688_inline(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

void func_0210d688(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    struct Unk0210d688 *v1;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_214;
    func_020b182c(a0, a1, 0);
    if (a0->mUnk_b0.mUnk_00.x > 0x802) {
        a0->mUnk_b0.mUnk_00.x = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.y > 0x802) {
        a0->mUnk_b0.mUnk_00.y = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.z > 0x802) {
        a0->mUnk_b0.mUnk_00.z = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.x < -0x802) {
        a0->mUnk_b0.mUnk_00.x = -0x802;
    }
    if (a0->mUnk_b0.mUnk_00.y < -0x802) {
        a0->mUnk_b0.mUnk_00.y = -0x802;
    }
    if (a0->mUnk_b0.mUnk_00.z < -0x802) {
        a0->mUnk_b0.mUnk_00.z = -0x802;
    }
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + 0x29;
    v6 = func_0210d688_inline(a0->mUnk_b0.mUnk_00.x) + func_0210d688_inline(a0->mUnk_b0.mUnk_00.y) +
         func_0210d688_inline(a0->mUnk_b0.mUnk_00.z);
    v7 = a0->mUnk_24;
    v8 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    if (v1->mUnk_14 != 0) {
        return;
    }
    func_0208b948(&a0->mUnk_190, 2, v8);
}

void func_0210d5dc(struct Unk021249c8 *a0, Vec3 *a1) {
    Vec3 *v1;
    struct Unk0210d178B *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &a0->mUnk_b0.mUnk_0c;
    v2 = a0->mUnk_214;
    VEC_Add(v1, a1, v1);
    v3 = a0->mUnk_b0.mUnk_00.y;
    if (v3 >= 0) {
        return;
    }
    a0->mUnk_b0.mUnk_00.y = -(s32) (((s64) v3 * 0x1004 + 0x800) >> 12);
    if (v2->mUnk_14 != 0) {
        return;
    }
    v4 = a0->mUnk_b0.mUnk_00.y;
    v5 = a0->mUnk_00.mUnk_24.x;
    func_0208b948(&a0->mUnk_190, 0, (s32) (((s64) v4 * v5 + 0x800) >> 12));
}
