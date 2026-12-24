#include "ov006/code_0215cdc8.h"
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
#include "ov006/code_0215e870.h"

// non-matching: size, frame: 4 bytes larger (0x1e4 vs 0x1e0); 78 words differ (first +0x0)
void func_ov006_0215cdc8(void *a0) {
    struct Unk0200cf88 *v0 = a0;
    s32 v1;
    struct Unkov006_0215e870 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s64 v12;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    u8 b36[24];

    v1 = 0;
    v2 = func_02036188(a0);
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (v2 != 0) {
        v6 = (s32 *) b36;
        v7 = v2->mUnk_04;
        *(struct Unkov006_0215cdc8Z *) v6 = data_ov006_02163e84;
        v8 = *(s16 *) ((u8 *) data_02124e64 + ((v7 >> 4 << 1) + 1 << 1));
        v9 = *(s16 *) ((u8 *) data_02124e64 + (v7 >> 4 << 1 << 1));
        v10 = (Vec3 *) &v2->mUnk_08;
        v11 = v6[v0->mUnk_148 - 0x11];
        v12 = (s64) v11 * v11;
        v4 = (u32) ((s32) v12 + 0x800) >> 0xc | ((v12 + (v1 << 32 | 0x800)) >> 32) << 0x14;
        *(Vec3 *) &v0->mUnk_26c = *v10;
        v3 = 0x90000;
        b0.z = v8;
        b12.x = -v8;
        b0.x = v9;
        b12.z = v9;
        b0.y = v1;
        b12.y = v1;
        VEC_Subtract(v10, (Vec3 *) &v0->mUnk_2a0, &b24);
        if (func_02009d24((struct Unk0206ab00 *) &b24, (struct Unk02009d24 *) &b0, (struct Unk02009d24B *) &b12) == 0) {
            v5 = 1;
        }
        if ((data_02159e94->mUnk_84 & 1) != 0) {
            v1 = func_02009bc0((struct Unk02009bc0 *) &v0->mUnk_26c, (struct Unk020285d8B *) &v0->mUnk_2a0);
            *(Vec3 *) &v0->mUnk_26c = *(Vec3 *) &data_0214da84->mUnk_74;
            func_0203910c((s32) a0);
            func_02037130(a0, 0x310);
        } else {
            func_0203910c((s32) a0);
            v1 = func_02037130(a0, 0x310);
        }
        func_02037c00(a0, func_02027e3c(a0, 1));
    }
    if (v5 != 0 && v1 < v4) {
        func_0203e5e8(a0, 0x4e9);
        return;
    }
    if (v1 <= v3) {
        return;
    }
    func_ov006_0215e870(a0, v2, 0, 1);
    func_ov006_0215f3e4(a0);
}
