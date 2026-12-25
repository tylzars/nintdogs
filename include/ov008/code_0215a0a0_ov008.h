#pragma once

#include "types.h"
#include "code_02071e20.h"

struct View3d;
struct ModelObject;
struct Unkov008_0215a444;
struct WinkViewer;

struct WinkViewer {
    /* 00 */ struct View3d *mView3d;
    /* 04 */ struct Unkov008_0215a444 *mModel;
    /* 08 */ void *mWaitAnm;
    /* 0c */ void *mWalkAnm;
    /* 10 */ void *mSitAnm;
};

extern char gWinkNsbtpName[];
extern struct WinkViewer *gWinkViewer;

s32 RunWinkViewer(void);
void NopDrawWinkViewerWhileFading(void);
void UpdateWinkViewerWhileFading(void);
void InitWinkViewer(void);
struct View3d *CreateWinkViewerView3d(NNSFndHeapHandle heap);
void UpdateWinkViewerModel(struct Unkov008_0215a444 *model);
struct OrbitCamera *CreateWinkViewerCamera(s32 *heap);
void UpdateWinkViewerCamera(struct OrbitCamera *camera);
void NopWinkViewerCallback(void);
