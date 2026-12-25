#pragma once

#include "sound_archive_setup.h"

struct ItemObject;
struct ModelLoader;
struct ParticleEmitter;

struct BubbleBurstPos {
    /* 0 */ Vec3 mPos;
};

struct BubbleWork {
    /* 00 */ s16 mSpawnTimer;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ BOOL mPresent;
    /* 08 */ BOOL mLaunchRequested;
    /* 0c */ s32 mSize;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mLifeTimer;
    /* 18 */ BOOL mRising;
    /* 1c */ struct ParticleEmitter *mEmitter;
};

extern s16 gBubbleBurstScale;
extern struct BubbleBurstPos gBubbleBurstPos;

void UpdateCarState(struct ItemObject *item);
BOOL IsBubblePresent(struct ItemObject *item);
void CreateBubbleItems(struct ModelLoader *list);
void LoadBubbleModels(struct ModelLoader *list);
void RegisterBubbleItemCallbacks(void);
void InitBubbleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveBubble(struct ItemObject *item);
void EnterBubbleState(struct ItemObject *item);
void PlaceBubbleBurstEmitter(struct ParticleEmitter *emitter);
void PlaceBubbleRecycleEmitter(struct ParticleEmitter *emitter);
void BurstBubble(struct ItemObject *item);
void BlowBubble(struct ItemObject *item);
void UpdateBubbleAwaitTouch(struct ItemObject *item);
void UpdateBubbleDrag(struct ItemObject *item);
