#pragma once

#include "types.h"
#include "code_02071e20.h"

struct View3d;
struct ItemObject;

struct DisplaySettings;
struct ModelObject;
struct OrbitCamera;
struct Unk020ca3a8;
struct RoadViewerBlockRes;
struct RoadViewer;

struct RoadViewerBlockRes {
    /* 0 */ struct Unk020ca3a8 *mModelRes[2];
};

struct RoadViewer {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ struct ModelObject *mDog;
    /* 8 */ void *mWaitAnm;
    /* c */ void *mWalkAnm;
};

extern s32 gRoadViewerTexAnimPerFrame;
extern s32 gRoadViewerBlockZPerFrame;
extern struct RoadViewer *gRoadViewer;

s32 RunRoadViewer(void);
void UploadRoadViewer(void);
void UpdateRoadViewerWhileFading(void);
void InitRoadViewer(void);
struct View3d *CreateRoadViewerView3d(NNSFndHeapHandle heap);
struct DisplaySettings *CreateRoadViewerDisplay(NNSFndHeapHandle heap);
void UpdateRoadViewerBlock(struct ModelObject *block);
void UpdateRoadViewerRoad(struct ModelObject *road);
void UpdateRoadViewerDog(void *dog);
struct OrbitCamera *CreateRoadViewerCamera(s32 *heap);
void UpdateRoadViewerCamera(struct OrbitCamera *camera);
void NopRoadViewerCallback3(void);
