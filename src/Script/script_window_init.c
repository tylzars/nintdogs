#include "Script/script_window_init.h"
#include "Script/script_window_text.h"
#include "Save/save_time_stamps.h"
#include "tick_counter_timer_reservation.h"
#include "real_time_clock_requests.h"

// TRUE once the day the stamp was made on is over.
BOOL IsNewDaySinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time) {
    s32 year;
    s32 month;
    s32 day;
    struct RTCDate *datePtr;
    BOOL newDay;
    s32 hour;
    s32 minute;
    s32 second;
    s32 stampKey;
    s64 secondsLeft;
    s32 copyKey;
    struct RTCDate stampDate;
    struct RTCDate stampCopy;

    year = stamp->mYear;
    stampDate.mYear = year;
    month = stamp->mMonth;
    stampDate.mMonth = month;
    day = stamp->mDay;
    datePtr = &stampDate;
    stampDate.mDay = day;
    hour = stamp->mHour;
    minute = stamp->mMinute;
    second = stamp->mSecond;
    stampKey = day - 1 + (year * 0x180 + (month - 1) * 0x20);
    stampCopy = *datePtr;
    newDay = FALSE;
    copyKey = stampCopy.mDay - 1 + (stampCopy.mYear * 0x180 + (stampCopy.mMonth - 1) * 0x20);
    if (copyKey < stampKey) {
        secondsLeft = 0;
    } else {
        secondsLeft = (ComputeDaysBetween(datePtr, &stampCopy) + 1) * SECONDS_PER_DAY -
                      (second + (minute * SECONDS_PER_MINUTE + hour * SECONDS_PER_HOUR));
    }
    if (secondsLeft < MeasureSecondsSinceStamp(stamp, date, time)) {
        newDay = TRUE;
    }
    return newDay;
}

void InitScriptWindowState(struct ScriptWindow *window) {
    s32 i;
    struct NodePicks *entry;
    u32 depth;

    window->mState = SCRIPT_WINDOW_STATE_IDLE;
    window->mCommand = SCRIPT_WINDOW_EVENT_NONE;
    window->mCharFrameCount = 5;
    window->mCharFrames = window->mCharFrameCount;
    window->mFlags = 0;
    window->mWaitTimer = 0;
    window->mPageWaitFrameCount = 0x1e;
    window->mHurryTimer = 0;
    window->mCapitalizeNext = 0;
    window->mTalkTag = 0;
    window->mTextColor = 1;
    window->mCameraChoice = 0;
    window->mNodePickCount = 0;
    window->mPageWaitEnabled = TRUE;
    window->mVolumePercent = 0x64;
    window->mStartNodeIndex = -1;
    window->mBranchCallback = NULL;
    window->mTagTextCallback = NULL;
    window->mMessages = NULL;
    window->mNode = NULL;
    window->mTextDepth = 0;
    for (depth = 0; depth < 2; depth++) {
        window->mTexts[depth] = NULL;
    }
    window->mRandomSeed = OS_GetTick();
    window->mAdvanceRequested = FALSE;
    window->mChoiceCount = 0;
    window->mChoice = -1;
    for (i = 0; i < 3; i++) {
        window->mChoiceValues[i] = -1;
    }
    window->mCharCount = 0;
    for (i = 0; i < 0x100; i++) {
        window->mChars[i] = 0;
    }
    for (i = 0; i < 0x20; i++) {
        entry = &window->mNodePicks[i];
        entry->mNode = NULL;
        entry->mPickedMask = 0;
        entry->mUnk_06 = 0;
    }
    window->mHurryBlocked = 0;
}
