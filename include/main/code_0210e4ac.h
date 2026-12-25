#pragma once

#include "code_02071e20.h"

struct ItemObject;
struct ModelLoader;
struct ParticleEmitter;

struct BubbleBurstPos {
    /* 0 */ Vec3 mPos;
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
void UpdateBubbleState2(struct ItemObject *item);
void UpdateBubbleState3(struct ItemObject *item);
