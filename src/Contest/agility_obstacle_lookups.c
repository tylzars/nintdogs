#include "Contest/agility_obstacle_lookups.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "particle_child_scale_anim.h"
#include "Wireless/scan_data_ggid.h"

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
