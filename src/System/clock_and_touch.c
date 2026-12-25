#include "System/clock_and_touch.h"
#include "System/game_heap_helpers.h"
#include "touch_calibrated_result_read.h"
#include "touch_calibration_set.h"
#include "touch_calibration_from_user_settings.h"
#include "clock_init_and_commands.h"
#include "touch_panel_library_init.h"
#include "touch_sampling_request.h"

struct ClockAndTouch *gClockAndTouch;

static inline BOOL IsRtcDateValid_inline(struct RTCDate *date) {
    u32 month;
    u32 day;

    if (date->mYear >= 100) {
        return FALSE;
    }
    month = date->mMonth;
    if (month < 1 || month > 12) {
        return FALSE;
    }
    day = date->mDay;
    if (day < 1 || day > 31) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL IsRtcTimeValid_inline(struct RTCTime *time) {
    if (time->mHour >= 24) {
        return FALSE;
    }
    if (time->mMinute >= 60) {
        return FALSE;
    }
    if (time->mSecond >= 60) {
        return FALSE;
    }
    return TRUE;
}

BOOL IsRtcDateValid(struct RTCDate *date) {
    return IsRtcDateValid_inline(date);
}

BOOL IsRtcTimeValid(struct RTCTime *time) {
    if (time->mHour >= 24) {
        return FALSE;
    }
    if (time->mMinute >= 60) {
        return FALSE;
    }
    return time->mSecond < 60;
}

void StoreRtcReading(RTCResult result, void *arg) {
    struct ClockAndTouch *clock = arg;

    if (result != RTC_RESULT_SUCCESS) {
        return;
    }
    if (!IsRtcDateValid_inline(&clock->mReadDate)) {
        return;
    }
    if (!IsRtcTimeValid_inline(&clock->mReadTime)) {
        return;
    }
    clock->mDate = clock->mReadDate;
    clock->mTime = clock->mReadTime;
}

static inline void ResetRtcReading_inline(struct RTCDate *date, struct RTCTime *time) {
    date->mYear = 0;
    date->mMonth = 1;
    date->mDay = 1;
    date->mWeek = 0;
    time->mHour = 0;
    time->mMinute = 0;
    time->mSecond = 0;
}

s32 ReadRtcDateAndTime(struct RTCDate *date, struct RTCTime *time) {
    s32 result;

    ResetRtcReading_inline(date, time);
    while ((result = GetDateAndTime(date, time)) != RTC_RESULT_SUCCESS) {
    }
    return result;
}

struct ClockAndTouch *InitClockAndTouch(NNSFndHeapHandle heap) {
    struct ClockAndTouch *clock;
    TPCalibrateParam calibration;

    clock = HeapAlloc(heap, sizeof(struct ClockAndTouch));
    TP_Init();
    if (TP_GetUserInfo(&calibration)) {
        TP_SetCalibrateParam(&calibration);
    }
    SendTouchCommand3(3, 0x1e);
    TP_WaitBusy(8);
    TP_CheckError(8);
    ResetRtcReading_inline(&clock->mReadDate, &clock->mReadTime);
    while (GetDateAndTime(&clock->mReadDate, &clock->mReadTime) != RTC_RESULT_SUCCESS) {
    }
    clock->mDate = clock->mReadDate;
    clock->mTime = clock->mReadTime;
    clock->mUnk_38 = 0;
    clock->mTouch.mX = 0;
    clock->mTouch.mY = 0;
    clock->mTouch.mTouch = 0;
    clock->mTouch.mValidity = TOUCH_VALIDITY_INVALID;
    gClockAndTouch = clock;
    return clock;
}

// Takes a touch sample and asks for the date and time, once per main loop pass.
s32 UpdateClockAndTouch(void) {
    struct ClockAndTouch *clock;
    TPData sample;

    TP_RequestSamplingAsync();
    if (!TP_WaitCalibratedResult(&sample)) {
        gClockAndTouch->mTouch = sample;
    }
    clock = gClockAndTouch;
    return GetDateAndTimeAsync(&clock->mReadDate, &clock->mReadTime, StoreRtcReading, clock);
}

void GetTouchData(TPData *samples, s32 count) {
    s32 index;

    for (index = 0; index < count; index++) {
        samples[index] = gClockAndTouch->mTouch;
    }
}
