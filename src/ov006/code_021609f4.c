#include "ov006/code_021609f4.h"
#include "ov006/code_02160088.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "code_020033f8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0207e0d0.h"
#include "code_0208e824.h"
#include "itcm/code_01ff8058.h"
#include "sin_cos_table.h"

char *gAgilityHurdleBPrefix = "NAG";

void InitAgilityHurdleB(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement) {
    struct ModelRes *hurdleRes;
    struct ModelRes *barRes;
    Vec3 *scale;
    s32 sinIndex;
    s32 barIndex;
    struct AgilityHurdleB *hurdle;
    char path[68];

    InitAgilityObstacle(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilityHurdleB;
    obstacle->mUnk_1c = 1;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, 0x60);
    hurdle = obstacle->mWork;
    if (hurdle == NULL) {
        return;
    }
    snprintf(path, 0x40, "%s:Ag_Hurdle_b.nsbmd", gAgilityHurdleBPrefix);
    hurdleRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:Ag_Bar_a.nsbmd", gAgilityHurdleBPrefix);
    barRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    hurdle->mAngle = placement->mRotY;
    hurdle->mHurdle = CreateModelObject(heap, 0x88, hurdleRes);
    SetModelEmission(hurdle->mHurdle, 0x39ce);
    SetModelDiffuse(hurdle->mHurdle, 0x7fff);
    SetModelLightFlags(hurdle->mHurdle, 3);
    hurdle->mHurdle->mPos = placement->mPos;
    scale = &placement->mScale;
    hurdle->mHurdle->mScale = *scale;
    sinIndex = placement->mRotY >> 4 << 1;
    MTX_RotY43_(&hurdle->mHurdle->mModelMtx, FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
    AddChildNode(&gAgilityObjects->mRootNode, &hurdle->mHurdle->mNode);
    for (barIndex = 0; barIndex < 2; barIndex++) {
        hurdle->mBars[barIndex] = CreateModelObject(heap, 0x88, barRes);
        SetModelEmission(hurdle->mBars[barIndex], 0x39ce);
        SetModelDiffuse(hurdle->mBars[barIndex], 0x7fff);
        SetModelLightFlags(hurdle->mBars[barIndex], 3);
        AddChildNode(&gAgilityObjects->mRootNode, &hurdle->mBars[barIndex]->mNode);
        hurdle->mBars[barIndex]->mScale = placement->mScale;
        hurdle->mBars[barIndex]->mModelMtx = hurdle->mHurdle->mModelMtx;
        ResetAgilityHurdleBBar(obstacle, barIndex);
    }
}

void ResetAgilityHurdleBBar(struct AgilityObstacle *obstacle, s32 barIndex) {
    struct AgilityHurdleB *hurdle;
    s32 sideDist;
    s32 offsetZ;
    s32 groundHeight;

    hurdle = obstacle->mWork;
    sideDist = 0x2800;
    if (barIndex == 0) {
        sideDist = -sideDist;
    }
    offsetZ = MUL_FIXED12_ROUNDED(sideDist, FX_SinCosTable_[(hurdle->mAngle >> 4 << 1) + 1]);
    groundHeight = GetOwnDogBodySize();
    hurdle->mBarOffsets[barIndex].x = MUL_FIXED12_ROUNDED(sideDist, FX_SinCosTable_[hurdle->mAngle >> 4 << 1]);
    hurdle->mBarOffsets[barIndex].y = MUL_FIXED12_ROUNDED(groundHeight, 0x1800);
    hurdle->mBarOffsets[barIndex].z = offsetZ;
    VEC_Add(&hurdle->mHurdle->mPos, &hurdle->mBarOffsets[barIndex], &hurdle->mBars[barIndex]->mPos);
    hurdle->mBarVelocities[barIndex].x = 0;
    hurdle->mBarVelocities[barIndex].y = 0;
    hurdle->mBarVelocities[barIndex].z = 0;
    hurdle->mFalling[barIndex] = FALSE;
    hurdle->mKnockedDown[barIndex] = FALSE;
    hurdle->mSoundPlayed[barIndex] = FALSE;
    hurdle->mResetTimers[barIndex] = 0;
}

void CollideAgilityHurdleB(struct AgilityObstacle *obstacle) {
    struct AgilityHurdleB *hurdle;
    void *dog;
    s16 dogSlot;
    s16 barIndex;
    Vec3 *pushStart;
    s32 isHit;
    s32 distX;
    s32 distZ;
    s16 pointIndex;
    s32 pointRadius;
    struct ModelObject *bar;
    MtxFx43 *barMtx;
    s32 barAxisZ;
    s32 barAxisX;
    s32 along;
    s32 distance;
    Vec3 dogPos;
    Vec3 point;
    Vec3 push;
    Vec3 nearest;
    Vec3 barPos;
    Vec3 fromBar;
    Vec3 toPoint;
    Vec3 barAxis;
    Vec3 normal;
    Vec3 correction;
    struct DogVelocityVec dogVelocity;

    dog = NULL;
    hurdle = obstacle->mWork;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject(dogSlot) != NULL) {
            dog = GetDogObject(dogSlot);
        }
    }
    for (barIndex = 0; barIndex < 2; barIndex++) {
        if (dog != NULL) {
            isHit = 0;
            pushStart = (Vec3 *) &push.x;
            pushStart->x = 0;
            pushStart->y = 0;
            pushStart->z = isHit;
            GetDogPos(dog, &dogPos);
            bar = hurdle->mBars[barIndex];
            distX = dogPos.x - bar->mPos.x;
            if (distX <= 0) {
                distX = -distX;
            }
            if (distX >= 0xa000) {
                continue;
            }
            distZ = dogPos.z - bar->mPos.z;
            if (distZ <= 0) {
                distZ = -distZ;
            }
            if (distZ >= 0xa000) {
                continue;
            }
            for (pointIndex = 0; pointIndex < 3; pointIndex++) {
                switch (pointIndex) {
                    case 0:
                        pointRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0xb33);
                        GetDogHeadPos(dog, &point);
                        break;
                    case 1:
                        pointRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0xccd);
                        GetDogChestPos(dog, &point);
                        break;
                    case 2:
                        pointRadius = MUL_FIXED12_ROUNDED(GetDogScale(dog), 0xccd);
                        GetDogTailOffsetPos(dog, &point);
                        break;
                }
                barMtx = &hurdle->mBars[barIndex]->mModelMtx;
                barAxisX = hurdle->mBars[barIndex]->mModelMtx.mRows[0].x;
                barAxisZ = barMtx->mRows[0].z;
                distance = barMtx->mRows[0].y;
                barAxis.x = barAxisX;
                barAxis.y = distance;
                barAxis.z = barAxisZ;
                barPos = hurdle->mBars[barIndex]->mPos;
                VEC_Subtract(&point, &barPos, &fromBar);
                along = VEC_DotProduct(&fromBar, &barAxis);
                AddScaledVec3(along, &barAxis, &barPos, &nearest);
                VEC_Subtract(&point, &nearest, &toPoint);
                distance = VEC_Mag(&toPoint);
                if (distance < pointRadius && along > -0x4000 && along < 0x4000) {
                    isHit = 1;
                    if (distance > 0x29) {
                        VEC_Normalize(&toPoint, &normal);
                        AddScaledVec3(-pointRadius, &normal, &toPoint, &correction);
                        VEC_Add(&push, &correction, &push);
                    }
                }
            }
            if (isHit != 0) {
                GetDogVelocity(dog, &dogVelocity.mVelocity);
                VEC_Add(&hurdle->mBarOffsets[barIndex], &push, &hurdle->mBarOffsets[barIndex]);
                hurdle->mBarVelocities[barIndex].x = dogVelocity.mVelocity.x >> 1;
                hurdle->mBarVelocities[barIndex].y = dogVelocity.mVelocity.y >> 1;
                hurdle->mBarVelocities[barIndex].z = dogVelocity.mVelocity.z >> 1;
                AddScaledVec3(0x800, &push, &((Vec3 *) &hurdle->mBarVelocities)[barIndex],
                              &hurdle->mBarVelocities[barIndex]);
                hurdle->mKnockedDown[barIndex] = TRUE;
                hurdle->mFalling[barIndex] = TRUE;
                hurdle->mResetTimers[barIndex] = 0x12c;
                if (!hurdle->mSoundPlayed[barIndex]) {
                    PlayAreaLevelSound(AREA_LEVEL_SOUND_HURDLE_BAR,
                                       FX_Sqrt(MUL_FIXED12_ROUNDED(hurdle->mBarVelocities[barIndex].z,
                                                                   hurdle->mBarVelocities[barIndex].z) +
                                               (MUL_FIXED12_ROUNDED(hurdle->mBarVelocities[barIndex].x,
                                                                    hurdle->mBarVelocities[barIndex].x) +
                                                MUL_FIXED12_ROUNDED(hurdle->mBarVelocities[barIndex].y,
                                                                    hurdle->mBarVelocities[barIndex].y))));
                    hurdle->mSoundPlayed[barIndex] = TRUE;
                }
            }
        }
    }
}

void UpdateAgilityHurdleB(struct AgilityObstacle *obstacle) {
    struct AgilityHurdleB *hurdle;
    s32 barIndex;
    s32 resetTimer;

    hurdle = obstacle->mWork;
    CollideAgilityHurdleB(obstacle);
    for (barIndex = 0; barIndex < 2; barIndex++) {
        if (hurdle->mFalling[barIndex] == TRUE) {
            hurdle->mBarVelocities[barIndex].y -= 0x52;
            if (hurdle->mBarOffsets[barIndex].y + hurdle->mBarVelocities[barIndex].y <= 0) {
                hurdle->mBarVelocities[barIndex].y = 0;
            } else {
                VEC_Add(&hurdle->mBarOffsets[barIndex], &hurdle->mBarVelocities[barIndex],
                        &hurdle->mBarOffsets[barIndex]);
            }
            resetTimer = hurdle->mResetTimers[barIndex];
            if (resetTimer > 0 && (hurdle->mResetTimers[barIndex] = resetTimer - 1) == 0) {
                ResetAgilityHurdleBBar(obstacle, barIndex);
            }
        }
        VEC_Add(&hurdle->mHurdle->mPos, &hurdle->mBarOffsets[barIndex], &hurdle->mBars[barIndex]->mPos);
    }
}

s32 IsAgilityHurdleBKnockedDown(s32 index, s32 barIndex) {
    struct AgilityHurdleB *hurdle;

    GetMapToolEntry(AGILITY_KIND_HURDLE_B, index);
    hurdle = gAgilityObjects->mObstacles[1][index]->mWork;
    return hurdle->mKnockedDown[barIndex];
}
