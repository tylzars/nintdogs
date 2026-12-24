#include "code_020bc448.h"
#include "code_020bbab0.h"
#include "code_020bbd7c.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa73c.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b300c.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "main/code_020b89fc.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "registers.h"

void func_020bc5e8(struct Unk020bc580 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 d;

    for (i = a0->mUnk_00 - 2; i >= 0; i--) {
        if (a0->mUnk_0c[i] == 1) {
            continue;
        }
        v1 = a0->mUnk_18;
        v2 = a0->mUnk_18 * 99 / 100;
        v4 = (Vec3 *) ((u8 *) a0->mUnk_04 + i * (s32) sizeof(Vec3));
        v5 = (Vec3 *) ((u8 *) a0->mUnk_04 + (i + 1) * (s32) sizeof(Vec3));
        VEC_Subtract(v4, v5, &d);
        v3 = VEC_Mag(&d);
        if (v3 > v1) {
            v3 = func_02067ca0(v1, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        } else if (v3 < v2) {
            v3 = func_02067ca0(v2, v3);
            d.x = (s32) (((s64) d.x * v3 + 0x800) >> 12);
            d.y = (s32) (((s64) d.y * v3 + 0x800) >> 12);
            d.z = (s32) (((s64) d.z * v3 + 0x800) >> 12);
            VEC_Add(v5, &d, v4);
        }
    }
}

void func_020bc580(struct Unk020bc580 *a0) {
    s32 v1;

    v1 = a0->mUnk_14;
    switch (v1) {
        case 0:
            func_020bc788(a0);
            return;
        case 1:
            func_020bc5e8(a0);
            return;
        case 2:
            func_020bc788(a0);
            func_020bc5e8(a0);
            return;
        case 3:
            func_020bc5e8(a0);
            func_020bc788(a0);
            return;
        default:
            return;
    }
}

void func_020bc574(struct Unk020b3b60 *a0) {
    a0->mUnk_28 = 0;
}

static inline struct Unk021249c8 *func_020bc45c_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

void func_020bc45c(struct Unk020b3b60 *a0, struct Unk020a561c *a1) {
    struct Unk021249c8 *v3;
    s32 v4;
    u8 b8[40];

    func_02044980(0);
    v3 = func_020bc45c_inline(data_02159e94->mUnk_7a);
    v4 = a0->mUnk_28;
    switch (v4) {
        default:
            return;
        case 0:
            func_020b3b60(a0, 0, 0xa000);
            func_020ba364((struct Unk020b8774B *) a0, a1);
            if (!v3) {
                return;
            }
            a0->mUnk_28 = 1;
            func_020b3b60(a0, 1, 0xa000);
            return;
        case 1:
            func_020b29bc(-1);
            func_020b3b60((struct Unk020b3b60 *) b8, 2, 0xa000);
            func_020ba16c((struct Unk020b8774B *) a0, (struct Unk020b8774B *) a0, (struct Unk020b31c4 *) b8, 0x80, 0x20,
                          0x40);
            func_020ba364((struct Unk020b8774B *) a0, a1);
            return;
    }
}

void func_020bc448(void *a0, s32 a1) {
    func_020ba164(a0, (a1 + 2) & 0xff);
}
