#pragma once

#include "code_02071e20.h"

struct View3d;

struct OrbitCamera;
struct ModelObject;

struct RoadViewerBlockRes {
    /* 0 */ struct ModelRes *mModelRes[2];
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

void NopRoadViewerCallback3(void);
void UpdateRoadViewerCamera(struct OrbitCamera *camera);
struct OrbitCamera *CreateRoadViewerCamera(s32 *heap);
void UpdateRoadViewerDog(void *dog);
void UpdateRoadViewerRoad(struct ModelObject *road);
void UpdateRoadViewerBlock(struct ModelObject *block);
struct DisplaySettings *CreateRoadViewerDisplay(NNSFndHeapHandle heap);
struct View3d *CreateRoadViewerView3d(NNSFndHeapHandle heap);
void InitRoadViewer(void);
void UpdateRoadViewerWhileFading(void);
void UploadRoadViewer(void);
s32 RunRoadViewer(void);
