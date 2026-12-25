#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct Unk0207d42cB;
struct Unk02081174;
struct ItemObject;
struct Unk0215a070;
struct ShowerWork;
struct Unkov005_0216483cB;
struct Unkov005_021649e0B;

struct ShowerWork {
    /* 00 */ s16 mDogIndex;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ Vec3 mSprayStart;
    /* 10 */ Vec3 mSprayEnd;
    /* 1c */ s16 mWaterAlpha;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Unk02081174 *mSplashEmitter;
};

struct Unkov005_0216483cB {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x1a];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ struct Unk02081174 *mUnk_20;
};

struct Unkov005_021649e0B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unk02081174 *mUnk_20;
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
extern s32 gBrushShadowScale;
extern s32 gBrushShadowOffset;
extern s32 gBrushPlaneOffset;
extern s32 gBrushAMinHeight;
extern s32 gBrushBMinHeight;
extern s32 gShowerRollRange;

void UpdateShowerItemState3(struct ItemObject *item);
void UpdateShowerItemState2(struct ItemObject *item);
void EnterShowerItemState(struct ItemObject *item);
BOOL GetShowerSprayLine(struct ItemObject *item, Vec3 *outStart, Vec3 *outEnd);
void RemoveShowerItem(struct ItemObject *item);
void InitShowerItem(struct ItemObject *item, struct Unk0207d42cB **heap);
