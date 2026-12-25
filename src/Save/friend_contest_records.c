#include "Save/friend_contest_records.h"
#include "Save/save_time_stamps.h"
#include "Save/save_block_loading.h"

struct FriendProfile *GetFriendRecord(s32 index) {
    return &gSaveData->mRecordData->mRecords[(s16) index];
}

void ClearFriendRecord(s32 index) {
    struct FriendSaveData *data;
    volatile u16 zero;

    data = gSaveData->mRecordData;
    zero = 0;
    MIi_CpuClear16(zero, &data->mRecords[(s16) index], sizeof(struct FriendProfile));
    data->mDirtyFlags |= 1;
}

struct ContestRecord *GetContestRecord(s32 contest, s32 contestClass) {
    struct ContestRecord *record;

    record = NULL;
    if (contestClass >= 2 && contestClass <= 5) {
        record = &gSaveData->mMainData->mContestRecords[(s16) contest][(s16) (contestClass - 2)];
    }
    return record;
}

BOOL IsBetterContestResult(struct ContestRecord *record, s32 contest, s32 place, s32 score, s16 time) {
    BOOL better;

    better = FALSE;
    if (record->mDogBreed == EMPTY_DOG_BREED || place < record->mPlace) {
        better = TRUE;
    } else if (place == record->mPlace) {
        switch (contest) {
            case 0:
                if (score > record->mScore) {
                    better = TRUE;
                }
                break;
            case 1:
                if (score > record->mScore) {
                    better = TRUE;
                } else if (score == record->mScore && time < record->mTime) {
                    better = TRUE;
                }
                break;
            case 2:
                if (score > record->mScore) {
                    better = TRUE;
                }
                break;
        }
    }
    return better;
}

void SetBestContestRecord(struct DogSaveData *dog, s32 contest, s32 contestClass, s32 place, s16 score, s16 time) {
    struct ContestRecord *record;
    s16 i;
    u16 letter;

    if (contestClass < 2) {
        return;
    }
    if (contestClass > 5) {
        return;
    }
    record = &gSaveData->mMainData->mContestRecords[(s16) contest][(s16) (contestClass - 2)];
    if (!IsBetterContestResult(record, contest, place, score, time)) {
        return;
    }
    record->mDogBreed = dog->mBreed;
    record->mDogVariant = dog->mVariant;
    record->mDogSex = dog->mSex;
    for (i = 0; i < 8; i++) {
        record->mDogName[i] = 0;
    }
    for (i = 0; i < 7; i++) {
        letter = dog->mName[i];
        if (letter == 0) {
            break;
        }
        record->mDogName[i] = letter;
    }
    record->mPlace = place;
    record->mScore = score;
    record->mTime = time;
}
