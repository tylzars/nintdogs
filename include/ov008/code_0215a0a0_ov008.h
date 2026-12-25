#pragma once

#include "code_02071e20.h"

struct View3d;

struct OrbitCamera;
struct ViewerDog;

struct WinkViewer {
    /* 00 */ struct View3d *mView3d;
    /* 04 */ struct ViewerDog *mModel;
    /* 08 */ void *mWaitAnm;
    /* 0c */ void *mWalkAnm;
    /* 10 */ void *mSitAnm;
};

extern char gWinkNsbtpName[];
extern struct WinkViewer *gWinkViewer;

void NopWinkViewerCallback(void);
void UpdateWinkViewerCamera(struct OrbitCamera *camera);
struct OrbitCamera *CreateWinkViewerCamera(s32 *heap);
void UpdateWinkViewerModel(struct ViewerDog *model);
struct View3d *CreateWinkViewerView3d(NNSFndHeapHandle heap);
void InitWinkViewer(void);
void UpdateWinkViewerWhileFading(void);
void NopDrawWinkViewerWhileFading(void);
s32 RunWinkViewer(void);
