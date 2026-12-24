#include "code_02080f80.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020852e0.h"
#include "code_020827fc.h"
#include "main/code_020208f4.h"
#include "code_0205eb60.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_0206bd0c.h"
#include "code_02081aec.h"
#include "code_02082690.h"
#include "code_020856a8.h"
#include "code_02085a64.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"
#include "registers.h"

const u8 data_0212930c[4] = {0xf, 0, 0, 0};

struct Unk0215a070 *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId,
                                      u16 minPolyId, u16 maxPolyId) {
    struct Unk0215a070 *v1;
    s32 v3;
    void *v4;
    s32 v6;
    u8 *v5;
    struct ParticleList *v7;
    s32 v8;
    void *v9;
    u8 *v10;
    s32 v11;
    struct ParticleList *v12;

    v1 = alloc(0x3c);
    MI_CpuFill8(v1, 0, 0x3c);
    v1->mMaxEmitters = maxEmitters;
    v1->mMaxParticles = maxParticles;
    v1->mPolygonIDMin = minPolyId;
    v1->mPolygonIDMax = maxPolyId;
    v1->mPolygonIDCurrent = v1->mPolygonIDMin;
    v1->mPolygonIDFix = fixPolyId;
    v1->mUnk_2f_0 = 0;
    v3 = maxEmitters * 0x78;
    v1->mUnk_00.mUnk_00 = alloc;
    v1->mUnk_00.mUnk_04.mCount = 0;
    v1->mUnk_0c.mCount = 0;
    v1->mUnk_14.mCount = 0;
    v1->mUnk_00.mUnk_04.mFront = 0;
    v1->mUnk_0c.mFront = 0;
    v1->mUnk_14.mFront = 0;
    v1->mUnk_30 = 0;
    v4 = alloc(v3);
    v5 = v4;
    MI_CpuFill8(v4, 0, v3);
    v6 = 0;
    if (maxEmitters > 0) {
        v7 = &v1->mUnk_0c;
        do {
            SPLList_PushFront(v7, v5);
            v6++;
            v5 += 0x78;
        } while (v6 < maxEmitters);
    }
    v8 = maxParticles * 0x44;
    v9 = alloc(v8);
    v10 = v9;
    MI_CpuFill8(v9, 0, v8);
    v11 = 0;
    if (maxParticles > 0) {
        v12 = &v1->mUnk_14;
        do {
            SPLList_PushFront(v12, v10);
            v11++;
            v10 += 0x44;
        } while (v11 < maxParticles);
    }
    v1->mResources = 0;
    v1->mTextures = 0;
    v1->mTexCount = 0;
    v1->mResCount = v1->mTexCount;
    return v1;
}

void SPLManager_LoadResources(struct Unk0215a070 *mgr, void *data) {
    struct Unk020815fc *v1;
    u8 *v2;
    s32 v3;
    s32 v4;
    struct ParticleResource *v5;
    ParticleBehaviorEntry *v6;
    struct ParticleTexture *v13;
    ParticleTextureHeader *v14;
    ParticleResourceFlags b0;

    v1 = data;
    v2 = data;
    v3 = 0x20;
    mgr->mResCount = v1->mUnk_08;
    mgr->mTexCount = v1->mUnk_0a;
    mgr->mResources = mgr->mUnk_00.mUnk_00(mgr->mResCount << 5);
    MI_CpuFill8(mgr->mResources, 0, mgr->mResCount << 5);
    for (v4 = 0; v4 < mgr->mResCount; v4++) {
        v5 = &mgr->mResources[v4];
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
            v5->mBehaviors = mgr->mUnk_00.mUnk_00(v5->mBehaviorCount << 3);
            v6 = v5->mBehaviors;
            if (b0.mHasGravity) {
                v6->mData = v2 + v3;
                v6->mApply = SPLBehavior_ApplyGravity;
                v3 += 8;
                v6++;
            }
            if (b0.mHasRandom) {
                v6->mData = v2 + v3;
                v6->mApply = SPLBehavior_ApplyRandom;
                v3 += 8;
                v6++;
            }
            if (b0.mHasMagnet) {
                v6->mData = v2 + v3;
                v6->mApply = SPLBehavior_ApplyMagnet;
                v3 += 0x10;
                v6++;
            }
            if (b0.mHasSpin) {
                v6->mData = v2 + v3;
                v6->mApply = SPLBehavior_ApplySpin;
                v3 += 4;
                v6++;
            }
            if (b0.mHasCollisionPlane) {
                v6->mData = v2 + v3;
                v6->mApply = SPLBehavior_ApplyCollisionPlane;
                v3 += 8;
                v6++;
            }
            if (b0.mHasConvergence) {
                v6->mData = v2 + v3;
                v3 += 0x10;
                v6->mApply = SPLBehavior_ApplyConvergence;
            }
        } else {
            v5->mBehaviors = 0;
        }
    }
    mgr->mTextures = mgr->mUnk_00.mUnk_00(mgr->mTexCount * 0x14);
    MI_CpuFill8(mgr->mTextures, 0, mgr->mTexCount * 0x14);
    for (v4 = 0; v4 < mgr->mTexCount; v4++) {
        v13 = &mgr->mTextures[v4];
        v14 = (ParticleTextureHeader *) (v2 + v3);
        v13->mHeader = v14;
        v13->mWidth = 1 << (v14->mImageParam.mSizeS + 3);
        v13->mHeight = 1 << (v14->mImageParam.mSizeT + 3);
        v13->mParam = v14->mImageParam;
        v3 += v14->mBlockSize;
    }
}

s32 SPLManager_UploadTexturesEx(struct Unk0215a070 *mgr, s32 (*vramAlloc)()) {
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
    v2 = mgr->mTexCount;
    if (v2 > 0) {
        v3 = 0;
        do {
            v4 = mgr->mTextures;
            v6 = &v4[v1];
            v5 = v6->mHeader;
            v7 = v5->mImageParam.mFormat == 5;
            v8 = vramAlloc(v5->mTextureSize, v7);
            GX_LoadTex(v6->mHeader->mTextureData, v8, v5->mTextureSize);
            v6->mTextureVramAddr = v8;
            v1++;
            v9 = mgr->mTexCount;
        } while (v1 < v9);
    }
    GX_EndLoadTex();
    return 1;
}

s32 SPLManager_UploadPalettesEx(struct Unk0215a070 *mgr, s32 (*vramAlloc)()) {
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
    v2 = mgr->mTexCount;
    if (v2 > 0) {
        v3 = 1;
        do {
            v4 = mgr->mTextures;
            v5 = 0;
            v7 = &v4[v1];
            v6 = v7->mHeader;
            v8 = v6->mPaletteSize;
            if (v8 != 0) {
                v9 = v6->mImageParam.mFormat == 2;
                v5 = vramAlloc(v8, v9);
                GX_LoadTexPltt((u8 *) v7->mHeader + v6->mPaletteOffset, v5, v6->mPaletteSize);
            }
            v7->mPaletteVramAddr = v5;
            v1++;
            v10 = mgr->mTexCount;
        } while (v1 < v10);
    }
    GX_EndLoadTexPltt();
    return 1;
}

void SPLManager_UploadTextures(struct Unk0215a070 *mgr) {
    SPLManager_UploadTexturesEx(mgr, SPLUtil_AllocTextureVRAM);
}

s32 SPLManager_UploadPalettes(struct Unk0215a070 *mgr) {
    return SPLManager_UploadPalettesEx(mgr, SPLUtil_AllocPaletteVRAM);
}

void SPLManager_Update(struct Unk0215a070 *mgr) {
    struct Unk02081174 *v1;
    s32 v4;
    struct Unk02081174 *v6;
    u32 v7;
    ParticleResourceHeader *v5;

    v1 = mgr->mUnk_00.mUnk_04.mFront;
    if (!v1) {
        return;
    }
    do {
        v4 = v1->mUnk_1c;
        v5 = v1->mUnk_18->mHeader;
        v6 = v1->mUnk_00;
        if ((u32) (v4 << 0x1b) >> 0x1f == 0 && v1->mUnk_38 >= v5->mDelayFrameCount) {
            v1->mUnk_1c = v4 | 0x10;
            v1->mUnk_38 = 0;
        }
        if (v1->mUnk_1c_2 == 0) {
            func_02081e6c(mgr, v1, v4);
        }
        if (((v5->mFlags.mEndAfterEmit && (v7 = v5->mEmitFrameCount) != 0 && v1->mUnk_1c_4 != 0 && v1->mUnk_38 > v7) ||
             v1->mUnk_1c_0 != 0) &&
            v1->mUnk_08.mCount == 0 && v1->mUnk_10.mCount == 0) {
            SPLList_PushFront(&mgr->mUnk_0c, SPLList_Erase(&mgr->mUnk_00.mUnk_04, v1));
        }
        v1 = v6;
    } while (v6);
}

void SPLManager_Draw(struct Unk0215a070 *mgr, MtxFx43 *viewMatrix) {
    struct Unk02081174 *v1;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mgr->mRenderStateViewMatrix = viewMatrix;
    v1 = mgr->mUnk_00.mUnk_04.mFront;
    if (!v1) {
        return;
    }
    do {
        mgr->mRenderStateEmitter = v1;
        if (v1->mUnk_1c_3 == 0) {
            SPLManager_DoDraw(mgr);
        }
        v1 = v1->mUnk_00;
    } while (v1);
}

struct Unk02081174 *SPLManager_CreateEmitter(struct Unk0215a070 *mgr, s32 resourceId, Vec3 *pos) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;

    v1 = 0;
    if (mgr->mUnk_0c.mFront) {
        v2 = SPLList_PopFront(&mgr->mUnk_0c);
        v1 = v2;
        SPLEmitter_Init(v2, &mgr->mResources[resourceId], pos);
        SPLList_PushFront(&mgr->mUnk_00.mUnk_04, v1);
        if (v1->mUnk_18->mHeader->mFlags.mEndAfterEmit) {
            v1 = 0;
        }
    }
    return v1;
}

struct Unk02081174 *func_02081208(struct Unk0215a070 *a0, s32 a1, void (*a2)(struct Unk02081174 *)) {
    struct Unk02081174 *v1;
    Vec3 *v2;
    struct Unk02081174 *v3;
    Vec3 b0;

    v1 = 0;
    if (a0->mUnk_0c.mFront) {
        v2 = (Vec3 *) &b0.x;
        v2->x = 0;
        v2->y = 0;
        v2->z = 0;
        v3 = SPLList_PopFront(&a0->mUnk_0c);
        v1 = v3;
        SPLEmitter_Init(v3, &a0->mResources[a1], &b0);
        if (a2 != 0) {
            a2(v1);
        }
        SPLList_PushFront(&a0->mUnk_00.mUnk_04, v1);
        if (v1->mUnk_18->mHeader->mFlags.mEndAfterEmit) {
            v1 = 0;
        }
    }
    return v1;
}

void SPLManager_DeleteEmitter(struct Unk0215a070 *mgr, struct Unk02081174 *emtr) {
    struct Unk0215a070 *v8 = mgr;
    struct Unk02081174 *v7 = emtr;
    struct ParticleInstance *v1;
    struct ParticleList *v2;
    struct ParticleList *v3;
    struct ParticleInstance *v4;
    struct ParticleList *v5;
    struct ParticleList *v6;

    v1 = SPLList_PopFront(&v7->mUnk_08);
    if (v1 != 0) {
        v2 = &v8->mUnk_14;
        v3 = &v7->mUnk_08;
        do {
            SPLList_PushFront(v2, v1);
            v1 = SPLList_PopFront(v3);
        } while (v1 != 0);
    }
    v4 = SPLList_PopFront(&v7->mUnk_10);
    if (v4 != 0) {
        v5 = &v8->mUnk_14;
        v6 = &v7->mUnk_10;
        do {
            SPLList_PushFront(v5, v4);
            v4 = SPLList_PopFront(v6);
        } while (v4 != 0);
    }
    SPLList_Erase(&v8->mUnk_00.mUnk_04, v7);
    SPLList_PushFront(&v8->mUnk_0c, v7);
}

void func_02081130(struct Unk0215a070 *a0) {
    struct Unk02081174 *v1;
    struct Unk02081174 *v2;

    v1 = a0->mUnk_00.mUnk_04.mFront;
    if (!v1) {
        return;
    }
    do {
        v2 = v1->mUnk_00;
        SPLManager_DeleteEmitter(a0, v1);
        v1 = v2;
    } while (v2);
}

void func_02081118(struct Unk0215a070 *a0, struct Unk02081174 *a1) {
    func_02081c58(a1, &a0->mUnk_14);
}

s32 func_02080fe4(s32 a0, u8 *a1, void *a2, s32 a3, void *a4) {
    u8 *v4;
    u8 *v6;
    s32 v9;
    struct Unk02080fe4Y b0;

    if (memcmp(a1 + 0x44, data_0212930c, 4) != 0) {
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
            if (memcmp(&a0, v4, 3) == 0) {
                return 0;
            }
            v4 += 3;
        }
    } else {
        v6 = v4 + 0x63;
        for (v9 = 0; v9 < 2; v9++) {
            if (memcmp(&a0, v6, 4) == 0) {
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
