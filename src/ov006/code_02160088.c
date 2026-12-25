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
#include "code_020852e0.h"
#include "code_02080f80.h"

char *gAgilityHurdleAPrefix = "NAG";

static inline void ResetAgilityHurdleABar(struct AgilityHurdleA *hurdle) {
    s32 bodySize;
    Vec3 *barOffset;
    Vec3 *barVelocity;

    bodySize = GetOwnDogBodySize();
    barOffset = &hurdle->mBarOffset;
    barOffset->x = 0;
    barOffset->y = MUL_FIXED12_ROUNDED(bodySize, 0x1800);
    barOffset->z = 0;
    VEC_Add(&hurdle->mHurdle->mPos, barOffset, &hurdle->mBar->mPos);
    barVelocity = &hurdle->mBarVelocity;
    barVelocity->x = 0;
    barVelocity->y = 0;
    barVelocity->z = 0;
    hurdle->mFalling = FALSE;
    hurdle->mKnockedDown = FALSE;
    hurdle->mSoundPlayed = FALSE;
    hurdle->mResetTimer = 0;
}

void InitAgilityHurdleA(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement) {
    struct AgilityHurdleA *hurdle;
    struct ModelRes *hurdleRes;
    struct ModelRes *barRes;
    Vec3 *scale;
    char path[64];

    InitAgilityObstacle(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilityHurdleA;
    obstacle->mUnk_1c = 0;
    obstacle->mPlacement = placement;
    obstacle->mWork = HeapAlloc(heap, sizeof(struct AgilityHurdleA));
    hurdle = obstacle->mWork;
    if (hurdle == NULL) {
        return;
    }
    snprintf(path, sizeof(path), "%s:Ag_Hurdle_a.nsbmd", gAgilityHurdleAPrefix);
    hurdleRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    snprintf(path, sizeof(path), "%s:Ag_Bar_a.nsbmd", gAgilityHurdleAPrefix);
    barRes = FindOrAddModelRes(heap, ArchiveFileGetAddress(path));
    hurdle->mHurdle = CreateModelObject(heap, sizeof(struct ModelObject), hurdleRes);
    hurdle->mBar = CreateModelObject(heap, sizeof(struct ModelObject), barRes);
    SetModelEmission(hurdle->mHurdle, 0x39ce);
    SetModelDiffuse(hurdle->mHurdle, COLOR15_WHITE);
    SetModelLightFlags(hurdle->mHurdle, 3);
    SetModelEmission(hurdle->mBar, 0x39ce);
    SetModelDiffuse(hurdle->mBar, COLOR15_WHITE);
    SetModelLightFlags(hurdle->mBar, 3);
    AddChildNode(&gAgilityObjects->mRootNode, &hurdle->mHurdle->mNode);
    AddChildNode(&gAgilityObjects->mRootNode, &hurdle->mBar->mNode);
    hurdle->mHurdle->mPos = placement->mPos;
    scale = &placement->mScale;
    hurdle->mHurdle->mScale = *scale;
    hurdle->mBar->mScale = *scale;
    MTX_RotY43_(&hurdle->mHurdle->mModelMtx, SIN_OF_ANGLE(placement->mRotY), COS_OF_ANGLE(placement->mRotY));
    hurdle->mBar->mModelMtx = hurdle->mHurdle->mModelMtx;
    ResetAgilityHurdleABar(obstacle->mWork);
}

// Pushes the bar off the hurdle when a paw or the body passes through it.
void CollideAgilityHurdleA(struct AgilityObstacle *obstacle) {
    struct AgilityHurdleA *hurdle;
    struct DogObject *dog;
    s16 dogSlot;
    Vec3 *pushStart;
    BOOL isHit;
    s16 pointIndex;
    s32 pointRadius;
    Vec3 *barRow;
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
    Vec3 dogVelocity;

    dog = NULL;
    hurdle = obstacle->mWork;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (GetDogObject(dogSlot) != NULL) {
            dog = GetDogObject(dogSlot);
        }
    }
    if (dog == NULL) {
        return;
    }
    isHit = FALSE;
    pushStart = (Vec3 *) &push.x;
    pushStart->x = 0;
    pushStart->y = 0;
    pushStart->z = 0;
    GetDogPos(dog, &dogPos);
    if (GetAbsValue_inline(dogPos.x - hurdle->mBar->mPos.x) > 0xa000) {
        return;
    }
    if (GetAbsValue_inline(dogPos.z - hurdle->mBar->mPos.z) > 0xa000) {
        return;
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
        barRow = &hurdle->mBar->mModelMtx.mRows[0];
        SetVec3_inline(&barAxis, hurdle->mBar->mModelMtx.mRows[0].x, barRow->y, barRow->z);
        barPos = hurdle->mBar->mPos;
        VEC_Subtract(&point, &barPos, &fromBar);
        along = VEC_DotProduct(&fromBar, &barAxis);
        AddScaledVec3(along, &barAxis, &barPos, &nearest);
        VEC_Subtract(&point, &nearest, &toPoint);
        distance = VEC_Mag(&toPoint);
        if (distance < pointRadius && along > -0x4000 && along < 0x4000) {
            isHit = TRUE;
            if (distance > 0x29) {
                VEC_Normalize(&toPoint, &normal);
                AddScaledVec3(-pointRadius, &normal, &toPoint, &correction);
                VEC_Add(&push, &correction, &push);
            }
        }
    }
    if (!isHit) {
        return;
    }
    GetDogVelocity(dog, &dogVelocity);
    VEC_Add(&hurdle->mBarOffset, &push, &hurdle->mBarOffset);
    hurdle->mBarVelocity.x = dogVelocity.x >> 1;
    hurdle->mBarVelocity.y = dogVelocity.y >> 1;
    hurdle->mBarVelocity.z = dogVelocity.z >> 1;
    AddScaledVec3(0x800, &push, &hurdle->mBarVelocity, &hurdle->mBarVelocity);
    hurdle->mKnockedDown = TRUE;
    hurdle->mFalling = TRUE;
    hurdle->mResetTimer = 0x12c;
    if (hurdle->mSoundPlayed) {
        return;
    }
    PlayAreaLevelSound(AREA_LEVEL_SOUND_HURDLE_BAR,
                       FX_Sqrt(MUL_FIXED12_ROUNDED(hurdle->mBarVelocity.z, hurdle->mBarVelocity.z) +
                               (MUL_FIXED12_ROUNDED(hurdle->mBarVelocity.x, hurdle->mBarVelocity.x) +
                                MUL_FIXED12_ROUNDED(hurdle->mBarVelocity.y, hurdle->mBarVelocity.y))));
    hurdle->mSoundPlayed = TRUE;
}

void UpdateAgilityHurdleA(struct AgilityObstacle *obstacle) {
    struct AgilityHurdleA *hurdle;
    Vec3 *barOffset;
    s32 resetTimer;

    hurdle = obstacle->mWork;
    CollideAgilityHurdleA(obstacle);
    if (hurdle->mFalling == TRUE) {
        hurdle->mBarVelocity.y -= 0x52;
        if (hurdle->mBarOffset.y + hurdle->mBarVelocity.y <= 0) {
            hurdle->mBarVelocity.y = 0;
        } else {
            barOffset = &hurdle->mBarOffset;
            VEC_Add(barOffset, &hurdle->mBarVelocity, barOffset);
        }
        resetTimer = hurdle->mResetTimer;
        if (resetTimer > 0 && (hurdle->mResetTimer = resetTimer - 1) == 0) {
            ResetAgilityHurdleABar(obstacle->mWork);
        }
    }
    VEC_Add(&hurdle->mHurdle->mPos, &hurdle->mBarOffset, &hurdle->mBar->mPos);
}

BOOL IsAgilityHurdleAKnockedDown(s32 index) {
    struct AgilityHurdleA *hurdle;

    GetMapToolEntry(AGILITY_KIND_HURDLE_A, index);
    hurdle = gAgilityObjects->mObstacles[0][index]->mWork;
    return hurdle->mKnockedDown;
}

s32 GetAgilityObstacleRadius(s32 kind, BOOL isWide) {
    s32 radius;

    radius = 0;
    switch (kind) {
        case AGILITY_KIND_HURDLE_A:
            radius = 0x90000;
            break;
        case AGILITY_KIND_HURDLE_B:
            radius = 0xe1000;
            break;
        case AGILITY_KIND_TUNNEL:
            radius = 0x64000;
            break;
        case AGILITY_KIND_SEESAW:
            radius = 0x24000;
            break;
        case AGILITY_KIND_BAR_B:
            radius = 0x24000;
            break;
    }
    if (isWide && radius < 0x40000) {
        return 0x40000;
    }
    return radius;
}

s32 GetAgilityObstacleResult(void) {
    return gDogManager->mLastObstacleResult;
}

s32 GetAgilityObstacleCount(void) {
    return gDogManager->mObstacleCount;
}

s32 GetAgilityStartedOrder(void) {
    return gDogManager->mStartedOrder;
}

s32 GetAgilityStartedKind(void) {
    return gDogManager->mStartedKind;
}

void GetAgilityTouchPos(Vec3 *outPos) {
    *outPos = gDogManager->mTouchPos;
}

s32 GetAgilityTimeLimit(void) {
    struct MapToolEntry *limits;
    struct DogObject *dog;
    s32 dogClass;

    limits = GetMapToolEntry(MAP_GROUP_TIME_LIMITS, 0);
    dog = GetDogObject(gDogManager->mOwnDogIndex);
    if (limits != NULL && dog != NULL) {
        dogClass = GetDogSizeClass(dog);
        switch (dogClass) {
            case 0:
                return (s16) limits->mParam;
            case 1:
                return (s16) limits->mSecondParam;
            case 2:
                return (s16) limits->mThirdParam;
        }
    }
    return 0;
}

void PlaceAgilityTouchEmitter(struct ParticleEmitter *emitter) {
    struct DogManager *dogManager;
    Vec3 *touchPos;

    if (emitter == NULL) {
        return;
    }
    dogManager = gDogManager;
    touchPos = &dogManager->mTouchFloorPos;
    emitter->mPosition.x = dogManager->mTouchFloorPos.x + emitter->mResource->mHeader->mPositionOffset.x;
    emitter->mPosition.y = touchPos->y + emitter->mResource->mHeader->mPositionOffset.y;
    emitter->mPosition.z = touchPos->z + emitter->mResource->mHeader->mPositionOffset.z;
}
