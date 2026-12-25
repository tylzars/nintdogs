#include "main/code_020cd01c.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020cc580.h"
#include "main/code_020cce14.h"
#include "reset_interrupts_halt_5.h"

const s32 gDaysInMonth[13] = {0, 0x1f, 0x1c, 0x1f, 0x1e, 0x1f, 0x1e, 0x1f, 0x1f, 0x1e, 0x1f, 0x1e, 0x1f};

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

s32 IsBetterContestResult(struct ContestRecord *record, s32 contest, s32 place, s32 score, s16 time) {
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
    if (IsBetterContestResult(record, contest, place, score, time) == 0) {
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

s32 IsTimeStampValid(struct TimeStamp *stamp) {
    BOOL valid;
    s16 i;
    struct RTCDate date;
    struct RTCTime time;

    valid = FALSE;
    for (i = 0; i < 6; i++) {
        if (stamp->mMacAddress[i] != 0) {
            valid = TRUE;
            break;
        }
    }
    if (valid != 0) {
        date.mYear = stamp->mYear;
        date.mMonth = stamp->mMonth;
        date.mDay = stamp->mDay;
        date.mWeek = 0;
        time.mHour = stamp->mHour;
        time.mMinute = stamp->mMinute;
        time.mSecond = stamp->mSecond;
        valid = IsRtcDateValid(&date) != 0 && IsRtcTimeValid(&time) != 0;
    }
    return valid;
}

static inline void FillTimeStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time) {
    s64 clockOffset;
    OwnerInfo owner;

    clockOffset = GetClockOffset();
    OS_GetOwnerInfo(&owner);
    stamp->mClockOffsetLow = clockOffset & 0xffffffff;
    stamp->mClockOffsetHigh = (clockOffset >> 32) & 0xffffffff;
    OS_GetMacAddress(stamp->mMacAddress);
    stamp->mSecond = time->mSecond;
    stamp->mMinute = time->mMinute;
    stamp->mHour = time->mHour;
    stamp->mDay = date->mDay;
    stamp->mMonth = date->mMonth;
    stamp->mYear = date->mYear;
}

void WriteTimeStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time) {
    FillTimeStamp(stamp, date, time);
}

static inline s32 IsLeapYear(s32 year) {
    BOOL leap;
    u32 fullYear;

    leap = FALSE;
    fullYear = year + CLOCK_BASE_YEAR;
    if ((fullYear & 3) == 0 && fullYear % 0x64 != 0 || fullYear % 0x190 == 0) {
        leap = TRUE;
    }
    return leap;
}

static inline s32 SumStartMonthDays(struct RTCDate *date) {
    s32 leapDay;
    s32 days;
    u32 i;

    leapDay = IsLeapYear(date->mYear) != 0 ? 1 : 0;
    days = 0;
    for (i = 1; i <= date->mMonth - 1; i++) {
        days += gDaysInMonth[i];
        if (i == 2) {
            days += leapDay;
        }
    }
    return days;
}

static inline s32 SumEndMonthDays(struct RTCDate *date) {
    s32 days;
    u32 i;
    s32 leapDay;

    if (IsLeapYear(date->mYear)) {
        leapDay = 1;
    } else {
        leapDay = 0;
    }
    days = 0;
    for (i = 1; i <= date->mMonth - 1; i++) {
        days += gDaysInMonth[i];
        if (i == 2) {
            days += leapDay;
        }
    }
    return days;
}

static inline s32 SumYearDays(u32 fromYear, u32 toYear) {
    u32 i;
    s32 days;
    s32 endYear;

    i = fromYear + CLOCK_BASE_YEAR;
    days = 0;
    endYear = toYear + CLOCK_BASE_YEAR;
    if (fromYear < toYear) {
        for (; i <= endYear - 1; i++) {
            days += 0x16d;
            if (IsLeapYear(i)) {
                days++;
            }
        }
    }
    return days;
}

s32 ComputeDaysBetween(struct RTCDate *fromDate, struct RTCDate *toDate) {
    u32 fromYear;
    u32 toYear;
    s32 fromDay;
    s32 yearDays;
    s32 endDay;

    fromDay = fromDate->mDay + SumStartMonthDays(fromDate);
    fromYear = fromDate->mYear;
    toYear = toDate->mYear;
    yearDays = SumYearDays(fromYear, toYear);
    endDay = toDate->mDay + SumEndMonthDays(toDate);
    return yearDays + endDay - fromDay;
}

static inline s32 ComputeDateKey(struct RTCDate *date) {
    return date->mDay - 1 + (date->mYear * 0x180 + (date->mMonth - 1) * 0x20);
}

static inline s32 ComputeDaySeconds(struct RTCTime *time) {
    s32 seconds;

    seconds = time->mSecond;
    seconds += time->mMinute * SECONDS_PER_MINUTE + time->mHour * SECONDS_PER_HOUR;
    return seconds;
}

static inline s64 ComputeSecondsBetween(struct RTCDate *fromDate, struct RTCTime *fromTime, struct RTCDate *toDate,
                                        struct RTCTime *toTime) {
    s64 seconds;
    s32 days;
    s32 toSeconds;
    s32 fromSeconds;

    if (ComputeDateKey(toDate) >= ComputeDateKey(fromDate)) {
        days = ComputeDaysBetween(fromDate, toDate);
        toSeconds = ComputeDaySeconds(toTime);
        fromSeconds = ComputeDaySeconds(fromTime);
        seconds = days * SECONDS_PER_DAY + (toSeconds - fromSeconds);
    } else {
        seconds = 0;
    }
    return seconds;
}

// Rewrites the stamp when it came from another console or no time has passed.
s64 MeasureSecondsSinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time) {
    BOOL sameConsole;
    s16 i;
    s64 clockOffset;
    s64 stampOffset;
    s64 seconds;
    s64 offsetChange;
    u8 mac[6];
    struct RTCDate stampDate;
    struct RTCTime stampTime;

    OS_GetMacAddress(mac);
    sameConsole = TRUE;
    for (i = 0; i < 6; i++) {
        if (mac[i] != stamp->mMacAddress[i]) {
            sameConsole = FALSE;
            break;
        }
    }
    if (sameConsole != 0) {
        clockOffset = GetClockOffset();
        stampOffset = (s64) stamp->mClockOffsetHigh << 32 | (u32) stamp->mClockOffsetLow;
        stampDate.mYear = stamp->mYear;
        stampDate.mMonth = stamp->mMonth;
        stampDate.mDay = stamp->mDay;
        stampTime.mHour = stamp->mHour;
        stampTime.mMinute = stamp->mMinute;
        stampTime.mSecond = stamp->mSecond;
        if (clockOffset == stampOffset) {
            seconds = ComputeSecondsBetween(&stampDate, &stampTime, date, time);
        } else {
            offsetChange = clockOffset - stampOffset;
            if (offsetChange < 0) {
                offsetChange = 0;
            }
            seconds = ComputeSecondsBetween(&stampDate, &stampTime, date, time);
            seconds -= offsetChange;
            if (seconds < 0) {
                seconds = 0;
            }
        }
    } else {
        FillTimeStamp(stamp, &gBootDate, &gBootTime);
        seconds = ComputeSecondsBetween(&gBootDate, &gBootTime, date, time);
    }
    if (seconds <= 0) {
        seconds = 0;
        FillTimeStamp(stamp, date, time);
    }
    return seconds;
}
