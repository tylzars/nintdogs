#include "House/bath_emitter_setup.h"
#include "fixed_divide_and_inverse.h"
#include "particle_draw_vram_alloc.h"
#include "Camera/show_and_meet_cameras.h"
#include "System/vector_matrix_math.h"
#include "House/bath_rinse_marks.h"
#include "House/bath_emitter_placement.h"
#include "House/bath_wash_and_rinse.h"
#include "particle_child_scale_anim.h"
#include "Field/time_of_day_light.h"
#include "Wireless/scan_data_ggid.h"

s32 gBathParticleScale = 0x1800;

void UpdateBathEmitter39(struct ParticleEmitter *emitter) {
    void *dog;
    struct BathEmitters *bathEmitters;
    s32 level;
    s32 scale;
    s32 radius;
    Vec3 pos;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    bathEmitters = gBathEmitters;
    GetBathPartSphere(dog, 7, &pos, &radius);
    emitter->mPosition.x = pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = pos.y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = pos.z + emitter->mResource->mHeader->mPositionOffset.z;
    level = bathEmitters->mEmitter39Level;
    if (level == 0) {
        emitter->mFlags |= 2;
    } else {
        emitter->mFlags &= ~2;
        emitter->mEmitInterval = FROM_FIXED12(MUL_FIXED12_ROUNDED(level, -0x5a000)) + 0x64;
    }
    emitter->mSizeScale = (s16) GetDogScale(dog);
    scale = GetDogScale(dog);
    emitter->mRadius = (s16) MUL_FIXED12_ROUNDED(scale, 0x30a);
}

void UpdateBathEmitter55(struct ParticleEmitter *emitter) {
    void *dog;
    s32 scaleForEnd;
    s32 scaleForStart;
    s32 scaleForRadius;
    Vec3 center;
    Vec3 end;
    Vec3 start;
    MtxFx43 dogMtx;
    Vec3 frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetDogWaistPos(dog, &center);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&frontAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    scaleForEnd = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleForEnd, 0xe66), &frontAxis, &center, &end);
    scaleForStart = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleForStart, -0xe66), &frontAxis, &center, &start);
    SPLUtil_SetCylinderEmitterDir(emitter, &end, &start);
    scaleForRadius = GetDogScale(dog);
    emitter->mRadius = MUL_FIXED12_ROUNDED(scaleForRadius, 0xe66);
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

void UpdateBathEmitter56And57(struct ParticleEmitter *emitter) {
    void *dog;
    s32 scaleForEnd;
    s32 scaleForStart;
    Vec3 center;
    Vec3 end;
    Vec3 start;
    MtxFx43 dogMtx;
    Vec3 frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &center);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&frontAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    scaleForEnd = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleForEnd, 0xc00), &frontAxis, &center, &end);
    scaleForStart = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleForStart, -0xc00), &frontAxis, &center, &start);
    SPLUtil_SetCylinderEmitterDir(emitter, &end, &start);
    emitter->mRadius = (s16) GetDogScale(dog);
    emitter->mSizeScale = (s16) GetDogScale(dog);
}

static inline struct ParticleEmitter *CreateBathEmitter(s32 resourceId, Vec3 *pos) {
    struct EffectSystem *effects;

    effects = gEffects;
    return SPLManager_CreateEmitter(effects != NULL ? effects->mManager : NULL, resourceId, pos);
}

void CreateBathEmitters(s32 dogIndex) {
    void *dog;
    s32 particleScale;
    s32 dogScale;
    Vec3 zeroPos;
    Vec3 *posPtr;

    posPtr = (Vec3 *) &zeroPos.x;
    posPtr->x = 0;
    posPtr->y = 0;
    posPtr->z = 0;
    dog = GetDogObject(dogIndex);
    gBathEmitters->mDogIndex = dogIndex;
    gBathEmitters->mFacesLeft = IsDogFacingLeft(dog);
    particleScale = gBathParticleScale;
    dogScale = GetDogScale(dog);
    gBathEmitters->mParticleScale = MUL_FIXED12_ROUNDED(dogScale, particleScale);
    gBathEmitters->mEmitter42 = CreateBathEmitter(0x2a, &zeroPos);
    gBathEmitters->mEmitter42->mUpdateCallback = UpdateBathEmitter42;
    gBathEmitters->mEmitter43Part1 = CreateBathEmitter(0x2b, &zeroPos);
    gBathEmitters->mEmitter43Part1->mUpdateCallback = UpdateBathEmitter43Part1;
    gBathEmitters->mEmitter43Part2 = CreateBathEmitter(0x2b, &zeroPos);
    gBathEmitters->mEmitter43Part2->mUpdateCallback = UpdateBathEmitter43Part2;
    gBathEmitters->mEmitter21 = CreateBathEmitter(0x15, &zeroPos);
    gBathEmitters->mEmitter21->mUpdateCallback = UpdateBathEmitter21;
    gBathEmitters->mEmitter44 = CreateBathEmitter(0x2c, &zeroPos);
    gBathEmitters->mEmitter44->mUpdateCallback = UpdateBathEmitter44;
    gBathEmitters->mEmitter45 = CreateBathEmitter(0x2d, &zeroPos);
    gBathEmitters->mEmitter45->mUpdateCallback = UpdateBathEmitter45;
    gBathEmitters->mEmitter22 = CreateBathEmitter(0x16, &zeroPos);
    gBathEmitters->mEmitter22->mUpdateCallback = UpdateBathEmitter22;
    gBathEmitters->mEmitter23 = CreateBathEmitter(0x17, &zeroPos);
    gBathEmitters->mEmitter23->mUpdateCallback = UpdateBathEmitter23;
    gBathEmitters->mEmitter24 = CreateBathEmitter(0x18, &zeroPos);
    gBathEmitters->mEmitter24->mUpdateCallback = UpdateBathEmitter24;
    gBathEmitters->mEmitter25 = CreateBathEmitter(0x19, &zeroPos);
    gBathEmitters->mEmitter25->mUpdateCallback = UpdateBathEmitter25;
    gBathEmitters->mEmitter26 = CreateBathEmitter(0x1a, &zeroPos);
    gBathEmitters->mEmitter26->mUpdateCallback = UpdateBathEmitter26;
    gBathEmitters->mEmitter36 = CreateBathEmitter(0x24, &zeroPos);
    gBathEmitters->mEmitter36->mUpdateCallback = UpdateBathEmitter36;
    gBathEmitters->mEmitter37 = CreateBathEmitter(0x25, &zeroPos);
    gBathEmitters->mEmitter37->mUpdateCallback = UpdateBathEmitter37;
    gBathEmitters->mEmitter38 = CreateBathEmitter(0x26, &zeroPos);
    gBathEmitters->mEmitter38->mUpdateCallback = UpdateBathEmitter38;
    gBathEmitters->mEmitter39 = CreateBathEmitter(0x27, &zeroPos);
    gBathEmitters->mEmitter39->mUpdateCallback = UpdateBathEmitter39;
    gBathEmitters->mEmitter55 = CreateBathEmitter(0x37, &zeroPos);
    gBathEmitters->mEmitter55->mUpdateCallback = UpdateBathEmitter55;
    gBathEmitters->mEmitter55->mFlags |= 2;
    gBathEmitters->mEmitter56 = CreateBathEmitter(0x38, &zeroPos);
    gBathEmitters->mEmitter56->mUpdateCallback = UpdateBathEmitter56And57;
    gBathEmitters->mEmitter56->mFlags |= 2;
    gBathEmitters->mEmitter57 = CreateBathEmitter(0x39, &zeroPos);
    gBathEmitters->mEmitter57->mUpdateCallback = UpdateBathEmitter56And57;
    gBathEmitters->mEmitter57->mFlags |= 2;
}

static inline void DeleteBathEmitter_inline(struct ParticleEmitter *emitter) {
    struct EffectSystem *effects;

    effects = gEffects;
    SPLManager_DeleteEmitter(effects != NULL ? effects->mManager : NULL, emitter);
}

void DeleteBathEmitters(void) {
    s16 i;
    s16 j;
    struct ParticleEmitter *emitter;

    for (i = 0; i < 0xb; i++) {
        emitter = (&gBathEmitters->mEmitter42)[i];
        if (emitter != NULL) {
            DeleteBathEmitter_inline(emitter);
            (&gBathEmitters->mEmitter42)[i] = NULL;
        }
    }
    for (j = 0; j < 4; j++) {
        emitter = (&gBathEmitters->mEmitter36)[j];
        if (emitter != NULL) {
            DeleteBathEmitter_inline(emitter);
            (&gBathEmitters->mEmitter36)[j] = NULL;
        }
    }
    emitter = gBathEmitters->mEmitter55;
    if (emitter != NULL) {
        DeleteBathEmitter_inline(emitter);
        gBathEmitters->mEmitter55 = NULL;
    }
    emitter = gBathEmitters->mEmitter56;
    if (emitter != NULL) {
        DeleteBathEmitter_inline(emitter);
        gBathEmitters->mEmitter56 = NULL;
    }
    emitter = gBathEmitters->mEmitter57;
    if (emitter == NULL) {
        return;
    }
    DeleteBathEmitter_inline(emitter);
    gBathEmitters->mEmitter57 = NULL;
}

s32 GetBathEmitterColor(s32 cleanRatio) {
    s32 blend;

    if (cleanRatio < 0xcd) {
        return 0x3e32;
    }
    if (cleanRatio < 0x99a) {
        blend = FX_Div(cleanRatio - 0xcd, 0x8cd);
        return (u16) (FROM_FIXED12(MUL_FIXED12_ROUNDED(blend, 0xd000)) + 0x12 & 0xff |
                      (FROM_FIXED12(MUL_FIXED12_ROUNDED(blend, 0xe000)) + 0x11 & 0xff) << 5 |
                      (FROM_FIXED12(MUL_FIXED12_ROUNDED(blend, 0x10000)) + 0xf & 0xff) << 0xa);
    }
    return COLOR15_WHITE;
}

void SetBathEmitter55Emitting(BOOL emitting) {
    struct ParticleEmitter *emitter;

    emitter = gBathEmitters->mEmitter55;
    if (emitter == NULL) {
        return;
    }
    emitter->mEmissionStopped = !emitting;
}

void SetBathEmitters56And57Emitting(BOOL emitting) {
    struct ParticleEmitter *emitter;

    emitter = gBathEmitters->mEmitter56;
    if (emitter != NULL) {
        emitter->mEmissionStopped = !emitting;
    }
    emitter = gBathEmitters->mEmitter57;
    if (emitter == NULL) {
        return;
    }
    emitter->mEmissionStopped = !emitting;
}
