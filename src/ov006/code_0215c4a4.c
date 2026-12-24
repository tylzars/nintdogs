#include "ov006/code_0215c4a4.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "ov006/code_0215d798.h"
#include "ov006/code_0215e870.h"

void func_ov006_0215c6ec(void *a0) {
    func_ov006_0215dc14(a0, 1, 0x4e9, 1, 0, 0);
}

static inline u16 func_ov006_0215c4a4_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov006_0215c4a4(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    struct Unkov006_0215e870 *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v16;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v15;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v2 = func_02036188(a0);
    v1 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v7 = v2->mUnk_04;
        v16 = (v7 >> 4) * 2;
        {
            struct Unkov006_0215c4a4Z b36 = {{0x3000, 0x3000, 0x3000, 0x4000, 0x4000, 0x4000}};

            v9 = ((s16 *) data_02124e64)[v16];
            v8 = ((s16 *) data_02124e64)[v16 + 1];
            v10 = (Vec3 *) &v2->mUnk_08;
            v11 = b36.mUnk_00[v0->mUnk_148 - 0x11];
            v4 = (s32) (((s64) v11 * v11 + 0x800) >> 12);
            *(Vec3 *) &v0->mUnk_26c = *v10;
            v3 = 0x31000;
            b0.z = v8;
            b12.x = -v8;
            b0.x = v9;
            b12.z = v9;
            b0.y = v1;
            b12.y = v1;
            VEC_Subtract(v10, (Vec3 *) &v0->mUnk_2a0, &b24);
            if (func_02009d24((struct Unk0206ab00 *) &b24, (struct Unk02009c1c *) &b0, (struct Unk02009c1c *) &b12) ==
                0) {
                v5 = 1;
            }
            if ((data_02159e94->mUnk_84 & 1) != 0) {
                v1 = func_02009bc0((struct Unk02009bc0 *) &v0->mUnk_26c, (struct Unk020285d8B *) &v0->mUnk_2a0);
                *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) &data_0214da84->mUnk_74;
                func_0203910c(a0);
                func_02037130(a0, 0x310);
            } else {
                func_0203910c(a0);
                v1 = func_02037130(a0, 0x310);
            }
            func_02037c00(a0, func_02027e3c(a0, 2));
        }
    }
    if (v5 != 0 && v1 < v4) {
        v15 = func_02027e3c(a0, 2);
        if (v15 < func_ov006_0215c4a4_inline(0x3e8)) {
            func_0203e5e8(a0, 0x4ed);
            return;
        }
        func_0203e5e8(a0, 0x4ec);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}
