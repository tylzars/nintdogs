#include "code_02080f80.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_020852e0.h"
#include "code_020827fc.h"
#include "code_020219c8.h"
#include "code_0205eb60.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_0206bf10.h"
#include "code_0206c024.h"
#include "code_0206c1f8.h"
#include "code_02081aec.h"
#include "code_02082690.h"
#include "code_020856a8.h"
#include "code_02085a64.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"
#include "vram_load_3d_graphics.h"
#include "registers.h"

const u8 data_0212930c[4] = {0xf, 0, 0, 0};

s32 func_02081974(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5) {
    struct Unk0215a070 *v1;
    s32 v3;
    void *v4;
    s32 v6;
    u8 *v5;
    struct Unk02085b48Y *v7;
    s32 v8;
    void *v9;
    u8 *v10;
    s32 v11;
    struct Unk02085b48Y *v12;

    v1 = (struct Unk0215a070 *) ((s32(*)()) a0)(0x3c);
    MI_CpuFill8(v1, 0, 0x3c);
    v1->mUnk_28 = a1;
    v1->mUnk_2a = a2;
    ((struct Unk02081e6cZ *) v1)->mUnk_2c_0 = a4;
    ((struct Unk02081e6cZ *) v1)->mUnk_2c_6 = a5;
    ((struct Unk02081e6cZ *) v1)->mUnk_2d_4 = ((struct Unk02081e6cZ *) v1)->mUnk_2c_0;
    ((struct Unk02081e6cZ *) v1)->mUnk_2e_2 = a3;
    ((struct Unk02081e6cZ *) v1)->mUnk_2f_0 = 0;
    v3 = a1 * 0x78;
    *(s32 *) &v1->mUnk_00 = a0;
    v1->mUnk_00.mUnk_04.mUnk_04 = 0;
    v1->mUnk_0c.mUnk_04 = 0;
    v1->mUnk_14.mUnk_04 = 0;
    v1->mUnk_00.mUnk_04.mUnk_00 = 0;
    v1->mUnk_0c.mUnk_00 = 0;
    v1->mUnk_14.mUnk_00 = 0;
    v1->mUnk_30 = 0;
    v4 = (void *) ((s32(*)()) a0)(v3);
    v5 = v4;
    MI_CpuFill8(v4, 0, v3);
    v6 = 0;
    if (a1 > 0) {
        v7 = (struct Unk02085b48Y *) &v1->mUnk_0c;
        do {
            func_02085b48(v7, (struct Unk02081174 *) v5);
            v6++;
            v5 += 0x78;
        } while (v6 < a1);
    }
    v8 = a2 * 0x44;
    v9 = (void *) ((s32(*)()) a0)(v8);
    v10 = v9;
    MI_CpuFill8(v9, 0, v8);
    v11 = 0;
    if (a2 > 0) {
        v12 = (struct Unk02085b48Y *) &v1->mUnk_14;
        do {
            func_02085b48(v12, (struct Unk02081174 *) v10);
            v11++;
            v10 += 0x44;
        } while (v11 < a2);
    }
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_26 = 0;
    v1->mUnk_24 = v1->mUnk_26;
    return (s32) v1;
}

void func_020815fc(struct Unk0215a070 *a0, void *a1) {
    struct Unk020815fc *v1;
    u8 *v2;
    s32 v3;
    s32 v4;
    struct ParticleResource *v5;
    ParticleBehaviorEntry *v6;
    struct ParticleTexture *v13;
    ParticleTextureHeader *v14;
    ParticleResourceFlags b0;

    v1 = a1;
    v2 = a1;
    v3 = 0x20;
    a0->mUnk_24 = v1->mUnk_08;
    a0->mUnk_26 = v1->mUnk_0a;
    a0->mUnk_1c = (struct ParticleResource *) ((s32(*)()) a0->mUnk_00.mUnk_00)(a0->mUnk_24 << 5);
    MI_CpuFill8(a0->mUnk_1c, 0, a0->mUnk_24 << 5);
    for (v4 = 0; v4 < a0->mUnk_24; v4++) {
        v5 = &a0->mUnk_1c[v4];
        v5->mHeader = (ParticleResourceHeader *) (v2 + v3);
        v3 += 0x4c;
        b0 = v5->mHeader->mFlags;
        if (b0.mHasScaleAnim) {
            v5->mScaleAnim = (ParticleScaleAnim *) (v2 + v3);
            v3 += 0xc;
        } else {
            v5->mScaleAnim = 0;
        }
        if (b0.mHasColorAnim) {
            v5->mColorAnim = (ParticleColorAnim *) (v2 + v3);
            v3 += 0xc;
        } else {
            v5->mColorAnim = 0;
        }
        if (b0.mHasAlphaAnim) {
            v5->mAlphaAnim = (ParticleAlphaAnim *) (v2 + v3);
            v3 += 8;
        } else {
            v5->mAlphaAnim = 0;
        }
        if (b0.mHasTextureAnim) {
            v5->mTextureAnim = (ParticleTextureAnim *) (v2 + v3);
            v3 += 0xc;
        } else {
            v5->mTextureAnim = 0;
        }
        if (b0.mHasChildAnim) {
            v5->mChildAnim = (ParticleChildAnim *) (v2 + v3);
            v3 += 0x14;
        } else {
            v5->mChildAnim = 0;
        }
        v5->mBehaviorCount =
            b0.mHasGravity + b0.mHasRandom + b0.mHasMagnet + b0.mHasSpin + b0.mHasCollisionPlane + b0.mHasConvergence;
        if (v5->mBehaviorCount != 0) {
            v5->mBehaviors = (ParticleBehaviorEntry *) ((s32(*)()) a0->mUnk_00.mUnk_00)(v5->mBehaviorCount << 3);
            v6 = v5->mBehaviors;
            if (b0.mHasGravity) {
                v6->mData = v2 + v3;
                v6->mApply = SPLBehavior_ApplyGravity;
                v3 += 8;
                v6++;
            }
            if (b0.mHasRandom) {
                v6->mData = v2 + v3;
                v6->mApply = func_0208599c;
                v3 += 8;
                v6++;
            }
            if (b0.mHasMagnet) {
                v6->mData = v2 + v3;
                v6->mApply = func_02085918;
                v3 += 0x10;
                v6++;
            }
            if (b0.mHasSpin) {
                v6->mData = v2 + v3;
                v6->mApply = func_02085840;
                v3 += 4;
                v6++;
            }
            if (b0.mHasCollisionPlane) {
                v6->mData = v2 + v3;
                v6->mApply = func_0208573c;
                v3 += 8;
                v6++;
            }
            if (b0.mHasConvergence) {
                v6->mData = v2 + v3;
                v3 += 0x10;
                v6->mApply = func_020856a8;
            }
        } else {
            v5->mBehaviors = 0;
        }
    }
    a0->mUnk_20 = (struct ParticleTexture *) ((s32(*)()) a0->mUnk_00.mUnk_00)(a0->mUnk_26 * 0x14);
    MI_CpuFill8(a0->mUnk_20, 0, a0->mUnk_26 * 0x14);
    for (v4 = 0; v4 < a0->mUnk_26; v4++) {
        v13 = &a0->mUnk_20[v4];
        v14 = (ParticleTextureHeader *) (v2 + v3);
        v13->mHeader = v14;
        v13->mWidth = 1 << (v14->mImageParam.mSizeS + 3);
        v13->mHeight = 1 << (v14->mImageParam.mSizeT + 3);
        v13->mParam = v14->mImageParam;
        v3 += v14->mBlockSize;
    }
}

s32 func_0208155c(struct Unk0215a070 *a0, s32 (*a1)()) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct ParticleTexture *v4;
    struct ParticleTexture *v6;
    s32 v7;
    s32 v8;
    ParticleTextureHeader *v5;
    s32 v9;

    GX_BeginLoadTex();
    v1 = 0;
    v2 = a0->mUnk_26;
    if (v2 > 0) {
        v3 = 0;
        do {
            v4 = a0->mUnk_20;
            v6 = &v4[v1];
            v5 = v6->mHeader;
            v7 = v5->mImageParam.mFormat == 5;
            v8 = a1(v5->mTextureSize, v7);
            GX_LoadTex(v6->mHeader->mTextureData, v8, v5->mTextureSize);
            v6->mTextureVramAddr = v8;
            v1++;
            v9 = a0->mUnk_26;
        } while (v1 < v9);
    }
    GX_EndLoadTex();
    return 1;
}

s32 func_020814a8(struct Unk0215a070 *a0, s32 (*a1)()) {
    s32 v1;
    struct ParticleTexture *v7;
    s32 v2;
    s32 v3;
    struct ParticleTexture *v4;
    ParticleTextureHeader *v6;
    s32 v8;
    s32 v5;
    s32 v9;
    s32 v10;

    GX_BeginLoadTexPltt();
    v1 = 0;
    v2 = a0->mUnk_26;
    if (v2 > 0) {
        v3 = 1;
        do {
            v4 = a0->mUnk_20;
            v5 = 0;
            v7 = &v4[v1];
            v6 = v7->mHeader;
            v8 = v6->mPaletteSize;
            if (v8 != 0) {
                v9 = v6->mImageParam.mFormat == 2;
                v5 = a1(v8, v9);
                func_0206bf68((u8 *) v7->mHeader + v6->mPaletteOffset, v5, v6->mPaletteSize);
            }
            v7->mPaletteVramAddr = v5;
            v1++;
            v10 = a0->mUnk_26;
        } while (v1 < v10);
    }
    func_0206bf10();
    return 1;
}

void func_02081494(struct Unk0215a070 *a0) {
    func_0208155c(a0, func_02081b24);
}

s32 func_02081480(struct Unk0215a070 *a0) {
    return func_020814a8(a0, func_02081aec);
}

void func_02081380(struct Unk0215a070 *a0) {
    struct Unk02081174 *v1;
    s32 v4;
    struct Unk02081174 *v6;
    u32 v7;
    struct Unk02081380 *v5;

    v1 = a0->mUnk_00.mUnk_04.mUnk_00;
    if (!v1) {
        return;
    }
    do {
        v4 = v1->mUnk_14.mUnk_08;
        v5 = *v1->mUnk_14.mUnk_04;
        v6 = v1->mUnk_00;
        if ((u32) (v4 << 0x1b) >> 0x1f == 0 && v1->mUnk_38 >= v5->mUnk_32) {
            v1->mUnk_14.mUnk_08 = v4 | 0x10;
            v1->mUnk_38 = 0;
        }
        if ((u32) (v1->mUnk_14.mUnk_08 << 0x1d) >> 0x1f == 0) {
            func_02081e6c((struct Unk02081e6cZ *) a0, (struct Unk02081e6c_112 *) v1, v4);
        }
        if ((((u32) (v5->mUnk_00 << 0x11) >> 0x1f != 0 && (v7 = v5->mUnk_38) != 0 &&
              (u32) (v1->mUnk_14.mUnk_08 << 0x1b) >> 0x1f != 0 && v1->mUnk_38 > v7) ||
             (u32) (v1->mUnk_14.mUnk_08 << 0x1f) >> 0x1f != 0) &&
            v1->mUnk_08.mUnk_04 == 0 && v1->mUnk_14.mUnk_00 == 0) {
            func_02085b48((struct Unk02085b48Y *) (&a0->mUnk_0c), func_02085a98(&a0->mUnk_00.mUnk_04, v1));
        }
        v1 = v6;
    } while (v6);
}

void func_02081310(struct Unk0215a070 *a0, u8 *a1) {
    struct Unk02081174 *v1;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    a0->mUnk_38 = a1;
    v1 = a0->mUnk_00.mUnk_04.mUnk_00;
    if (!v1) {
        return;
    }
    do {
        a0->mUnk_34 = v1;
        if ((u32) (v1->mUnk_14.mUnk_08 << 0x1c) >> 0x1f == 0) {
            func_02081c64((struct Unk02081c64 *) a0);
        }
        v1 = v1->mUnk_00;
    } while (v1);
}

struct Unk02081174 *func_0208129c(struct Unk0215a070 *a0, s32 a1, struct Unk0208129c *a2) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;

    v1 = 0;
    if (a0->mUnk_0c.mUnk_00) {
        v2 = func_02085b04(&a0->mUnk_0c);
        v1 = v2;
        func_02082690((struct Unk02082690Y *) v2, (struct Unk02082690Z **) &a0->mUnk_1c[a1],
                      (struct Unk02082690X *) a2);
        func_02085b48((struct Unk02085b48Y *) &a0->mUnk_00.mUnk_04, v1);
        if ((u32) ((*v1->mUnk_14.mUnk_04)->mUnk_00 << 0x11) >> 0x1f != 0) {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02081174 *func_02081208(struct Unk0215a070 *a0, s32 a1, s32 (*a2)()) {
    struct Unk02081174 *v1;
    Vec3 *v2;
    struct Unk02081174 *v3;
    struct Unk02082690X b0;

    v1 = 0;
    if (a0->mUnk_0c.mUnk_00) {
        v2 = (Vec3 *) &b0.mUnk_00;
        v2->x = 0;
        v2->y = 0;
        v2->z = 0;
        v3 = func_02085b04(&a0->mUnk_0c);
        v1 = v3;
        func_02082690((struct Unk02082690Y *) v3, (struct Unk02082690Z **) &a0->mUnk_1c[a1], &b0);
        if (a2 != 0) {
            a2(v1);
        }
        func_02085b48((struct Unk02085b48Y *) &a0->mUnk_00.mUnk_04, v1);
        if ((u32) ((*v1->mUnk_14.mUnk_04)->mUnk_00 << 0x11) >> 0x1f != 0) {
            v1 = 0;
        }
    }
    return v1;
}

void func_02081174(s32 a0, s32 a1) {
    struct Unk0215a070 *v8 = (struct Unk0215a070 *) a0;
    struct Unk02081174 *v7 = (struct Unk02081174 *) a1;
    struct Unk02081174 *v1;
    struct Unk02085b48Y *v2;
    struct Unk02085b04 *v3;
    struct Unk02081174 *v4;
    struct Unk02085b48Y *v5;
    struct Unk02085b04 *v6;

    v1 = func_02085b04((struct Unk02085b04 *) &v7->mUnk_08);
    if (v1 != 0) {
        v2 = (struct Unk02085b48Y *) &v8->mUnk_14;
        v3 = (struct Unk02085b04 *) &v7->mUnk_08;
        do {
            func_02085b48(v2, v1);
            v1 = func_02085b04(v3);
        } while (v1 != 0);
    }
    v4 = func_02085b04((struct Unk02085b04 *) &v7->mUnk_08.mUnk_08);
    if (v4 != 0) {
        v5 = (struct Unk02085b48Y *) &v8->mUnk_14;
        v6 = (struct Unk02085b04 *) &v7->mUnk_08.mUnk_08;
        do {
            func_02085b48(v5, v4);
            v4 = func_02085b04(v6);
        } while (v4 != 0);
    }
    func_02085a98(&v8->mUnk_00.mUnk_04, v7);
    func_02085b48((struct Unk02085b48Y *) &v8->mUnk_0c, v7);
}

void func_02081130(struct Unk0215a070 *a0) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;

    v1 = a0->mUnk_00.mUnk_04.mUnk_00;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mUnk_00;
        func_02081174((s32) a0, (s32) v1);
        v1 = v2;
    } while (v2);
}

void func_02081118(s32 a0, struct Unk02081174 *a1) {
    func_02081c58((struct Unk02081e6c_112 *) a1, &((struct Unk0215a070 *) a0)->mUnk_14);
}

s32 func_02080fe4(s32 a0, u8 *a1, void *a2, s32 a3, void *a4) {
    u8 *v4;
    u8 *v6;
    s32 v9;
    struct Unk02080fe4Y b0;

    if (func_0205ebd4(a1 + 0x44, data_0212930c, 4) != 0) {
        return 3;
    }
    v4 = a1 + 0x50;
    MI_CpuFill8(&b0, 0, 0x18);
    b0.mUnk_00 = a0;
    b0.mUnk_04 = a3;
    MI_CpuCopy8(a4, b0.mUnk_0c, 0xc);
    MI_CpuCopy8(&b0, a2, 0x18);
    if ((a0 & 0xff000000) == 0) {
        for (v9 = 0; v9 < 0x21; v9++) {
            if (func_0205ebd4(&a0, v4, 3) == 0) {
                return 0;
            }
            v4 += 3;
        }
    } else {
        v6 = v4 + 0x63;
        for (v9 = 0; v9 < 2; v9++) {
            if (func_0205ebd4(&a0, v6, 4) == 0) {
                return 0;
            }
            v6 += 4;
        }
    }
    return 2;
}

s32 func_02080f80(const void *a0, s32 a1, void *a2) {
    s32 b0;

    MI_CpuCopy8((const u8 *) a0 + 8, &b0, 4);
    if (b0 != a1) {
        return 0;
    }
    if (a2 != 0) {
        MI_CpuCopy8((const u8 *) a0 + 0xc, a2, 0x1c);
    }
    return 1;
}
