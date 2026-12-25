#pragma once

#include "types.h"
#include "code_02093754.h"

#define ITEM_TYPE_GOODS 0
#define ITEM_TYPE_ACCESSORY 1
#define ITEM_TYPE_BREED 4

struct DogSaveData;
struct RTCDate;
struct RTCTime;

#define TRICK_REFUSAL_NONE -1
#define TRICK_REFUSAL_LESSONS 0
#define TRICK_REFUSAL_LIST_FULL 1

struct TrickPattern {
    /* 0 */ u8 pad_00[0x40];
};

// one trick's sound record; a dog has 20
struct TrickSound {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct VoicePattern mVoice;
    /* 140 */ struct TrickPattern mPattern;
    /* 180 */ u8 pad_180[0x6];
    /* 186 */ u16 mSaveFlags;
};

struct OwnedItem {
    /* 0 */ s16 mId;
    /* 2 */ s8 mKind;
    /* 3 */ s8 mCount;
};

void KeepOnlyTrick(struct DogSaveData *dog, s32 keepIndex);
BOOL IsDogSettledIn(struct DogSaveData *dog);
BOOL IsDogRestedForWalk(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
s32 GetTrickLessonRefusal(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
void AddTrickLesson(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
BOOL IsContestLimitReached(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
void AddContestEntry(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
void GetDogTrickVoice(void *dest, s32 dogSlot, s32 trickIndex);
void GetHotelTrickVoice(void *dest, s32 hotelSlot, s32 trickIndex);
void SetDogTrickVoice(void *voice, s32 dogSlot, s32 trickIndex);
void SetHotelTrickVoice(struct VoicePattern *voice, s32 hotelSlot, s32 trickIndex);
void GetDogTrickPattern(void *dest, s32 dogSlot, s32 trickIndex);
void GetHotelTrickPattern(void *dest, s32 hotelSlot, s32 trickIndex);
void SetDogTrickPattern(void *pattern, s32 dogSlot, s32 trickIndex);
void SetHotelTrickPattern(struct TrickPattern *pattern, s32 hotelSlot, s32 trickIndex);
BOOL HasGiftableItem(void);
s32 RefreshDiscId(void);
s32 GetItemCount(s32 kind, s32 itemId);
BOOL HasDisc(void);
struct OwnedItem *GetItemSlot(s32 index);
void AddItem(void *item, s32 amount);
