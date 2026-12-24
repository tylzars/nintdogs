#include "ov006/code_0215f524.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0203574c.h"
#include "code_0203820c.h"
#include "code_020681f8.h"
#include "main/code_020dbb00.h"
#include "ov006/code_02160088.h"

static inline s16 func_ov006_0215f524_inline(void *a0, struct Unkov006_0215f524 *a1) {
    s16 v1;

    v1 = a1->mUnk_20;
    if (*(s8 *) ((u8 *) a0 + 0x89) > v1 && a1->mUnk_24 >= 0) {
        v1 = a1->mUnk_24;
    }
    return v1;
}

void func_ov006_0215f524(void *a0, s32 *a1, s32 a2, s32 a3) {
    s16 v2;
    struct Unkov006_0215f524 *v1;
    s32 v4;
    struct Unk020dc448 *v5;
    Vec3 b0;

    for (v2 = 0; v2 < ((struct Unkov006_0215f524B *) data_0214da7c->mUnk_20)->mUnk_26; v2++) {
        v1 = (struct Unkov006_0215f524 *) func_0200c488(9, v2);
        if (v1 == 0) {
            continue;
        }
        VEC_Subtract(&v1->mUnk_08, (Vec3 *) ((u8 *) a0 + 0x2a0), &b0);
        if (func_02009f28((struct Unk02009f28 *) ((u8 *) a0 + 0x1a4), (struct Unk0206ab00 *) &b0) == 0) {
            continue;
        }
        v4 = (s32) (((s64) b0.x * b0.x + 0x800) >> 12) + (s32) (((s64) b0.z * b0.z + 0x800) >> 12);
        v5 = (struct Unk020dc448 *) data_0214da80;
        if (func_020dc448(v5, &v1->mUnk_08, func_ov006_021601fc(v1->mUnk_30, 1)) != 0) {
            if (data_02159e94->mUnk_84 & 2) {
                if (((struct Unk020384a0 *) a0)->mUnk_89 == func_ov006_0215f524_inline(a0, v1)) {
                    data_0214da84->mUnk_a4[v2] += 0x1f40000;
                    data_0214da84->mUnk_98 = 0;
                } else {
                    data_0214da84->mUnk_a4[v2] += 0xfa0000;
                    data_0214da84->mUnk_98 = 0;
                }
            } else {
                if (((struct Unk020384a0 *) a0)->mUnk_89 == func_ov006_0215f524_inline(a0, v1)) {
                    data_0214da84->mUnk_a4[v2] += 0x3e8000;
                    data_0214da84->mUnk_98 = 0;
                } else {
                    data_0214da84->mUnk_a4[v2] += 0x1f4000;
                    data_0214da84->mUnk_98 = 0;
                }
            }
        }
        v4 -= data_0214da84->mUnk_a4[v2];
        if (v4 >= *a1) {
            continue;
        }
        if (a2 == 0 || func_02036114((struct Unk02036114 *) a0, (s16) (v2 + 0x2d)) != 0) {
            *a1 = v4;
            func_02035fcc((struct Unk0200cf88 *) a0, (s16) (v2 + 0x2d));
        }
        if (a3 != 0) {
            *(Vec3 *) ((u8 *) a0 + 0x3b4) = v1->mUnk_08;
        }
    }
}
