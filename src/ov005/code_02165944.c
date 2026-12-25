#include "ov005/code_02165944.h"
#include "code_020852e0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_02081aec.h"
#include "code_020aa218.h"
#include "fixed_vector_math_4.h"
#include "itcm/code_01ffab98.h"
#include "ov005/code_0215eb94.h"
#include "ov005/code_02164b18.h"

void func_ov005_02165bf0(struct ItemObject *a0, void *a1) {
    struct Unkov005_021650cc *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mWork;
    v2 = func_02027f68(a1, 7);
    v3 =
        (a0->mStatus.mKind == 0x3e && func_020273e0(a1) == 0) ? 1 : a0->mStatus.mKind == 0x3f && func_020273e0(a1) == 1;
    if (v3 != 0 && v2 >= 0x2710) {
        return;
    }
    if (v3 == 0 && v2 >= 0x2328) {
        return;
    }
    v4 = v1->mUnk_18;
    v1->mUnk_18 = v4 + 1;
    v5 = v1->mUnk_18;
    if (v3 != 0) {
        v3 = 2;
    } else {
        v3 = 4;
    }
    if (v5 >= v3) {
        v2 = (s16) (v2 + 1);
        v1->mUnk_18 = 0;
    }
    func_02027f30(a1, 7, v2);
}

void func_ov005_02165ab0(struct Unk02081174 *a0) {
    struct ItemObject *v1;
    void *v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    Vec3s16 *v5;
    s32 v6;
    Vec3s16 b0;
    Vec3 b8;

    v1 = data_ov005_02165fac;
    v2 = func_01ffdb08(func_ov005_021654d0_inline(v1)->mUnk_00);
    if (v2 != 0 && func_ov005_0215eb94(v2) != 0) {
        a0->mUnk_1c &= ~2;
        func_ov005_02165308(v1, &b8);
        b8.z = func_02028120(v2);
        a0->mUnk_20.x = b8.x + a0->mUnk_18->mHeader->mPositionOffset.x;
        a0->mUnk_20.y = b8.y + a0->mUnk_18->mHeader->mPositionOffset.y;
        a0->mUnk_20.z = b8.z + a0->mUnk_18->mHeader->mPositionOffset.z;
        a0->mUnk_54 = (s16) func_02028120(v2);
        v3 = data_02159e94;
        v4 = v3->mUnk_94;
        if (v4 == 0 && v3->mUnk_98 == 0) {
            return;
        }
        v5 = &b0;
        v6 = v3->mUnk_98;
        b0.x = v4;
        b0.y = v6;
        b0.z = 0;
        VEC_Fx16Normalize(v5, v5);
        *(Vec3s16 *) &a0->mUnk_3c = b0;
        return;
    }
    a0->mUnk_1c |= 2;
}

void func_ov005_02165944(struct Unk02081174 *a0) {
    void *v1;
    Vec3 b0;
    Vec3 b12;

    v1 = func_01ffdb08(func_ov005_021654d0_inline(data_ov005_02165fac)->mUnk_00);
    if (v1 != 0) {
        func_0202761c(v1, &b0);
        func_020275cc(v1, &b12);
        b0.z += MUL_FIXED12_ROUNDED(func_02028120(v1), 0x99a);
        b12.z += MUL_FIXED12_ROUNDED(func_02028120(v1), 0x99a);
        SPLUtil_SetCylinderEmitterDir(a0, &b0, &b12);
        a0->mUnk_44 = (s32) ((((s64) func_02028120(v1) << 0xb) + 0x800) >> 12);
        a0->mUnk_54 = (s16) func_02028120(v1);
        if (func_02027f68(v1, 7) >= 0x2329) {
            a0->mUnk_1c &= ~2;
        } else {
            a0->mUnk_1c |= 2;
        }
        return;
    }
    a0->mUnk_1c |= 2;
}
