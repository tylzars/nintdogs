#include "main/code_020cce14.h"
#include "main/code_020cc580.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

// TRUE once the day the stamp was made on is over.
s32 IsNewDaySinceStamp(struct TimeStamp *stamp, struct RTCDate *date, struct RTCTime *time) {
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

    window->mState = 0;
    window->mCommand = 0;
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
    window->mPageWaitEnabled = 1;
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
    window->mAdvanceRequested = 0;
    window->mChoiceCount = 0;
    window->mChoice = -1;
    for (i = 0; i < 3; i++) {
        window->mChoiceValues[i] = -1;
    }
    window->mCharCount = 0;
    for (i = 0; i < 0x100; i++) {
        window->mChars[i] = 0;
    }
    entry = window->mNodePicks;
    for (i = 0; i < 0x20; i++) {
        entry->mNode = NULL;
        entry->mPickedMask = 0;
        entry->mUnk_06 = 0;
        entry++;
    }
    window->mHurryBlocked = 0;
}
