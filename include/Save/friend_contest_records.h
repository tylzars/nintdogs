#pragma once

#include "types.h"

struct ContestRecord;
struct DogSaveData;

struct FriendProfile *GetFriendRecord(s32 index);
void ClearFriendRecord(s32 index);
struct ContestRecord *GetContestRecord(s32 contest, s32 contestClass);
BOOL IsBetterContestResult(struct ContestRecord *record, s32 contest, s32 place, s32 score, s16 time);
void SetBestContestRecord(struct DogSaveData *dog, s32 contest, s32 contestClass, s32 place, s16 score, s16 time);
