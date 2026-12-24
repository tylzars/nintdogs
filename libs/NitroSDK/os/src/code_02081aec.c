#include "code_02081aec.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_02067028.h"
#include "code_02067ef8.h"
#include "code_02077aa8.h"
#include "code_02080f80.h"
#include "code_02082690.h"
#include "code_020827fc.h"
#include "code_020828e8.h"
#include "code_02082e08.h"
#include "code_02083954.h"
#include "fixed_vector_operations.h"
#include "code_02084164.h"
#include "code_020852e0.h"
#include "code_020827fc.h"

// non-matching: regs: 18 words differ (first +0x18)
void func_02081da4(struct Unk02081c64 *a0) {
    struct Unk02081da4 *v1;
    ParticleResourceHeader *v2;
    void (*v3)();
    ParticleInstance *v5;
    void (*v6)();
    s32 v7;

    v1 = a0->mUnk_34;
    v2 = v1->mUnk_18->mHeader;
    v3 = 0;
    SPLUtil_SetTexture(&a0->mUnk_20[v2->mUnk_43]);
    switch (v2->mFlags.mDrawKind) {
        case 2:
            v3 = (void (*)()) func_02082b78;
            break;
        case 0:
            v3 = func_02083954;
            break;
        case 1:
            v3 = func_02083238;
            break;
    }
    v5 = v1->mUnk_08;
    v6 = v2->mFlags.mHasTextureAnim ? (void (*)()) SPLUtil_SetTexture : (void (*)()) func_020827f8;
    if (v5 == 0) {
        return;
    }
    do {
        v7 = v5->mTextureIndex;
        v6(&a0->mUnk_20[v7], v7);
        v3(a0, v5);
        v5 = v5->mNext;
    } while (v5 != 0);
}

void func_02081ce0(struct Unk02081c64 *a0) {
    struct Unk02081da4 *v1;
    struct ParticleResource *v3;
    s32 v4;
    ParticleInstance *v5;
    void (*v2)();

    v1 = a0->mUnk_34;
    v2 = 0;
    v3 = v1->mUnk_18;
    if (!v3->mHeader->mFlags.mHasChildAnim) {
        return;
    }
    SPLUtil_SetTexture(&a0->mUnk_20[v3->mChildAnim->mTextureIndex]);
    v4 = v3->mChildAnim->mDrawKind;
    switch (v4) {
        default:
            if (v4 == 2) {
                v2 = func_020828e8;
            }
            break;
        case 0:
            v2 = func_02083668;
            break;
        case 1:
            v2 = func_02082e08;
            break;
    }
    v5 = v1->mUnk_10;
    if (!v5) {
        return;
    }
    do {
        v2(a0, v5);
        v5 = v5->mNext;
    } while (v5);
}

void func_02081c64(struct Unk02081c64 *a0) {
    ParticleResourceHeader *v1;

    v1 = a0->mUnk_34->mUnk_18->mHeader;
    if (v1->mFlags.mChildrenFirst) {
        func_02081ce0(a0);
        if (!v1->mFlags.mHideParticles) {
            func_02081da4(a0);
        }
    } else {
        if (!v1->mFlags.mHideParticles) {
            func_02081da4(a0);
        }
        func_02081ce0(a0);
    }
}

void func_02081c58(struct Unk02081e6c_112 *a0, struct Unk02085b04 *a1) {
    func_02084164(a0, a1);
}

void func_02081b5c(struct Unk02081b5c *a0, struct Unk02067cbc *a1, struct Unk02067cbcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    Vec3 b0;

    if ((u32) (((u32) (*(*a0->mUnk_18) << 0x1c) >> 0x1c) - 6) > 1) {
        return;
    }
    v1 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_00 + a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_20 = v1 / 2;
    v2 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_04 + a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_24 = v2 / 2;
    v3 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_08 + a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_28 = v3 / 2;
    v4 = VEC_Distance((Vec3 *) a1, (Vec3 *) a2);
    a0->mUnk_48 = v4 / 2;
    v5 = &b0;
    b0.x = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.y = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_04 - a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    b0.z = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    VEC_Normalize(v5, v5);
    a0->mUnk_3c = b0.x;
    a0->mUnk_3e = b0.y;
    a0->mUnk_40 = b0.z;
}

s32 func_02081b24(s32 a0, s32 a1) {
    return (data_0213cd70(a0, a1, 0) & 0xffff) << 3;
}

s32 func_02081aec(s32 a0, s32 a1) {
    return (data_0213cd78(a0, a1, 0) & 0xffff) << 3;
}
