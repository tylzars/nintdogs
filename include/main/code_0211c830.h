#pragma once

#include "main/code_0211c2b4.h"

// load the models of every road area
#define ROAD_AREA_ALL 8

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
void AddRoadDrawList(struct DogObject *view);
void SetupRoadArea(s32 area);
void RequestRoadArea(s32 area);
void SetRoadScrollSpeed(s32 dogSpeedX);
s32 UpdateRoadStepProgress(void);
void StopRoadProgress(void);
struct Road *StartRoadProgress(void);
s32 GetRoadScrollPerFrame(void);
s32 GetRoadEdgeX(void);
void CreateRoadEffect(Vec3 *position, s32 angle);
