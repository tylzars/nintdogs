#include "House/bath_wash_and_rinse.h"
#include "particle_child_scale_anim.h"
#include "System/game_heap_helpers.h"
#include "fixed_divide_and_inverse.h"
#include "vector_add_subtract_dot.h"
#include "Sound/music_and_jingles.h"
#include "Camera/field_camera_creation.h"
#include "System/vector_matrix_math.h"
#include "Dog/State/dog_state_brush_ear.h"
#include "House/bath_rinse_marks.h"
#include "House/bath_foam_levels.h"
#include "House/bath_emitter_setup.h"
#include "particle_draw_vram_alloc.h"
#include "Item/brush_item_emitters.h"
#include "Field/field_state_control.h"
#include "Field/time_of_day_light.h"
#include "House/bath_body_washing.h"
#include "global_camera_base_transform.h"
#include "Wireless/scan_data_ggid.h"

const Vec3 gBathPoint6Offsets[22] = {{0, -532, 512}, {0, 123, 246},  {0, -492, 369}, {0, -492, 369}, {0, -410, 410},
                                     {0, -410, 512}, {0, -61, 336},  {0, 41, 651},   {0, -696, 614}, {0, 82, 573},
                                     {0, 123, 549},  {0, -737, 274}, {0, -655, 168}, {0, -143, 295}, {0, -492, 164},
                                     {0, 0, 0},      {0, 0, 0},      {0, -492, 528}, {0, -516, 664}, {0, -573, 246},
                                     {0, -123, 369}, {0, -328, 246}};
s32 gBathPart7RadiusScale = 0xb33;
s32 gBathPoint0Offset = 0x800;
s32 gBathPoint1Offset = -2048;
s32 gBathPoint4Offset = 0x99a;
s32 gBathSideOffsetX = 0x800;
s32 gBathSideOffsetY = -3686;
s32 gBathSideOffsetZ = 0x666;
s32 gBathPart0RadiusScale = 0xa8f;
s32 gBathPart2OffsetScale = 0xc7b;
s32 gBathPart2RadiusScale = 0x8cd;
s32 gBathPart3RadiusScale = 0xccd;
s32 gBathPart5RadiusScale = 0xccd;
s32 gBathPart1RadiusScale = 0xc7b;
s16 gBathPartPercents[6] = {20, 20, 20, 15, 15, 10};
const s32 gBathPoint6RadiusScales[22] = {0xc00, 0xa14, 0xb33, 0xc52, 0xbd7, 0xca4, 0xc7b, 0xa3d, 0xc29, 0xa14, 0xa3d,
                                         0xdec, 0xe14, 0xcf6, 0xccd, 0,     0,     0xca4, 0xbae, 0xc52, 0xb85, 0xca4};

// Washes the foam off the parts in the mask and counts them as rinsed.
void RinseBathParts(s32 parts) {
    s16 part;
    s32 *foam;

    if (parts == 0) {
        return;
    }
    for (part = 0; part < 6; part++) {
        if (parts & (1 << part)) {
            foam = &gBath->mFoam[part];
            *foam -= 0x52;
            if (*foam < 0) {
                *foam = 0;
                gBath->mRinsed[part] += 2;
            } else {
                gBath->mRinsed[part] += 2;
            }
            if (gBath->mRinsed[part] > gBath->mRinsedMax[part]) {
                gBath->mRinsed[part] = gBath->mRinsedMax[part];
            }
        }
    }
    SetBathRinsedParts(parts);
}

s32 GetBathCleanColor(void) {
    s32 cleanFixed;

    cleanFixed = TO_FIXED12(gBath->mCleanTotal);
    return GetBathEmitterColor(cleanFixed / DOG_CLEAN_MAX);
}

// Per frame: foam on each part, falling drops, the dog's coat stat and the steam.
void UpdateBath(void) {
    s16 part;
    BOOL hasFoam;
    void *dog;
    s16 sumPart;
    s16 washedPart;
    s32 timer;
    s32 foamTotal;
    s16 foamPart;
    s32 waitEFrames;
    s32 sideX;
    s32 sideY;
    s32 sideZ;
    s32 upX;
    s32 upY;
    s32 upZ;
    struct ModelObject *steam;
    MtxFx43 *steamMtx;
    struct FieldCamera *view;
    s32 fovTangent;
    s32 scale;
    struct ModelObject *steamModel;
    Vec3 *scaleVec;
    Vec3 cameraPos;
    Vec3 cameraFront;

    dog = GetDogObject(gBath->mDogIndex);
    if (dog == NULL) {
        return;
    }
    hasFoam = FALSE;
    for (part = 0; part < 6; part++) {
        UpdateBathPartEmitters(part, gBath->mFoam[part],
                               FX_Div(TO_FIXED12(gBath->mWashed[part] + gBath->mRinsed[part]),
                                      TO_FIXED12(gBathPartPercents[part] * 0x64)));
        if (gBath->mFoam[part] != 0) {
            hasFoam = TRUE;
        }
    }
    UpdateBathRinse();
    gBath->mCleanTotal = 0;
    for (sumPart = 0; sumPart < 6; sumPart++) {
        gBath->mCleanTotal += gBath->mWashed[sumPart];
        gBath->mCleanTotal += gBath->mRinsed[sumPart];
    }
    SetDogStat(dog, DOG_STAT_CLEANLINESS, gBath->mCleanTotal);
    for (washedPart = 0; washedPart < 6; washedPart++) {
        if (gBath->mWashed[washedPart] < gBath->mWashedMax[washedPart]) {
            break;
        }
    }
    if (gBath->mIsComplete && (timer = gBath->mCompleteTimer) > 0) {
        gBath->mCompleteTimer = timer - 1;
    }
    if (gBath->mCleanTotal >= 0x2329 && !hasFoam) {
        SetBathEmitter55Emitting(TRUE);
        if (!gBath->mIsComplete) {
            gBath->mIsComplete = TRUE;
            gBath->mCompleteTimer = 0xb4;
            StopMusic(0xb4);
        }
    } else {
        SetBathEmitter55Emitting(FALSE);
    }
    foamTotal = 0;
    for (foamPart = 0; foamPart < 6; foamPart++) {
        foamTotal += gBath->mFoam[foamPart];
    }
    if (IsDogInBathWaitE(dog)) {
        gBath->mBathWaitEFrames++;
    } else {
        gBath->mBathWaitEFrames = 0;
    }
    waitEFrames = gBath->mBathWaitEFrames;
    if (waitEFrames > 0x13 && waitEFrames < 0x45 && foamTotal < 0x1000) {
        SetBathEmitters56And57Emitting(TRUE);
        PlayAreaLoopSound(1);
    } else {
        SetBathEmitters56And57Emitting(FALSE);
    }
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sideX = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    upZ = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    upY = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upX = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    AddScaledVec3(-0x2000, &cameraFront, &cameraPos, &gBath->mSteamModel->mPos);
    steam = gBath->mSteamModel;
    steam->mModelMtx.mRows[0].x = sideX;
    steamMtx = &steam->mModelMtx;
    steamMtx->mRows[0].y = sideY;
    steamMtx->mRows[0].z = sideZ;
    steamMtx->mRows[1].x = upX;
    steamMtx->mRows[1].y = upY;
    steamMtx->mRows[1].z = upZ;
    steamMtx->mRows[2].x = cameraFront.x;
    steamMtx->mRows[2].y = cameraFront.y;
    steamMtx->mRows[2].z = cameraFront.z;
    view = GetFieldCamera();
    fovTangent = FX_Div(view->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
    scale = MUL_FIXED12_ROUNDED_S64(fovTangent, 0xd72);
    steamModel = gBath->mSteamModel;
    steamModel->mScale.x = scale;
    scaleVec = &steamModel->mScale;
    scaleVec->y = scale;
    scaleVec->z = scale;
}

struct Bath *GetBathRootNode(void) {
    struct Bath *bathWork;

    bathWork = gBath;
    return bathWork != NULL ? (struct Bath *) &bathWork->mRootNode : bathWork;
}

void GetBathEmitterPoint(void *dog, s32 emitterPoint, Vec3 *outPos) {
    s32 dogScale;
    MtxFx43 neckMtx0;
    Vec3 neckAxis0;
    MtxFx43 neckMtx1;
    Vec3 neckAxis1;
    MtxFx43 modelMtx4;
    Vec3 upAxis4;
    MtxFx43 modelMtx5;
    Vec3 upAxis5;
    MtxFx43 modelMtx6;
    Vec3 waistOffset;
    MtxFx43 modelMtx2;
    Vec3 sideAxis2;
    Vec3 upAxis2;
    Vec3 frontAxis2;
    MtxFx43 modelMtx3;
    Vec3 sideAxis3;
    Vec3 upAxis3;
    Vec3 frontAxis3;

    switch (emitterPoint) {
        case BATH_POINT_CYLINDER_START:
            dogScale = GetDogScale(dog);
            GetDogJointWorldMtx(dog, &neckMtx0, 0xb);
            SetVec3_inline(outPos, neckMtx0.mRows[3].x, neckMtx0.mRows[3].y, neckMtx0.mRows[3].z);
            SetVec3_inline(&neckAxis0, neckMtx0.mRows[0].x, neckMtx0.mRows[0].y, neckMtx0.mRows[0].z);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint0Offset, dogScale), &neckAxis0, outPos, outPos);
            return;
        case BATH_POINT_CYLINDER_END:
            dogScale = GetDogScale(dog);
            GetDogJointWorldMtx(dog, &neckMtx1, 0xb);
            SetVec3_inline(outPos, neckMtx1.mRows[3].x, neckMtx1.mRows[3].y, neckMtx1.mRows[3].z);
            SetVec3_inline(&neckAxis1, neckMtx1.mRows[0].x, neckMtx1.mRows[0].y, neckMtx1.mRows[0].z);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint1Offset, dogScale), &neckAxis1, outPos, outPos);
            return;
        case BATH_POINT_SIDE_FACES_LEFT:
            dogScale = GetDogScale(dog);
            GetDogModelMtx(dog, &modelMtx2);
            SetVec3_inline(&sideAxis2, modelMtx2.mRows[0].x, modelMtx2.mRows[0].y, modelMtx2.mRows[0].z);
            SetVec3_inline(&upAxis2, modelMtx2.mRows[1].x, modelMtx2.mRows[1].y, modelMtx2.mRows[1].z);
            SetVec3_inline(&frontAxis2, modelMtx2.mRows[2].x, modelMtx2.mRows[2].y, modelMtx2.mRows[2].z);
            GetDogTailOffsetPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetX, dogScale), &sideAxis2, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetY, dogScale), &upAxis2, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetZ, dogScale), &frontAxis2, outPos, outPos);
            return;
        case BATH_POINT_SIDE_FACES_RIGHT:
            dogScale = GetDogScale(dog);
            GetDogModelMtx(dog, &modelMtx3);
            SetVec3_inline(&sideAxis3, modelMtx3.mRows[0].x, modelMtx3.mRows[0].y, modelMtx3.mRows[0].z);
            SetVec3_inline(&upAxis3, modelMtx3.mRows[1].x, modelMtx3.mRows[1].y, modelMtx3.mRows[1].z);
            SetVec3_inline(&frontAxis3, modelMtx3.mRows[2].x, modelMtx3.mRows[2].y, modelMtx3.mRows[2].z);
            GetDogTailOffsetPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(-gBathSideOffsetX, dogScale), &sideAxis3, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetY, dogScale), &upAxis3, outPos, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetZ, dogScale), &frontAxis3, outPos, outPos);
            return;
        case BATH_POINT_UPPER_FACES_LEFT:
            dogScale = GetDogScale(dog);
            GetDogModelMtx(dog, &modelMtx4);
            SetVec3_inline(&upAxis4, modelMtx4.mRows[1].x, modelMtx4.mRows[1].y, modelMtx4.mRows[1].z);
            GetDogLeftFootPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint4Offset, dogScale), &upAxis4, outPos, outPos);
            return;
        case BATH_POINT_UPPER_FACES_RIGHT:
            dogScale = GetDogScale(dog);
            GetDogModelMtx(dog, &modelMtx5);
            SetVec3_inline(&upAxis5, modelMtx5.mRows[1].x, modelMtx5.mRows[1].y, modelMtx5.mRows[1].z);
            GetDogRightFootPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPoint4Offset, dogScale), &upAxis5, outPos, outPos);
            return;
        case BATH_POINT_BREED_OFFSET:
            dogScale = GetDogScale(dog);
            GetDogModelMtx(dog, &modelMtx6);
            GetDogWaistPos(dog, &waistOffset);
            modelMtx6.mRows[3].x = waistOffset.x;
            modelMtx6.mRows[3].y = waistOffset.y;
            modelMtx6.mRows[3].z = waistOffset.z;
            waistOffset = gBathPoint6Offsets[GetDogBreed(dog)];
            waistOffset.x = MUL_FIXED12_ROUNDED(waistOffset.x, dogScale);
            waistOffset.y = MUL_FIXED12_ROUNDED(waistOffset.y, dogScale);
            waistOffset.z = MUL_FIXED12_ROUNDED(waistOffset.z, dogScale);
            TransformPoint(&waistOffset, &modelMtx6, outPos);
            return;
        default:
            return;
    }
}

void GetBathPart5Sphere(void *dog, Vec3 *outPos, s32 *outRadius) {
    s32 dogScale;
    Vec3 endPos;
    Vec3 startPos;
    Vec3 along;
    MtxFx43 dogMtx;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 frontAxis;

    dogScale = GetDogScale(dog);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&sideAxis, dogMtx.mRows[0].x, dogMtx.mRows[0].y, dogMtx.mRows[0].z);
    SetVec3_inline(&upAxis, dogMtx.mRows[1].x, dogMtx.mRows[1].y, dogMtx.mRows[1].z);
    SetVec3_inline(&frontAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    GetDogTailOffsetPos(dog, &startPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetX, dogScale), &sideAxis, &startPos, &startPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetY, dogScale), &upAxis, &startPos, &startPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetZ, dogScale), &frontAxis, &startPos, &startPos);
    GetDogLeftFootPos(dog, &endPos);
    VEC_Subtract(&endPos, &startPos, &along);
    AddScaledVec3(0x800, &along, &startPos, outPos);
    *outRadius = MUL_FIXED12_ROUNDED(gBathPart5RadiusScale, GetDogScale(dog));
}

void GetBathPart6Sphere(void *dog, Vec3 *outPos, s32 *outRadius) {
    s32 dogScale;
    Vec3 endPos;
    Vec3 startPos;
    Vec3 along;
    MtxFx43 dogMtx;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 frontAxis;

    dogScale = GetDogScale(dog);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&sideAxis, dogMtx.mRows[0].x, dogMtx.mRows[0].y, dogMtx.mRows[0].z);
    SetVec3_inline(&upAxis, dogMtx.mRows[1].x, dogMtx.mRows[1].y, dogMtx.mRows[1].z);
    SetVec3_inline(&frontAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    GetDogTailOffsetPos(dog, &startPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(-gBathSideOffsetX, dogScale), &sideAxis, &startPos, &startPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetY, dogScale), &upAxis, &startPos, &startPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED(gBathSideOffsetZ, dogScale), &frontAxis, &startPos, &startPos);
    GetDogRightFootPos(dog, &endPos);
    VEC_Subtract(&endPos, &startPos, &along);
    AddScaledVec3(0x800, &along, &startPos, outPos);
    *outRadius = MUL_FIXED12_ROUNDED(gBathPart5RadiusScale, GetDogScale(dog));
}

struct Bath *gBath;

// Sphere around body part 0..7 of the dog, used to hit test it.
void GetBathPartSphere(void *dog, s32 part, Vec3 *outPos, s32 *outRadius) {
    s32 dogScale;
    MtxFx43 modelMtx;
    Vec3 frontAxis;
    Vec3 bonePos3;
    Vec3 bonePos4;
    Vec3 along3;
    MtxFx43 boneMtx3;
    MtxFx43 boneMtx4;
    Vec3 bonePos7;
    Vec3 bonePos8;
    Vec3 along4;
    MtxFx43 boneMtx7;
    MtxFx43 boneMtx8;
    MtxFx43 tailMtx;

    switch (part) {
        case 0:
            GetDogChestPos(dog, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart0RadiusScale, GetDogScale(dog));
            return;
        case 1:
            GetDogWaistPos(dog, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart1RadiusScale, GetDogScale(dog));
            return;
        case 2:
            dogScale = GetDogScale(dog);
            GetDogModelMtx(dog, &modelMtx);
            SetVec3_inline(&frontAxis, modelMtx.mRows[2].x, modelMtx.mRows[2].y, modelMtx.mRows[2].z);
            GetDogTailOffsetPos(dog, outPos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(gBathPart2OffsetScale, dogScale), &frontAxis, outPos, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart2RadiusScale, GetDogScale(dog));
            return;
        case 3:
            GetDogJointWorldMtx(dog, &boneMtx3, 3);
            SetVec3_inline(&bonePos3, boneMtx3.mRows[3].x, boneMtx3.mRows[3].y, boneMtx3.mRows[3].z);
            GetDogJointWorldMtx(dog, &boneMtx4, 4);
            SetVec3_inline(&bonePos4, boneMtx4.mRows[3].x, boneMtx4.mRows[3].y, boneMtx4.mRows[3].z);
            VEC_Subtract(&bonePos4, &bonePos3, &along3);
            AddScaledVec3(0x800, &along3, &bonePos3, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart3RadiusScale, GetDogScale(dog));
            return;
        case 4:
            GetDogJointWorldMtx(dog, &boneMtx7, 7);
            SetVec3_inline(&bonePos7, boneMtx7.mRows[3].x, boneMtx7.mRows[3].y, boneMtx7.mRows[3].z);
            GetDogJointWorldMtx(dog, &boneMtx8, 8);
            SetVec3_inline(&bonePos8, boneMtx8.mRows[3].x, boneMtx8.mRows[3].y, boneMtx8.mRows[3].z);
            VEC_Subtract(&bonePos8, &bonePos7, &along4);
            AddScaledVec3(0x800, &along4, &bonePos7, outPos);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart3RadiusScale, GetDogScale(dog));
            return;
        case 5:
            GetBathPart5Sphere(dog, outPos, outRadius);
            return;
        case 6:
            GetBathPart6Sphere(dog, outPos, outRadius);
            return;
        case 7:
            if (GetDogBreedTailKind(dog) == 2) {
                GetDogJointWorldMtx(dog, &tailMtx, 0x1c);
            } else {
                GetDogJointWorldMtx(dog, &tailMtx, 0x1b);
            }
            SetVec3_inline(outPos, tailMtx.mRows[3].x, tailMtx.mRows[3].y, tailMtx.mRows[3].z);
            *outRadius = MUL_FIXED12_ROUNDED(gBathPart7RadiusScale, GetDogScale(dog));
            return;
        default:
            return;
    }
}

void CreateBathEmitterData(s32 *heap) {
    s16 i;
    s16 j;

    gBathEmitters = HeapAlloc(heap, sizeof(struct BathEmitters));
    for (i = 0; i < 0xb; i++) {
        (&gBathEmitters->mEmitter42)[i] = NULL;
    }
    for (j = 0; j < 4; j++) {
        (&gBathEmitters->mEmitter36)[j] = NULL;
    }
    gBathEmitters->mEmitter55 = NULL;
    gBathEmitters->mEmitter56 = NULL;
    gBathEmitters->mEmitter57 = NULL;
    gBathEmitters->mRinsedPartMask = 0;
}

void UpdateBathEmitter52(struct ParticleEmitter *emitter) {
    struct BathEmitters *bathEmitters;
    Vec3 *dropPos;

    bathEmitters = gBathEmitters;
    dropPos = &bathEmitters->mEmitter52Pos;
    emitter->mPosition.x = bathEmitters->mEmitter52Pos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = dropPos->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = dropPos->z + emitter->mResource->mHeader->mPositionOffset.z;
    emitter->mSizeScale = gBathEmitters->mParticleScale;
    emitter->mColor = gBathEmitters->mEmitter52Color;
}

void DropBathParticle(struct ParticleEmitter *emitter, s32 part) {
    ParticleInstance *particle;
    s32 count;
    ParticleInstance *next;
    struct BathEmitters *bathEmitters;
    ParticleInstance *prev;
    Vec3 *dropPos;
    struct EffectSystem *particleSys;
    struct SPLManager *splMgr;

    count = 1;
    if (emitter == NULL) {
        return;
    }
    if ((s32) rand() < 0x5998) {
        return;
    }
    particle = emitter->mParticles.mFront;
    if (particle == NULL) {
        return;
    }
    for (next = particle->mNext; next != NULL; next = next->mNext) {
        particle = next;
    }
    while (count > 0 && particle != NULL) {
        bathEmitters = gBathEmitters;
        prev = particle->mPrev;
        bathEmitters->mEmitter52Pos.x = particle->mOffset.x + particle->mEmitterPosition.x;
        dropPos = &bathEmitters->mEmitter52Pos;
        dropPos->y = particle->mOffset.y + particle->mEmitterPosition.y;
        dropPos->z = particle->mOffset.z + particle->mEmitterPosition.z;
        gBathEmitters->mEmitter52Color = gBathEmitters->mPartColors[part];
        particleSys = gEffects;
        splMgr = particleSys != NULL ? particleSys->mManager : NULL;
        CreateEmitterAtOrigin(splMgr, EFFECT_BATH_DROP, UpdateBathEmitter52);
        count--;
        particle->mAge = particle->mLife;
        particle = prev;
    }
}

void UpdateBathRinse(void) {
    s16 i;
    struct BathEmitters *bathEmitters;
    BOOL hasLevel;
    s32 *levelPtr;
    s32 level;

    GetDogObject(gBathEmitters->mDogIndex);
    for (i = 0; i < 6; i++) {
        bathEmitters = gBathEmitters;
        if ((bathEmitters->mRinsedPartMask & (1 << i)) != 0) {
            switch (i) {
                case 0:
                    DropBathParticle(bathEmitters->mEmitter42, i);
                    DropBathParticle(gBathEmitters->mEmitter21, i);
                    DropBathParticle(gBathEmitters->mEmitter22, i);
                    break;
                case 1:
                    DropBathParticle(bathEmitters->mEmitter43Part1, i);
                    break;
                case 2:
                    DropBathParticle(bathEmitters->mEmitter43Part2, i);
                    break;
                case 3:
                    DropBathParticle(bathEmitters->mEmitter23, i);
                    DropBathParticle(gBathEmitters->mEmitter24, i);
                    break;
                case 4:
                    DropBathParticle(bathEmitters->mEmitter25, i);
                    DropBathParticle(gBathEmitters->mEmitter26, i);
                    break;
                case 5:
                    DropBathParticle(bathEmitters->mEmitter44, i);
                    DropBathParticle(gBathEmitters->mEmitter45, i);
                    break;
            }
        }
    }
    hasLevel = FALSE;
    for (i = 0; i < 4; i++) {
        levelPtr = &(&gBathEmitters->mEmitter36Level)[i];
        level = *levelPtr - 0xe;
        if (level < 0) {
            level = 0;
        }
        *levelPtr = level;
        if (*levelPtr > 0) {
            hasLevel = TRUE;
        }
    }
    if (hasLevel) {
        PlayAreaLoopSound(0);
    }
    gBathEmitters->mRinsedPartMask = 0;
}

void UpdateBathEmitter42(struct ParticleEmitter *emitter) {
    void *dog;
    s32 dogScale;
    s32 scaleForEnd;
    s32 scaleForStart;
    s32 scaleForRadius;
    s32 radiusScale;
    Vec3 basePos;
    Vec3 endPos;
    Vec3 startPos;
    MtxFx43 dogMtx;
    Vec3 frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &basePos);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&frontAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    dogScale = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(dogScale, 0x800), &frontAxis, &basePos, &endPos);
    GetDogChestPos(dog, &startPos);
    scaleForEnd = GetDogScale(dog);
    endPos.z += MUL_FIXED12_ROUNDED(scaleForEnd, 0x800);
    scaleForStart = GetDogScale(dog);
    startPos.z += MUL_FIXED12_ROUNDED(scaleForStart, 0x800);
    SPLUtil_SetCylinderEmitterDir(emitter, &endPos, &startPos);
    scaleForRadius = GetDogScale(dog);
    radiusScale = gBathPoint6RadiusScales[GetDogBreed(dog)];
    emitter->mRadius = MUL_FIXED12_ROUNDED(radiusScale, scaleForRadius);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter43Part1(struct ParticleEmitter *emitter) {
    void *dog;
    s32 dogScale;
    s32 scaleForStart;
    s32 scaleForEnd;
    s32 scaleForStartZ;
    s32 scaleForRadius;
    s32 radiusScale;
    Vec3 basePos;
    Vec3 endPos;
    Vec3 startPos;
    MtxFx43 dogMtx;
    Vec3 frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &basePos);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&frontAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    dogScale = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(dogScale, 0x800), &frontAxis, &basePos, &endPos);
    scaleForStart = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_NO_ROUND(1 - (s64) scaleForStart, 0x800), &frontAxis, &basePos, &startPos);
    scaleForEnd = GetDogScale(dog);
    endPos.z += MUL_FIXED12_ROUNDED(scaleForEnd, 0x800);
    scaleForStartZ = GetDogScale(dog);
    startPos.z += MUL_FIXED12_ROUNDED(scaleForStartZ, 0x800);
    SPLUtil_SetCylinderEmitterDir(emitter, &endPos, &startPos);
    scaleForRadius = GetDogScale(dog);
    radiusScale = gBathPoint6RadiusScales[GetDogBreed(dog)];
    emitter->mRadius = MUL_FIXED12_ROUNDED(radiusScale, scaleForRadius);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}

void UpdateBathEmitter43Part2(struct ParticleEmitter *emitter) {
    void *dog;
    s32 dogScale;
    s32 scaleForEnd;
    s32 scaleForStartZ;
    s32 scaleForEndZ;
    s32 scaleForRadius;
    s32 radiusScale;
    Vec3 basePos;
    Vec3 startPos;
    Vec3 endPos;
    MtxFx43 dogMtx;
    struct BathAxisVec frontAxis;

    dog = GetDogObject(gBathEmitters->mDogIndex);
    GetBathEmitterPoint(dog, BATH_POINT_BREED_OFFSET, &basePos);
    GetDogModelMtx(dog, &dogMtx);
    SetVec3_inline(&frontAxis.mAxis, dogMtx.mRows[2].x, dogMtx.mRows[2].y, dogMtx.mRows[2].z);
    dogScale = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_NO_ROUND(1 - (s64) dogScale, 0x800), &frontAxis.mAxis, &basePos, &startPos);
    scaleForEnd = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scaleForEnd, -0x1800), &frontAxis.mAxis, &basePos, &endPos);
    scaleForStartZ = GetDogScale(dog);
    startPos.z += MUL_FIXED12_ROUNDED(scaleForStartZ, 0x800);
    scaleForEndZ = GetDogScale(dog);
    endPos.z += MUL_FIXED12_ROUNDED(scaleForEndZ, 0x800);
    SPLUtil_SetCylinderEmitterDir(emitter, &startPos, &endPos);
    scaleForRadius = GetDogScale(dog);
    radiusScale = gBathPoint6RadiusScales[GetDogBreed(dog)];
    emitter->mRadius = MUL_FIXED12_ROUNDED(radiusScale, scaleForRadius);
    emitter->mSizeScale = gBathEmitters->mParticleScale;
}
