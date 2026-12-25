#pragma once

#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Dog/State/dog_state_pose_changes.h"

struct DogObject;

#define AGILITY_SKILL_HURDLE 0
#define AGILITY_SKILL_TUNNEL 1
#define AGILITY_SKILL_SEESAW 2
#define AGILITY_SKILL_BAR_B 3

// what FinishAgilityDogObstacle returns
#define AGILITY_OBSTACLE_NOT_SCORED 0
#define AGILITY_OBSTACLE_IN_ORDER 1
#define AGILITY_OBSTACLE_IN_LINKED_ORDER 2
#define AGILITY_OBSTACLE_REPEATED 3
#define AGILITY_OBSTACLE_OUT_OF_ORDER 4

struct AgilitySeesawRangeTable {
    /* 0 */ s32 mRadii[6];
};

struct AgilityTunnelRangeTable {
    /* 0 */ s32 mRadii[6];
};

struct AgilityTouchVec {
    /* 0 */ Vec3 mPos;
};

struct AgilityLineStart {
    /* 0 */ Vec3 mPos;
};

struct AgilityLineEnd {
    /* 0 */ Vec3 mPos;
};

extern struct AgilityTunnelRangeTable gAgilityTunnelRanges;

extern s8 gAgilityObstacleSkills[];
extern Vec3 gAgilityTouchPlanePoint;

void UpdateAgilityTouch(void);
void PickAgilityDogObstacle(struct DogObject *dog, s32 *bestDistance, BOOL skipRecent, BOOL setLookTarget);
BOOL SetAgilityDogDoneOrRunState(struct DogObject *dog);
s32 PickAgilityLeapState(struct DogObject *dog);
void UpdateDogAgilityReady(struct DogObject *dog);
void UpdateDogAgilityDone(struct DogObject *dog);
void BlendAgilityDogTargetWithSpot(struct DogObject *dog);
void UpdateAgilityDogRun(struct DogObject *dog);
void UpdateDogAgilityRunWalk(struct DogObject *dog);
void UpdateDogAgilityRunTrot(struct DogObject *dog);
void UpdateDogAgilityRunRunA(struct DogObject *dog);
void UpdateDogAgilityRunRunD(struct DogObject *dog);
void UpdateDogAgilityRunRunB(struct DogObject *dog);
void UpdateDogAgilityRunRunC(struct DogObject *dog);
s32 FinishAgilityDogObstacle(struct DogObject *dog, struct MapToolEntry *obstacle, BOOL isScoring, BOOL hideCloseView);
void SetAgilityDogWaitAnim(struct DogObject *dog);
void UpdateAgilityDogAtStart(struct DogObject *dog, s32 skillIndex, s32 nextState, s32 pointIndex, BOOL animateTaps,
                             BOOL followsTouch);
void UpdateDogAgilityHurdleApproach(struct DogObject *dog);
void UpdateAgilityDogLeap(struct DogObject *dog);
void UpdateDogAgilityHurdleShortLeap(struct DogObject *dog);
void UpdateDogAgilityHurdleMidLeap(struct DogObject *dog);
void UpdateDogAgilityHurdleLongLeap(struct DogObject *dog);
void UpdateDogAgilityHurdleWait(struct DogObject *dog);
void UpdateDogAgilityTunnelApproach(struct DogObject *dog);
void UpdateDogAgilityTunnelInside(struct DogObject *dog);
void UpdateDogAgilityTunnelWait(struct DogObject *dog);
void UpdateDogAgilitySeesawApproach(struct DogObject *dog);

static inline s32 GetAgilityPathCount(const struct MapToolPath *path) {
    return path->mPointCount;
}

static inline BOOL GetAgilityObstaclePath_inline(struct MapToolEntry *obstacle, struct MapToolEntry **outEntry,
                                                 struct MapToolPath **outPath) {
    struct MapToolEntry *entry;

    if (obstacle != NULL) {
        entry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex);
        *outEntry = entry;
        if (entry != NULL) {
            *outPath = &gMapToolData->mPaths[(s16) entry->mParam];
            if (*outPath != NULL) {
                return TRUE;
            }
        }
    }
    return FALSE;
}
