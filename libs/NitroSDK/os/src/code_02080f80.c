#include "code_02080f80.h"
#include "code_020827fc.h"
#include "code_0205eb60.h"
#include "code_02065508.h"
#include "code_0206bd0c.h"
#include "code_02081aec.h"
#include "code_02082690.h"
#include "code_020856a8.h"
#include "code_02085a64.h"
#include "main/code_02081e6c.h"

const u8 gScanDataSignature[4] = {0xf, 0, 0, 0};

struct SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId,
                                     u16 minPolyId, u16 maxPolyId) {
    struct SPLManager *mgr;
    s32 emittersSize;
    void *emitterBlock;
    s32 emitterIndex;
    u8 *emitter;
    struct ParticleList *freeEmitters;
    s32 particlesSize;
    void *particleBlock;
    u8 *particle;
    s32 particleIndex;
    struct ParticleList *freeParticles;

    mgr = alloc(0x3c);
    MI_CpuFill8(mgr, 0, 0x3c);
    mgr->mMaxEmitters = maxEmitters;
    mgr->mMaxParticles = maxParticles;
    mgr->mPolygonIDMin = minPolyId;
    mgr->mPolygonIDMax = maxPolyId;
    mgr->mPolygonIDCurrent = mgr->mPolygonIDMin;
    mgr->mPolygonIDFix = fixPolyId;
    mgr->mUnk_2f_0 = 0;
    emittersSize = maxEmitters * 0x78;
    mgr->mAllocAndEmitters.mAlloc = alloc;
    mgr->mAllocAndEmitters.mActiveEmitters.mCount = 0;
    mgr->mFreeEmitters.mCount = 0;
    mgr->mFreeParticles.mCount = 0;
    mgr->mAllocAndEmitters.mActiveEmitters.mFront = NULL;
    mgr->mFreeEmitters.mFront = NULL;
    mgr->mFreeParticles.mFront = NULL;
    mgr->mMiscPolygonAttr = 0;
    emitterBlock = alloc(emittersSize);
    emitter = emitterBlock;
    MI_CpuFill8(emitterBlock, 0, emittersSize);
    emitterIndex = 0;
    if (maxEmitters > 0) {
        freeEmitters = &mgr->mFreeEmitters;
        do {
            SPLList_PushFront(freeEmitters, emitter);
            emitterIndex++;
            emitter += 0x78;
        } while (emitterIndex < maxEmitters);
    }
    particlesSize = maxParticles * 0x44;
    particleBlock = alloc(particlesSize);
    particle = particleBlock;
    MI_CpuFill8(particleBlock, 0, particlesSize);
    particleIndex = 0;
    if (maxParticles > 0) {
        freeParticles = &mgr->mFreeParticles;
        do {
            SPLList_PushFront(freeParticles, particle);
            particleIndex++;
            particle += 0x44;
        } while (particleIndex < maxParticles);
    }
    mgr->mResources = NULL;
    mgr->mTextures = NULL;
    mgr->mTexCount = 0;
    mgr->mResCount = mgr->mTexCount;
    return mgr;
}

void SPLManager_LoadResources(struct SPLManager *mgr, void *data) {
    struct ParticleFileHeader *fileHeader;
    s32 offset;
    s32 index;
    struct ParticleResource *resource;
    ParticleBehaviorEntry *behaviorEntry;
    struct ParticleTexture *texture;
    ParticleTextureHeader *textureHeader;
    ParticleResourceFlags flags;

    fileHeader = data;
    offset = 0x20;
    mgr->mResCount = fileHeader->mResCount;
    mgr->mTexCount = fileHeader->mTexCount;
    mgr->mResources = mgr->mAllocAndEmitters.mAlloc(mgr->mResCount << 5);
    MI_CpuFill8(mgr->mResources, 0, mgr->mResCount << 5);
    for (index = 0; index < mgr->mResCount; index++) {
        resource = &mgr->mResources[index];
        resource->mHeader = (ParticleResourceHeader *) (data + offset);
        offset += 0x4c;
        flags = resource->mHeader->mFlags;
        if (flags.mHasScaleAnim) {
            resource->mScaleAnim = (ParticleScaleAnim *) (data + offset);
            offset += 0xc;
        } else {
            resource->mScaleAnim = NULL;
        }
        if (flags.mHasColorAnim) {
            resource->mColorAnim = (ParticleColorAnim *) (data + offset);
            offset += 0xc;
        } else {
            resource->mColorAnim = NULL;
        }
        if (flags.mHasAlphaAnim) {
            resource->mAlphaAnim = (ParticleAlphaAnim *) (data + offset);
            offset += 8;
        } else {
            resource->mAlphaAnim = NULL;
        }
        if (flags.mHasTextureAnim) {
            resource->mTextureAnim = (ParticleTextureAnim *) (data + offset);
            offset += 0xc;
        } else {
            resource->mTextureAnim = NULL;
        }
        if (flags.mHasChildAnim) {
            resource->mChildAnim = (ParticleChildAnim *) (data + offset);
            offset += 0x14;
        } else {
            resource->mChildAnim = NULL;
        }
        resource->mBehaviorCount = flags.mHasGravity + flags.mHasRandom + flags.mHasMagnet + flags.mHasSpin +
                                   flags.mHasCollisionPlane + flags.mHasConvergence;
        if (resource->mBehaviorCount != 0) {
            resource->mBehaviors = mgr->mAllocAndEmitters.mAlloc(resource->mBehaviorCount << 3);
            behaviorEntry = resource->mBehaviors;
            if (flags.mHasGravity) {
                behaviorEntry->mData = data + offset;
                behaviorEntry->mApply = SPLBehavior_ApplyGravity;
                offset += 8;
                behaviorEntry++;
            }
            if (flags.mHasRandom) {
                behaviorEntry->mData = data + offset;
                behaviorEntry->mApply = SPLBehavior_ApplyRandom;
                offset += 8;
                behaviorEntry++;
            }
            if (flags.mHasMagnet) {
                behaviorEntry->mData = data + offset;
                behaviorEntry->mApply = SPLBehavior_ApplyMagnet;
                offset += 0x10;
                behaviorEntry++;
            }
            if (flags.mHasSpin) {
                behaviorEntry->mData = data + offset;
                behaviorEntry->mApply = SPLBehavior_ApplySpin;
                offset += 4;
                behaviorEntry++;
            }
            if (flags.mHasCollisionPlane) {
                behaviorEntry->mData = data + offset;
                behaviorEntry->mApply = SPLBehavior_ApplyCollisionPlane;
                offset += 8;
                behaviorEntry++;
            }
            if (flags.mHasConvergence) {
                behaviorEntry->mData = data + offset;
                offset += 0x10;
                behaviorEntry->mApply = SPLBehavior_ApplyConvergence;
            }
        } else {
            resource->mBehaviors = NULL;
        }
    }
    mgr->mTextures = mgr->mAllocAndEmitters.mAlloc(mgr->mTexCount * 0x14);
    MI_CpuFill8(mgr->mTextures, 0, mgr->mTexCount * 0x14);
    for (index = 0; index < mgr->mTexCount; index++) {
        texture = &mgr->mTextures[index];
        textureHeader = (ParticleTextureHeader *) (data + offset);
        texture->mHeader = textureHeader;
        texture->mWidth = 1 << (textureHeader->mImageParam.mSizeS + 3);
        texture->mHeight = 1 << (textureHeader->mImageParam.mSizeT + 3);
        texture->mParam = textureHeader->mImageParam;
        offset += textureHeader->mBlockSize;
    }
}

s32 SPLManager_UploadTexturesEx(struct SPLManager *mgr, s32 (*vramAlloc)()) {
    s32 index;
    s32 textureCount;
    s32 unused;
    struct ParticleTexture *textures;
    struct ParticleTexture *texture;
    s32 is4x4;
    s32 vramAddr;
    ParticleTextureHeader *textureHeader;
    s32 currentTextureCount;

    GX_BeginLoadTex();
    index = 0;
    textureCount = mgr->mTexCount;
    if (textureCount > 0) {
        unused = 0;
        do {
            textures = mgr->mTextures;
            texture = &textures[index];
            textureHeader = texture->mHeader;
            is4x4 = textureHeader->mImageParam.mFormat == 5;
            vramAddr = vramAlloc(textureHeader->mTextureSize, is4x4);
            GX_LoadTex(texture->mHeader->mTextureData, vramAddr, textureHeader->mTextureSize);
            texture->mTextureVramAddr = vramAddr;
            index++;
            currentTextureCount = mgr->mTexCount;
        } while (index < currentTextureCount);
    }
    GX_EndLoadTex();
    return 1;
}

s32 SPLManager_UploadPalettesEx(struct SPLManager *mgr, s32 (*vramAlloc)()) {
    s32 index;
    struct ParticleTexture *texture;
    s32 textureCount;
    s32 unused;
    struct ParticleTexture *textures;
    ParticleTextureHeader *textureHeader;
    s32 paletteSize;
    s32 vramAddr;
    s32 isFourColor;
    s32 currentTextureCount;

    GX_BeginLoadTexPltt();
    index = 0;
    textureCount = mgr->mTexCount;
    if (textureCount > 0) {
        unused = 1;
        do {
            textures = mgr->mTextures;
            vramAddr = 0;
            texture = &textures[index];
            textureHeader = texture->mHeader;
            paletteSize = textureHeader->mPaletteSize;
            if (paletteSize != 0) {
                isFourColor = textureHeader->mImageParam.mFormat == 2;
                vramAddr = vramAlloc(paletteSize, isFourColor);
                GX_LoadTexPltt((u8 *) texture->mHeader + textureHeader->mPaletteOffset, vramAddr,
                               textureHeader->mPaletteSize);
            }
            texture->mPaletteVramAddr = vramAddr;
            index++;
            currentTextureCount = mgr->mTexCount;
        } while (index < currentTextureCount);
    }
    GX_EndLoadTexPltt();
    return 1;
}

void SPLManager_UploadTextures(struct SPLManager *mgr) {
    SPLManager_UploadTexturesEx(mgr, SPLUtil_AllocTextureVRAM);
}

s32 SPLManager_UploadPalettes(struct SPLManager *mgr) {
    return SPLManager_UploadPalettesEx(mgr, SPLUtil_AllocPaletteVRAM);
}

void SPLManager_Update(struct SPLManager *mgr) {
    struct ParticleEmitter *emitter;
    s32 flags;
    struct ParticleEmitter *next;
    u32 emitFrameCount;
    ParticleResourceHeader *header;

    emitter = mgr->mAllocAndEmitters.mActiveEmitters.mFront;
    if (!emitter) {
        return;
    }
    do {
        flags = emitter->mFlags;
        header = emitter->mResource->mHeader;
        next = emitter->mNext;
        if ((u32) (flags << 0x1b) >> 0x1f == 0 && emitter->mAge >= header->mDelayFrameCount) {
            emitter->mFlags = flags | 0x10;
            emitter->mAge = 0;
        }
        if (emitter->mPaused == 0) {
            UpdateParticleEmitter(mgr, emitter, flags);
        }
        if (((header->mFlags.mEndAfterEmit && (emitFrameCount = header->mEmitFrameCount) != 0 &&
              emitter->mStarted != 0 && emitter->mAge > emitFrameCount) ||
             emitter->mEnding != 0) &&
            emitter->mParticles.mCount == 0 && emitter->mChildParticles.mCount == 0) {
            SPLList_PushFront(&mgr->mFreeEmitters, SPLList_Erase(&mgr->mAllocAndEmitters.mActiveEmitters, emitter));
        }
        emitter = next;
    } while (next);
}

void SPLManager_Draw(struct SPLManager *mgr, MtxFx43 *viewMatrix) {
    struct ParticleEmitter *emitter;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mgr->mRenderStateViewMatrix = viewMatrix;
    emitter = mgr->mAllocAndEmitters.mActiveEmitters.mFront;
    if (!emitter) {
        return;
    }
    do {
        mgr->mRenderStateEmitter = emitter;
        if (emitter->mHidden == 0) {
            SPLManager_DoDraw(mgr);
        }
        emitter = emitter->mNext;
    } while (emitter);
}

struct ParticleEmitter *SPLManager_CreateEmitter(struct SPLManager *mgr, s32 resourceId, Vec3 *pos) {
    struct ParticleEmitter *emitter;
    struct ParticleEmitter *newEmitter;

    emitter = NULL;
    if (mgr->mFreeEmitters.mFront) {
        newEmitter = SPLList_PopFront(&mgr->mFreeEmitters);
        emitter = newEmitter;
        SPLEmitter_Init(newEmitter, &mgr->mResources[resourceId], pos);
        SPLList_PushFront(&mgr->mAllocAndEmitters.mActiveEmitters, emitter);
        if (emitter->mResource->mHeader->mFlags.mEndAfterEmit) {
            emitter = NULL;
        }
    }
    return emitter;
}

struct ParticleEmitter *CreateEmitterAtOrigin(struct SPLManager *mgr, s32 resourceId,
                                              void (*initCallback)(struct ParticleEmitter *)) {
    struct ParticleEmitter *emtr;
    Vec3 *pos;
    struct ParticleEmitter *newEmtr;
    Vec3 origin;

    emtr = NULL;
    if (mgr->mFreeEmitters.mFront) {
        pos = (Vec3 *) &origin.x;
        pos->x = 0;
        pos->y = 0;
        pos->z = 0;
        newEmtr = SPLList_PopFront(&mgr->mFreeEmitters);
        emtr = newEmtr;
        SPLEmitter_Init(newEmtr, &mgr->mResources[resourceId], &origin);
        if (initCallback != NULL) {
            initCallback(emtr);
        }
        SPLList_PushFront(&mgr->mAllocAndEmitters.mActiveEmitters, emtr);
        if (emtr->mResource->mHeader->mFlags.mEndAfterEmit) {
            emtr = NULL;
        }
    }
    return emtr;
}

void SPLManager_DeleteEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr) {
    struct SPLManager *manager = mgr;
    struct ParticleEmitter *emitter = emtr;
    struct ParticleInstance *particle;
    struct ParticleList *freeList;
    struct ParticleList *particleList;
    struct ParticleInstance *childParticle;
    struct ParticleList *freeListForChildren;
    struct ParticleList *childList;

    particle = SPLList_PopFront(&emitter->mParticles);
    if (particle != NULL) {
        freeList = &manager->mFreeParticles;
        particleList = &emitter->mParticles;
        do {
            SPLList_PushFront(freeList, particle);
            particle = SPLList_PopFront(particleList);
        } while (particle != NULL);
    }
    childParticle = SPLList_PopFront(&emitter->mChildParticles);
    if (childParticle != NULL) {
        freeListForChildren = &manager->mFreeParticles;
        childList = &emitter->mChildParticles;
        do {
            SPLList_PushFront(freeListForChildren, childParticle);
            childParticle = SPLList_PopFront(childList);
        } while (childParticle != NULL);
    }
    SPLList_Erase(&manager->mAllocAndEmitters.mActiveEmitters, emitter);
    SPLList_PushFront(&manager->mFreeEmitters, emitter);
}

void DeleteAllEmitters(struct SPLManager *mgr) {
    struct ParticleEmitter *emtr;
    struct ParticleEmitter *next;

    emtr = mgr->mAllocAndEmitters.mActiveEmitters.mFront;
    if (!emtr) {
        return;
    }
    do {
        next = emtr->mNext;
        SPLManager_DeleteEmitter(mgr, emtr);
        emtr = next;
    } while (next);
}

void EmitParticlesFromFreeList(struct SPLManager *mgr, struct ParticleEmitter *emtr) {
    EmitParticlesWrapper(emtr, &mgr->mFreeParticles);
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
    MI_CpuCopy8(recordData, record.mData, 0xc);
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
