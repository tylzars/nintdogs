#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

struct ItemObject;
void UpdateBrushItemState(struct ItemObject *item);
void UpdateBrushItemModel(struct ItemObject *item);

struct Unk02081174;
struct Unkov005_021650cc;
struct Unkov005_021650cc {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02081174 *mUnk_08;
    /* 0c */ struct Unk02081174 *mUnk_0c;
    /* 10 */ struct Unk02081174 *mUnk_10;
    /* 14 */ struct Unk02081174 *mUnk_14;
    /* 18 */ s16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
};

static inline struct Unkov005_021650cc *GetBrushItemWork_inline(struct ItemObject *a0) {
    return a0->mWork;
}

extern s32 gBrushScale;
extern struct ItemObject *gBrushItem;

void UpdateBrushItemState3(struct ItemObject *item);
void SetBrushItemRot(struct ItemObject *item);
void EnterBrushItemState(struct ItemObject *item);
void SetupBrushItemForDog(struct ItemObject *item);
BOOL IsBrushedDogClean(struct ItemObject *item);
BOOL GetBrushTipPos(struct ItemObject *item, Vec3 *outPos);
void RemoveBrushItem(struct ItemObject *item);
void InitBrushAItem(struct ItemObject *item, s32 *heap);
void InitBrushBItem(struct ItemObject *item, s32 *heap);
void InitBrushItem(struct ItemObject *item, s32 *heap, s32 kind);
void UpdateBrushEmitter112(struct Unk02081174 *emitter);
void UpdateBrushEmitter111(struct Unk02081174 *emitter);

static inline s32 IsState1130ItemCategory8(s32 itemIndex) {
    struct ItemObject *item;

    item = GetItemOrNull_inline2(itemIndex);
    if (item != 0 && item->mStatus.mCategory == 8) {
        return 1;
    }
    return 0;
}

static inline s32 IsNearState1130Line(struct DogObject *dog, void *point, Vec3 *lineStart, Vec3 *lineEnd, s32 factor) {
    s32 sizeA;
    s32 sizeB;

    sizeA = func_02028120(dog);
    sizeB = func_02028120(dog);
    return MeasureSquaredDistanceToLine(point, lineStart, lineEnd) <
           MulFixedRoundedWide_inline(MUL_FIXED12_ROUNDED_S64(sizeB, sizeA), factor);
}
