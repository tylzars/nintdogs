#pragma once

#include "types.h"

struct View3d;
struct ModelObject;
struct Unkov008_0215a444;

struct Unk0207d42cB;
struct AccessoryViewer;

struct AccessoryViewer {
    /* 00 */ struct View3d *mView3d;
    /* 04 */ struct Unkov008_0215a444 *mDog;
    /* 08 */ void *mWaitAnm;
    /* 0c */ void *mWalkAnm;
    /* 10 */ void *mSitAnm;
};

extern char gAccessoryViewerWinkNsbtpName[];
extern struct AccessoryViewer *gAccessoryViewer;

s32 RunAccessoryViewer(void);
void NopDrawAccessoryViewerWhileFading(void);
void UpdateAccessoryViewerWhileFading(void);
void InitAccessoryViewer(void);
struct View3d *CreateAccessoryViewerView3d(struct Unk0207d42cB **heap);
void UpdateAccessoryViewerDogAnims(void *dog);
struct OrbitCamera *CreateAccessoryViewerCamera(s32 *heap);
void UpdateAccessoryViewerCamera(struct OrbitCamera *camera);
void NopAccessoryViewerCallback3(void);
