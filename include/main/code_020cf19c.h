#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020dc7dc.h"

struct RTCDate;
struct RTCTime;
struct Unk020cd6bc;
struct DogSaveData;
struct TrickSound;
struct Unk020d5e78B;
struct Unk020d5e78C;

#define TRICK_REFUSAL_NONE -1
#define TRICK_REFUSAL_LESSONS 0
#define TRICK_REFUSAL_LIST_FULL 1
// one trick's sound record; a dog has 20
struct TrickSound {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mVoice[0x13c];
    /* 140 */ u8 mPattern[0x40];
    /* 180 */ u8 pad_180[0x6];
    /* 186 */ u16 mSaveFlags;
};

void AddItem(void *item, s32 amount);
struct OwnedItem *GetItemSlot(s32 index);
BOOL HasDisc(void);
s32 GetItemCount(s32 kind, s32 itemId);
s32 RefreshDiscId(void);
BOOL HasGiftableItem(void);
void SetHotelTrickPattern(struct Unk020d5e78C *pattern, s32 hotelSlot, s32 trickIndex);
void SetDogTrickPattern(void *pattern, s32 dogSlot, s32 trickIndex);
void GetHotelTrickPattern(void *dest, s32 hotelSlot, s32 trickIndex);
void GetDogTrickPattern(void *dest, s32 dogSlot, s32 trickIndex);
void SetHotelTrickVoice(struct Unk020d5e78B *voice, s32 hotelSlot, s32 trickIndex);
void SetDogTrickVoice(void *voice, s32 dogSlot, s32 trickIndex);
void GetHotelTrickVoice(void *dest, s32 hotelSlot, s32 trickIndex);
void GetDogTrickVoice(void *dest, s32 dogSlot, s32 trickIndex);
void AddContestEntry(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
BOOL IsContestLimitReached(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
void AddTrickLesson(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
s32 GetTrickLessonRefusal(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
BOOL IsDogRestedForWalk(struct DogSaveData *dog, struct RTCDate *date, struct RTCTime *time);
BOOL IsDogSettledIn(struct DogSaveData *dog);
void KeepOnlyTrick(struct DogSaveData *dog, s32 keepIndex);
