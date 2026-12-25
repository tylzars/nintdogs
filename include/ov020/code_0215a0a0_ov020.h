#pragma once

#include "code_02071e20.h"

struct View3d;

struct OrbitCamera;

struct AccessoryViewer {
    /* 00 */ struct View3d *mView3d;
    /* 04 */ struct ViewerDog *mDog;
    /* 08 */ void *mWaitAnm;
    /* 0c */ void *mWalkAnm;
    /* 10 */ void *mSitAnm;
};

extern char gAccessoryViewerWinkNsbtpName[];
extern struct AccessoryViewer *gAccessoryViewer;

void NopAccessoryViewerCallback3(void);
void UpdateAccessoryViewerCamera(struct OrbitCamera *camera);
struct OrbitCamera *CreateAccessoryViewerCamera(s32 *heap);
void UpdateAccessoryViewerDogAnims(void *dog);
struct View3d *CreateAccessoryViewerView3d(NNSFndHeapHandle heap);
void InitAccessoryViewer(void);
void UpdateAccessoryViewerWhileFading(void);
void NopDrawAccessoryViewerWhileFading(void);
s32 RunAccessoryViewer(void);
