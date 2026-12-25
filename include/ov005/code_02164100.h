#pragma once

#include "sound_archive_setup.h"

struct ItemObject;

struct ShowerWork {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ Vec3 mSprayStart;
    /* 10 */ Vec3 mSprayEnd;
    /* 1c */ s16 mWaterAlpha;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct ParticleEmitter *mSplashEmitter;
};

extern const u8 gShowerWaterInName[];
extern const u8 gShowerWaterOutName[];
extern s32 gShowerPlaneOffset;
extern s32 gShowerHitRadius;
extern s32 gShowerTiltMax;
extern s32 gShowerTiltMin;
extern s32 gShowerScale;
extern s32 gShowerSplashOffset;
extern u8 gShowerNsbtaPath[];
extern s32 gShowerRollRange;

void InitShowerItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveShowerItem(struct ItemObject *item);
BOOL GetShowerSprayLine(struct ItemObject *item, Vec3 *outStart, Vec3 *outEnd);
void EnterShowerItemState(struct ItemObject *item);
void UpdateShowerItemAwaitTouch(struct ItemObject *item);
void UpdateShowerItemDrag(struct ItemObject *item);
