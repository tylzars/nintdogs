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

const u8 gScanDataSignature[4] = {0xf, 0, 0, 0};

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
    v1->mUnk_00.mUnk_04.mFront = NULL;
    v1->mUnk_0c.mFront = NULL;
    v1->mUnk_14.mFront = NULL;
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
    v1->mResources = NULL;
    v1->mTextures = NULL;
    v1->mTexCount = 0;
    v1->mResCount = v1->mTexCount;
    return v1;
}

void SPLManager_LoadResources(struct Unk0215a070 *mgr, void *data) {
    struct ParticleFileHeader *v1;
    s32 v3;
    s32 v4;
    struct ParticleResource *v5;
    ParticleBehaviorEntry *v6;
    struct ParticleTexture *v13;
    ParticleTextureHeader *v14;
    ParticleResourceFlags b0;

    v1 = data;
    v3 = 0x20;
    mgr->mResCount = v1->mResCount;
    mgr->mTexCount = v1->mTexCount;
    mgr->mResources = mgr->mUnk_00.mUnk_00(mgr->mResCount << 5);
    MI_CpuFill8(mgr->mResources, 0, mgr->mResCount << 5);
    for (v4 = 0; v4 < mgr->mResCount; v4++) {
        v5 = &mgr->mResources[v4];
        v5->mHeader = (ParticleResourceHeader *) (data + v3);
        v3 += 0x4c;
        b0 = v5->mHeader->mFlags;
        if (b0.mHasScaleAnim) {
            v5->mScaleAnim = (ParticleScaleAnim *) (data + v3);
            v3 += 0xc;
        } else {
            v5->mScaleAnim = NULL;
        }
        if (b0.mHasColorAnim) {
            v5->mColorAnim = (ParticleColorAnim *) (data + v3);
            v3 += 0xc;
        } else {
            v5->mColorAnim = NULL;
        }
        if (b0.mHasAlphaAnim) {
            v5->mAlphaAnim = (ParticleAlphaAnim *) (data + v3);
            v3 += 8;
        } else {
            v5->mAlphaAnim = NULL;
        }
        if (b0.mHasTextureAnim) {
            v5->mTextureAnim = (ParticleTextureAnim *) (data + v3);
            v3 += 0xc;
        } else {
            v5->mTextureAnim = NULL;
        }
        if (b0.mHasChildAnim) {
            v5->mChildAnim = (ParticleChildAnim *) (data + v3);
            v3 += 0x14;
        } else {
            v5->mChildAnim = NULL;
        }
        v5->mBehaviorCount =
            b0.mHasGravity + b0.mHasRandom + b0.mHasMagnet + b0.mHasSpin + b0.mHasCollisionPlane + b0.mHasConvergence;
        if (v5->mBehaviorCount != 0) {
            v5->mBehaviors = mgr->mUnk_00.mUnk_00(v5->mBehaviorCount << 3);
            v6 = v5->mBehaviors;
            if (b0.mHasGravity) {
                v6->mData = data + v3;
                v6->mApply = SPLBehavior_ApplyGravity;
                v3 += 8;
                v6++;
            }
            if (b0.mHasRandom) {
                v6->mData = data + v3;
                v6->mApply = SPLBehavior_ApplyRandom;
                v3 += 8;
                v6++;
            }
            if (b0.mHasMagnet) {
                v6->mData = data + v3;
                v6->mApply = SPLBehavior_ApplyMagnet;
                v3 += 0x10;
                v6++;
            }
            if (b0.mHasSpin) {
                v6->mData = data + v3;
                v6->mApply = SPLBehavior_ApplySpin;
                v3 += 4;
                v6++;
            }
            if (b0.mHasCollisionPlane) {
                v6->mData = data + v3;
                v6->mApply = SPLBehavior_ApplyCollisionPlane;
                v3 += 8;
                v6++;
            }
            if (b0.mHasConvergence) {
                v6->mData = data + v3;
                v3 += 0x10;
                v6->mApply = SPLBehavior_ApplyConvergence;
            }
        } else {
            v5->mBehaviors = NULL;
        }
    }
    mgr->mTextures = mgr->mUnk_00.mUnk_00(mgr->mTexCount * 0x14);
    MI_CpuFill8(mgr->mTextures, 0, mgr->mTexCount * 0x14);
    for (v4 = 0; v4 < mgr->mTexCount; v4++) {
        v13 = &mgr->mTextures[v4];
        v14 = (ParticleTextureHeader *) (data + v3);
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
            UpdateParticleEmitter(mgr, v1, v4);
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

    v1 = NULL;
    if (mgr->mUnk_0c.mFront) {
        v2 = SPLList_PopFront(&mgr->mUnk_0c);
        v1 = v2;
        SPLEmitter_Init(v2, &mgr->mResources[resourceId], pos);
        SPLList_PushFront(&mgr->mUnk_00.mUnk_04, v1);
        if (v1->mUnk_18->mHeader->mFlags.mEndAfterEmit) {
            v1 = NULL;
        }
    }
    return v1;
}

struct Unk02081174 *CreateEmitterAtOrigin(struct Unk0215a070 *mgr, s32 resourceId,
                                          void (*initCallback)(struct Unk02081174 *)) {
    struct Unk02081174 *emtr;
    Vec3 *pos;
    struct Unk02081174 *newEmtr;
    Vec3 origin;

    emtr = NULL;
    if (mgr->mUnk_0c.mFront) {
        pos = (Vec3 *) &origin.x;
        pos->x = 0;
        pos->y = 0;
        pos->z = 0;
        newEmtr = SPLList_PopFront(&mgr->mUnk_0c);
        emtr = newEmtr;
        SPLEmitter_Init(newEmtr, &mgr->mResources[resourceId], &origin);
        if (initCallback != NULL) {
            initCallback(emtr);
        }
        SPLList_PushFront(&mgr->mUnk_00.mUnk_04, emtr);
        if (emtr->mUnk_18->mHeader->mFlags.mEndAfterEmit) {
            emtr = NULL;
        }
    }
    return emtr;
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
    if (v1 != NULL) {
        v2 = &v8->mUnk_14;
        v3 = &v7->mUnk_08;
        do {
            SPLList_PushFront(v2, v1);
            v1 = SPLList_PopFront(v3);
        } while (v1 != NULL);
    }
    v4 = SPLList_PopFront(&v7->mUnk_10);
    if (v4 != NULL) {
        v5 = &v8->mUnk_14;
        v6 = &v7->mUnk_10;
        do {
            SPLList_PushFront(v5, v4);
            v4 = SPLList_PopFront(v6);
        } while (v4 != NULL);
    }
    SPLList_Erase(&v8->mUnk_00.mUnk_04, v7);
    SPLList_PushFront(&v8->mUnk_0c, v7);
}

void DeleteAllEmitters(struct Unk0215a070 *mgr) {
    struct Unk02081174 *emtr;
    struct Unk02081174 *next;

    emtr = mgr->mUnk_00.mUnk_04.mFront;
    if (!emtr) {
        return;
    }
    do {
        next = emtr->mUnk_00;
        SPLManager_DeleteEmitter(mgr, emtr);
        emtr = next;
    } while (next);
}

void EmitParticlesFromFreeList(struct Unk0215a070 *mgr, struct Unk02081174 *emtr) {
    EmitParticlesWrapper(emtr, &mgr->mUnk_14);
}

// Looks the ID up in the scanned data's list: 0 found, 2 missing, 3 bad signature.
s32 FindScanGgid(s32 ggid, u8 *scanData, void *outRecord, s32 recordByte, void *recordData) {
    u8 *list;
    u8 *longList;
    s32 i;
    struct GgidRecord record;

    if (memcmp(scanData + 0x44, gScanDataSignature, 4) != 0) {
        return 3;
    }
    list = scanData + 0x50;
    MI_CpuFill8(&record, 0, 0x18);
    record.mGgid = ggid;
    record.mUnk_04 = recordByte;
    MI_CpuCopy8(recordData, record.mUnk_0c, 0xc);
    MI_CpuCopy8(&record, outRecord, 0x18);
    if ((ggid & 0xff000000) == 0) {
        for (i = 0; i < 0x21; i++) {
            if (memcmp(&ggid, list, 3) == 0) {
                return 0;
            }
            list += 3;
        }
    } else {
        longList = list + 0x63;
        for (i = 0; i < 2; i++) {
            if (memcmp(&ggid, longList, 4) == 0) {
                return 0;
            }
            longList += 4;
        }
    }
    return 2;
}

BOOL ReadBlockForGgid(const void *packet, s32 ggid, void *out) {
    s32 packetGgid;

    MI_CpuCopy8(packet + 8, &packetGgid, 4);
    if (packetGgid != ggid) {
        return FALSE;
    }
    if (out != NULL) {
        MI_CpuCopy8(packet + 0xc, out, 0x1c);
    }
    return TRUE;
}
