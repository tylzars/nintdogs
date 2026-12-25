#pragma once

#include "types.h"

#define ITEM_KIND_TENNIS_BALL 0
#define ACCESSORY_ID_COLLER_E 4
#define ACCESSORY_ID_COLLER_F 5
#define BREED_ID_BOOK_REWARD 0x12
#define BREED_ID_HEAD_Q_REWARD 0x13
#define ITEM_KIND_BOOK_A 0x1c
#define ITEM_KIND_FOOD_A 0x35
#define ITEM_KIND_WATER 0x38
#define ACCESSORY_ID_HEAD_Q 0x3a
#define ITEM_KIND_BUBBLE 0x45
#define ITEM_KIND_RECORD_WHITE 0x64
#define ITEM_KIND_VIDEO_1 0x65
#define ITEM_KIND_VIDEO_2 0x66
#define ITEM_KIND_VIDEO_3 0x67
#define ITEM_KIND_VIDEO_4 0x68
#define ITEM_KIND_VIDEO_5 0x69
#define ITEM_KIND_VIDEO_6 0x6a

struct ItemKey {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mItemId;
};

extern const s16 gStartBreedCount;
extern const u16 gSenderKind0UnlockItemId;
extern const s16 gStartOwnedInteriorCount;
extern const u16 gStartInteriorId;
extern const u16 gSenderKind2UnlockItemId;
extern const u16 gSenderKind1UnlockItemId;
extern const s32 gStartMoney;
extern const u16 gStartOwnedInteriorIds[4];
extern const u16 gStartBreedIds[6];
extern const s32 gUnlockPointThresholds[20];
extern const struct ItemKey gUnlockItems[20];
