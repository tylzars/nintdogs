#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "main/code_0210d5dc.h"

struct ParticleEmitter;
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

struct Motion;
struct SoundEmitter;
struct ItemObject;
struct ModelLoader;
struct BubbleBurstPos;
struct SPLManager;

struct BubbleBurstPos {
    /* 0 */ Vec3 mPos;
};

extern s16 gBubbleBurstScale;
extern struct BubbleBurstPos gBubbleBurstPos;

void UpdateBubbleState3(struct ItemObject *item);
void UpdateBubbleState2(struct ItemObject *item);
void BlowBubble(struct ItemObject *item);
void BurstBubble(struct ItemObject *item);
void PlaceBubbleRecycleEmitter(struct ParticleEmitter *emitter);
void PlaceBubbleBurstEmitter(struct ParticleEmitter *emitter);
void EnterBubbleState(struct ItemObject *item);
void RemoveBubble(struct ItemObject *item);
void InitBubbleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RegisterBubbleItemCallbacks(void);
void LoadBubbleModels(struct ModelLoader *list);
void CreateBubbleItems(struct ModelLoader *list);
BOOL IsBubblePresent(struct ItemObject *item);
void UpdateCarState(struct ItemObject *item);
