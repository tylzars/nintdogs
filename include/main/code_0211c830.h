#pragma once

#include "main/code_020c9720.h"

struct View3d;

struct DogObject;

// load the models of every road area
#define ROAD_AREA_ALL 8

struct RoadModelCopies {
    /* 0 */ struct ModelObject *mObjects[5];
};

struct Road {
    /* 000 */ BOOL mScrolls;
    /* 004 */ s32 mDistance;
    /* 008 */ BOOL mCounting;
    /* 00c */ s32 mScrollSpeed;
    /* 010 */ s16 mFadeLevel;
    /* 012 */ s8 mFadingModelId;
    /* 013 */ u8 pad_13[0x1];
    /* 014 */ s32 mArea;
    /* 018 */ s32 mNextArea;
    /* 01c */ Vec3 mEffectPos;
    /* 028 */ s16 mParticleScale;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ struct ParticleEmitter *mEffectEmitter;
    /* 030 */ struct ParticleEmitter *mEmitter49;
    /* 034 */ struct ParticleEmitter *mEmitter53;
    /* 038 */ struct ParticleEmitter *mEmitter54;
    /* 03c */ struct ParticleEmitter *mLateEmitter;
    /* 040 */ s16 mTouchDelayTimer;
    /* 042 */ u8 mEffectTouched;
    /* 043 */ u8 pad_43[0x1];
    /* 044 */ s32 mLateEmitterTimer;
    /* 048 */ struct ModelObject *mRoadObject;
    /* 04c */ struct ModelObject *mVrObject;
    /* 050 */ struct RoadModelCopies mScenery[2][8];
    /* 190 */ struct RoadModelCopies mAreaModels[8];
    /* 230 */ struct GroupNode mRootNode;
    /* 254 */ s32 mRandomState;
};

struct RoadCopyCounts {
    /* 0 */ u8 mSceneryCounts[0x2];
    /* 2 */ u8 mAreaModelCount;
};

struct RoadAreaModels {
    /* 00 */ s8 mSceneryModelIds[2][8];
    /* 10 */ s8 mAreaModelId;
    /* 11 */ u8 mUnk_11[0x7];
};

extern const s32 gRoadSceneryExitX[];
extern const s32 gRoadSceneryScrollRates[];

extern const u8 gRoadHasDayNightModels[];
extern const u8 gRoadHasMaterialAnim[][8];
extern char *gRoadModelNames[3][8];
extern const struct RoadCopyCounts gRoadCopyCounts;
extern const s32 gRoadModelSpacings[];
extern const struct RoadAreaModels gRoadAreaModels[];
extern struct Road *gRoad;

s32 LoadRoad(void *heap, s32 area);
struct Road **ReleaseRoad(void);
void PickRoadScenery(s32 area, s32 row, s32 *model, s32 *copy);
void UpdateRoadScenery(void);
void UpdateRoadEffect(void);
void UpdateRoad(void);
void AddRoadDrawList(struct View3d *view);
void SetupRoadArea(s32 area);
void RequestRoadArea(s32 area);
void SetRoadScrollSpeed(s32 dogSpeedX);
s32 UpdateRoadStepProgress(void);
void StopRoadProgress(void);
struct Road *StartRoadProgress(void);
s32 GetRoadScrollPerFrame(void);
s32 GetRoadEdgeX(void);
void CreateRoadEffect(Vec3 *position, s32 scale);
