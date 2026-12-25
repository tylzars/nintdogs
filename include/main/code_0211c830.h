#pragma once

#include "types.h"
#include "code_020aa218.h"

// load the models of every road area
#define ROAD_AREA_ALL 8
struct DogObject;
struct Unk0215a080;
void UpdateRoad(void);
void AddRoadDrawList(struct DogObject *view);
void SetupRoadArea(s32 area);
void RequestRoadArea(s32 area);
void SetRoadScrollSpeed(s32 dogSpeedX);
s32 UpdateRoadStepProgress(void);
void StopRoadProgress(void);
struct Unk0215a080 *StartRoadProgress(void);
s32 GetRoadScrollPerFrame(void);
s32 GetRoadEdgeX(void);
void CreateRoadEffect(Vec3 *position, s32 angle);

void UpdateRoadEffect(void);

extern const s32 gRoadSceneryExitX[];
extern const s32 gRoadSceneryScrollRates[];

void UpdateRoadScenery(void);

void PickRoadScenery(s32 area, s32 row, s32 *model, s32 *copy);
struct Unk0215a080 **ReleaseRoad(void);

extern const u8 gRoadHasDayNightModels[];
extern const u8 gRoadHasMaterialAnim[][8];
extern char *gRoadModelNames[3][8];

s32 LoadRoad(void *heap, s32 area);
