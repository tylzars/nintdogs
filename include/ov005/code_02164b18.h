#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

struct ItemObject;
void func_ov005_02164c20(struct ItemObject *a0);
void func_ov005_02164b18(struct ItemObject *a0);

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

static inline struct Unkov005_021650cc *func_ov005_021654d0_inline(struct ItemObject *a0) {
    return a0->mWork;
}

extern s32 data_ov005_02165f74;
extern struct ItemObject *data_ov005_02165fac;

void func_ov005_02164d60(struct ItemObject *a0);
void func_ov005_02164f14(struct ItemObject *a0);
void func_ov005_02165080(struct ItemObject *a0);
void func_ov005_021650cc(struct ItemObject *a0);
s32 func_ov005_021652cc(struct ItemObject *a0);
s32 func_ov005_02165308(struct ItemObject *a0, Vec3 *a1);
void func_ov005_02165430(struct ItemObject *a0);
void func_ov005_021654b0(struct ItemObject *a0, s32 *a1);
void func_ov005_021654c0(struct ItemObject *a0, s32 *a1);
void func_ov005_021654d0(struct ItemObject *a0, s32 *a1, s32 a2);
void func_ov005_02165578(struct Unk02081174 *a0);
void func_ov005_02165764(struct Unk02081174 *a0);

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
    return func_0200b890(point, lineStart, lineEnd) <
           MulFixedRoundedWide_inline(MUL_FIXED12_ROUNDED_S64(sizeB, sizeA), factor);
}
