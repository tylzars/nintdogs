#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "main/code_0210d5dc.h"

struct Unk02081174;
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

struct Motion;
struct SoundEmitter;
struct ItemObject;
struct Unk02159e0c;
struct BubbleBurstPos;
struct Unk0215a070;

struct BubbleBurstPos {
    /* 0 */ Vec3 mPos;
};

extern s16 gBubbleBurstScale;
extern struct BubbleBurstPos gBubbleBurstPos;

void UpdateBubbleState3(struct ItemObject *item);
void UpdateBubbleState2(struct ItemObject *item);
void BlowBubble(struct ItemObject *item);
void BurstBubble(struct ItemObject *item);
void PlaceBubbleRecycleEmitter(struct Unk02081174 *emitter);
void PlaceBubbleBurstEmitter(struct Unk02081174 *emitter);
void EnterBubbleState(struct ItemObject *item);
void RemoveBubble(struct ItemObject *item);
void InitBubbleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RegisterBubbleItemCallbacks(void);
void LoadBubbleModels(struct Unk02159e0c *list);
void CreateBubbleItems(struct Unk02159e0c *list);
BOOL IsBubblePresent(struct ItemObject *item);
void UpdateCarState(struct ItemObject *item);
