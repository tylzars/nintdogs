#pragma once

#include "types.h"

struct AgilityObstacle;
struct MapToolEntry;
struct ParticleEmitter;

// field row kinds of the agility obstacles
#define AGILITY_KIND_HURDLE_A 1
#define AGILITY_KIND_HURDLE_B 2
#define AGILITY_KIND_TUNNEL 3
#define AGILITY_KIND_SEESAW 4
#define AGILITY_KIND_BAR_B 5
// obstacle results the dog states leave for one frame

struct AgilityHurdleA {
    /* 00 */ BOOL mFalling;
    /* 04 */ Vec3 mBarOffset;
    /* 10 */ Vec3 mBarVelocity;
    /* 1c */ BOOL mKnockedDown;
    /* 20 */ BOOL mSoundPlayed;
    /* 24 */ s32 mResetTimer;
    /* 28 */ struct ModelObject *mHurdle;
    /* 2c */ struct ModelObject *mBar;
};

extern char *gAgilityHurdleAPrefix;

void InitAgilityHurdleA(struct AgilityObstacle *obstacle, s32 *heap, struct MapToolEntry *placement);
void CollideAgilityHurdleA(struct AgilityObstacle *obstacle);
void UpdateAgilityHurdleA(struct AgilityObstacle *obstacle);
BOOL IsAgilityHurdleAKnockedDown(s32 index);
s32 GetAgilityObstacleRadius(s32 kind, BOOL isWide);
s32 GetAgilityObstacleResult(void);
s32 GetAgilityObstacleCount(void);
s32 GetAgilityStartedOrder(void);
s32 GetAgilityStartedKind(void);
void GetAgilityTouchPos(Vec3 *outPos);
s32 GetAgilityTimeLimit(void);
void PlaceAgilityTouchEmitter(struct ParticleEmitter *emitter);
