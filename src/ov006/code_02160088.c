#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_0206b374.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov006/code_02162b8c.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "code_020b2a54.h"
#include "sin_cos_table.h"
#include "code_020852e0.h"

char *gAgilityHurdleAPrefix = "NAG";

static inline void ResetAgilityHurdleABar(struct AgilityHurdleA *hurdle) {
    s32 groundHeight;
    s64 barHeight;
    Vec3 *barOffset;
    Vec3 *barVelocity;

    groundHeight = func_020446c4();
    barHeight = ((s64) groundHeight * 0x1800 + 0x800);
    barOffset = &hurdle->mBarOffset;
    barOffset->x = 0;
    barOffset->y = barHeight >> 12;
    barOffset->z = 0;
    VEC_Add((Vec3 *) (hurdle->mHurdle + 0x30), barOffset, &hurdle->mBar->mUnk_30);
    barVelocity = &hurdle->mBarVelocity;
    barVelocity->x = 0;
    barVelocity->y = 0;
    barVelocity->z = 0;
    hurdle->mFalling = 0;
    hurdle->mKnockedDown = 0;
    hurdle->mSoundPlayed = 0;
    hurdle->mResetTimer = 0;
}

void InitAgilityHurdleA(struct AgilityObstacle *obstacle, s32 *heap, struct Unkov006_02160774W *placement) {
    struct Unkov006_02160774_108 *hurdle;
    struct Unk020ca3a8 *hurdleRes;
    struct Unk020ca3a8 *barRes;
    Vec3 *scale;
    s32 sinIndex;
    char path[64];

    func_ov006_02162744(obstacle);
    obstacle->mUpdateCallback = (s32(*)()) UpdateAgilityHurdleA;
    obstacle->mUnk_1c = 0;
    obstacle->mPlacement = placement;
    obstacle->mWork = func_020038a8(heap, 0x30);
    hurdle = obstacle->mWork;
    if (!hurdle) {
        return;
    }
    snprintf(path, 0x40, "%s:Ag_Hurdle_a.nsbmd", gAgilityHurdleAPrefix);
    hurdleRes = func_020ca3a8(heap, ArchiveFileGetAddress(path));
    snprintf(path, 0x40, "%s:Ag_Bar_a.nsbmd", gAgilityHurdleAPrefix);
    barRes = func_020ca3a8(heap, ArchiveFileGetAddress(path));
    hurdle->mUnk_28 = func_020caa6c(heap, 0x88, hurdleRes);
    hurdle->mUnk_2c = func_020caa6c(heap, 0x88, barRes);
    func_020ca750(hurdle->mUnk_28, 0x39ce);
    func_020ca78c(hurdle->mUnk_28, 0x7fff);
    func_020ca73c(hurdle->mUnk_28, 3);
    func_020ca750(hurdle->mUnk_2c, 0x39ce);
    func_020ca78c(hurdle->mUnk_2c, 0x7fff);
    func_020ca73c(hurdle->mUnk_2c, 3);
    func_020ca4f4(&data_ov006_02164260->mRootNode, &hurdle->mUnk_28->mNode);
    func_020ca4f4(&data_ov006_02164260->mRootNode, &hurdle->mUnk_2c->mNode);
    hurdle->mUnk_28->mPos = placement->mUnk_08;
    scale = &placement->mUnk_14;
    hurdle->mUnk_28->mScale = *scale;
    hurdle->mUnk_2c->mScale = *scale;
    sinIndex = placement->mUnk_04 >> 4 << 1;
    MTX_RotY43_(&hurdle->mUnk_28->mModelMtx, FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
    hurdle->mUnk_2c->mModelMtx = hurdle->mUnk_28->mModelMtx;
    ResetAgilityHurdleABar(obstacle->mWork);
}

// Pushes the bar off the hurdle when a paw or the body passes through it.
void CollideAgilityHurdleA(struct Unkov006_0216029c *obstacle) {
    struct AgilityHurdleA *hurdle;
    void *dog;
    s16 dogSlot;
    Vec3 *pushStart;
    s32 isHit;
    s32 distX;
    s32 distZ;
    s16 pointIndex;
    s32 pointRadius;
    struct Unkov006_021603b4C *barMtx;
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
    Vec3 dogVelocity;

    dog = NULL;
    hurdle = obstacle->mUnk_2c;
    for (dogSlot = 0; dogSlot < 3; dogSlot++) {
        if (func_01ffdb08(dogSlot) != NULL) {
            dog = func_01ffdb08(dogSlot);
        }
    }
    if (dog == NULL) {
        return;
    }
    isHit = 0;
    pushStart = (Vec3 *) &push.x;
    pushStart->x = 0;
    pushStart->y = 0;
    pushStart->z = isHit;
    func_02027658(dog, &dogPos);
    distX = dogPos.x - hurdle->mBar->mUnk_30.x;
    if (distX <= 0) {
        distX = -distX;
    }
    if (distX > 0xa000) {
        return;
    }
    distZ = dogPos.z - hurdle->mBar->mUnk_30.z;
    if (distZ <= 0) {
        distZ = -distZ;
    }
    if (distZ > 0xa000) {
        return;
    }
    for (pointIndex = 0; pointIndex < 3; pointIndex++) {
        switch (pointIndex) {
            case 0:
                pointRadius = MUL_FIXED12_ROUNDED(func_02028120(dog), 0xb33);
                func_02027644(dog, &point);
                break;
            case 1:
                pointRadius = MUL_FIXED12_ROUNDED(func_02028120(dog), 0xccd);
                func_02027608(dog, &point);
                break;
            case 2:
                pointRadius = MUL_FIXED12_ROUNDED(func_02028120(dog), 0xccd);
                func_020275cc(dog, &point);
                break;
        }
        barMtx = &hurdle->mBar->mUnk_3c;
        barAxisX = hurdle->mBar->mUnk_3c.mUnk_00;
        barAxisZ = barMtx->mUnk_08;
        distance = barMtx->mUnk_04;
        barAxis.x = barAxisX;
        barAxis.y = distance;
        barAxis.z = barAxisZ;
        barPos = hurdle->mBar->mUnk_30;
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
    if (isHit == 0) {
        return;
    }
    func_02027540(dog, &dogVelocity);
    VEC_Add(&hurdle->mBarOffset, &push, &hurdle->mBarOffset);
    hurdle->mBarVelocity.x = dogVelocity.x >> 1;
    hurdle->mBarVelocity.y = dogVelocity.y >> 1;
    hurdle->mBarVelocity.z = dogVelocity.z >> 1;
    AddScaledVec3(0x800, &push, &hurdle->mBarVelocity, &hurdle->mBarVelocity);
    hurdle->mKnockedDown = 1;
    hurdle->mFalling = 1;
    hurdle->mResetTimer = 0x12c;
    if (hurdle->mSoundPlayed != 0) {
        return;
    }
    func_0208f08c(0xe, FX_Sqrt(MUL_FIXED12_ROUNDED(hurdle->mBarVelocity.z, hurdle->mBarVelocity.z) +
                               (MUL_FIXED12_ROUNDED(hurdle->mBarVelocity.x, hurdle->mBarVelocity.x) +
                                MUL_FIXED12_ROUNDED(hurdle->mBarVelocity.y, hurdle->mBarVelocity.y))));
    hurdle->mSoundPlayed = 1;
}

void UpdateAgilityHurdleA(struct Unkov006_0216029c *obstacle) {
    struct AgilityHurdleA *hurdle;
    Vec3 *barOffset;
    s32 resetTimer;

    hurdle = obstacle->mUnk_2c;
    CollideAgilityHurdleA(obstacle);
    if (hurdle->mFalling == 1) {
        hurdle->mBarVelocity.y -= 0x52;
        if (hurdle->mBarOffset.y + hurdle->mBarVelocity.y <= 0) {
            hurdle->mBarVelocity.y = 0;
        } else {
            barOffset = &hurdle->mBarOffset;
            VEC_Add(barOffset, &hurdle->mBarVelocity, barOffset);
        }
        resetTimer = hurdle->mResetTimer;
        if (resetTimer > 0 && (hurdle->mResetTimer = resetTimer - 1) == 0) {
            ResetAgilityHurdleABar(obstacle->mUnk_2c);
        }
    }
    VEC_Add((Vec3 *) (hurdle->mHurdle + 0x30), &hurdle->mBarOffset, &hurdle->mBar->mUnk_30);
}

s32 IsAgilityHurdleAKnockedDown(s32 index) {
    struct AgilityHurdleA *hurdle;

    func_0200c488(AGILITY_KIND_HURDLE_A, index);
    hurdle = data_ov006_02164260->mObstacles[0][index]->mWork;
    return hurdle->mKnockedDown;
}

s32 GetAgilityObstacleRadius(s32 kind, s32 isWide) {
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
    if (isWide != 0 && radius < 0x40000) {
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
    struct Unkov006_021600ecZ *limits;
    void *dog;
    s32 dogClass;

    limits = func_0200c488(0x11, 0);
    dog = func_01ffdb08(gDogManager->mOwnDogIndex);
    if (limits && dog != NULL) {
        dogClass = func_02038060(dog);
        switch (dogClass) {
            case 0:
                return (s16) limits->mTimeLimit0;
            case 1:
                return (s16) limits->mTimeLimit1;
            case 2:
                return (s16) limits->mTimeLimit2;
        }
    }
    return 0;
}

void PlaceAgilityTouchEmitter(struct Unk02081174 *emitter) {
    struct DogManager *dogManager;
    Vec3 *touchPos;

    if (!emitter) {
        return;
    }
    dogManager = gDogManager;
    touchPos = &dogManager->mTouchFloorPos;
    emitter->mUnk_20.x = dogManager->mTouchFloorPos.x + emitter->mUnk_18->mHeader->mPositionOffset.x;
    emitter->mUnk_20.y = touchPos->y + emitter->mUnk_18->mHeader->mPositionOffset.y;
    emitter->mUnk_20.z = touchPos->z + emitter->mUnk_18->mHeader->mPositionOffset.z;
}
