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
s32 IsNewDaySinceStamp(struct Unk020cd6bc *stamp, struct RTCDate *date, struct RTCTime *time) {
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

    year = stamp->mUnk_13;
    stampDate.mYear = year;
    month = stamp->mUnk_12;
    stampDate.mMonth = month;
    day = stamp->mUnk_11;
    datePtr = &stampDate;
    stampDate.mDay = day;
    hour = stamp->mUnk_10;
    minute = stamp->mUnk_0f;
    second = stamp->mUnk_0e;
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

void InitScriptWindowState(struct Unk020cbf5c *window) {
    s32 i;
    struct Unk020cc510 *entry;
    u32 depth;

    window->mUnk_00 = 0;
    window->mUnk_02 = 0;
    window->mUnk_04 = 5;
    window->mUnk_06 = window->mUnk_04;
    window->mUnk_08 = 0;
    window->mUnk_0a = 0;
    window->mUnk_0c = 0x1e;
    window->mUnk_0e = 0;
    window->mUnk_10 = 0;
    window->mUnk_12 = 0;
    window->mUnk_14 = 1;
    window->mUnk_16 = 0;
    window->mUnk_18 = 0;
    window->mUnk_1a = 1;
    window->mUnk_1c = 0x64;
    window->mUnk_20 = -1;
    window->mUnk_24 = NULL;
    window->mUnk_28 = NULL;
    window->mUnk_2c = NULL;
    window->mUnk_30 = NULL;
    window->mUnk_34 = 0;
    for (depth = 0; depth < 2; depth++) {
        window->mUnk_38[depth] = NULL;
    }
    window->mUnk_40 = OS_GetTick();
    window->mUnk_44 = 0;
    window->mUnk_46 = 0;
    window->mUnk_48 = -1;
    for (i = 0; i < 3; i++) {
        window->mUnk_4c[i] = -1;
    }
    window->mUnk_58 = 0;
    for (i = 0; i < 0x100; i++) {
        window->mUnk_5a[i] = 0;
    }
    entry = window->mUnk_25c;
    for (i = 0; i < 0x20; i++) {
        entry->mUnk_00 = NULL;
        entry->mUnk_04 = 0;
        entry->mUnk_06 = 0;
        entry++;
    }
    window->mUnk_35c = 0;
}
