#include "console_type_detection.h"
#include "clock_init_and_commands.h"

s32 GetDateAndTimeAsync(void *date, void *time, RTCCallback callback, void *callbackArg);
void RtcWaitBusy(void);
BOOL RTCi_WriteRawStatus2Async(void);

s32 GetDateAndTime(void *date, void *time) {
    rtcWork.mCommonResult = GetDateAndTimeAsync(date, time, RtcGetResultCallback, 0);
    if (rtcWork.mCommonResult == 0) {
        RtcWaitBusy();
    }
    return rtcWork.mCommonResult;
}

// Receives the reply of the other processor: decodes the shared date and time words into the buffer by mSequence,
// then ends the request and calls its callback.
void RtcCommonCallback(u32 tag, u32 data, BOOL err) {
    u8 pxiCommand;
    u32 status;
    RTCResult result;
    RTCDate *date;
    RTCTime *time;
    RTCAlarmParam *alarm;
    RTCAlarmStatus *alarmStatus;
    RTCCallback callback;

    if (err) {
        if (rtcWork.mIndex != 0) {
            rtcWork.mIndex = 0;
        }
        if (rtcWork.mLock != 0) {
            rtcWork.mLock = FALSE;
        }
        callback = rtcWork.mCallback;
        if (callback != NULL) {
            rtcWork.mCallback = NULL;
            callback(RTC_RESULT_FATAL_ERROR, rtcWork.mCallbackArg);
        }
        return;
    }
    pxiCommand = (data & 0x7f00) >> 8;
    status = data & 0xff;
    if (pxiCommand == 0x30) {
        if (rtcWork.mInterrupt != NULL) {
            rtcWork.mInterrupt();
        }
        return;
    }
    if (status == CLOCK_REPLY_STATUS_SUCCESS) {
        result = RTC_RESULT_SUCCESS;
        switch (rtcWork.mSequence) {
            case RTC_SEQ_GET_DATE:
                date = rtcWork.mBuffer[0];
                date->mYear = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mYear);
                date->mMonth = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mMonth);
                date->mDay = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mDay);
                date->mWeek = SYSTEM_WORK->mRealTimeClock.mDate.mWeek;
                break;
            case RTC_SEQ_GET_TIME:
                time = rtcWork.mBuffer[0];
                time->mHour = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mHour);
                time->mMinute = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mMinute);
                time->mSecond = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mSecond);
                break;
            case RTC_SEQ_GET_DATETIME:
                date = rtcWork.mBuffer[0];
                date->mYear = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mWords[0] & 0xff);
                date->mMonth = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mMonth);
                date->mDay = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mDay);
                date->mWeek = SYSTEM_WORK->mRealTimeClock.mDate.mWeek;
                time = rtcWork.mBuffer[1];
                time->mHour = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mHour);
                time->mMinute = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mMinute);
                time->mSecond = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mSecond);
                break;
            case RTC_SEQ_SET_DATE:
            case RTC_SEQ_SET_TIME:
            case RTC_SEQ_SET_DATETIME:
            case RTC_SEQ_SET_ALARM1_PARAM:
            case RTC_SEQ_SET_ALARM2_PARAM:
            case RTC_SEQ_SET_HOUR_FORMAT:
            case RTC_SEQ_SET_REG_STATUS2:
            case RTC_SEQ_SET_REG_ADJUST:
                break;
            case RTC_SEQ_GET_ALARM1_STATUS:
                alarmStatus = rtcWork.mBuffer[0];
                switch (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode) {
                    case CLOCK_ALARM_INTR_MODE_ALARM1:
                        alarmStatus[0] = RTC_ALARM_STATUS_ON;
                        break;
                    default:
                        alarmStatus[0] = RTC_ALARM_STATUS_OFF;
                        break;
                }
                break;
            case RTC_SEQ_GET_ALARM2_STATUS:
                alarmStatus = rtcWork.mBuffer[0];
                if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                    alarmStatus[0] = RTC_ALARM_STATUS_ON;
                } else {
                    alarmStatus[0] = RTC_ALARM_STATUS_OFF;
                }
                break;
            case RTC_SEQ_GET_ALARM_PARAM:
                alarm = rtcWork.mBuffer[0];
                alarm->mWeek = SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mWeek;
                alarm->mHour = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mHour);
                alarm->mMinute = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mMinute);
                alarm->mEnable = 0;
                if (SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mWe) {
                    alarm->mEnable += 1;
                }
                if (SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mHe) {
                    alarm->mEnable += 2;
                }
                if (SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mMe) {
                    alarm->mEnable += 4;
                }
                break;
            case RTC_SEQ_SET_ALARM1_STATUS:
                if (rtcWork.mIndex == 0) {
                    if (*(RTCAlarmStatus *) rtcWork.mBuffer[0] == RTC_ALARM_STATUS_ON) {
                        if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode != CLOCK_ALARM_INTR_MODE_ALARM1) {
                            rtcWork.mIndex++;
                            SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode = CLOCK_ALARM_INTR_MODE_ALARM1;
                            if (!RTCi_WriteRawStatus2Async()) {
                                result = RTC_RESULT_SEND_ERROR;
                                rtcWork.mIndex = 0;
                            }
                        }
                    } else {
                        if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode != CLOCK_ALARM_INTR_MODE_NONE) {
                            rtcWork.mIndex++;
                            SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode = CLOCK_ALARM_INTR_MODE_NONE;
                            if (!RTCi_WriteRawStatus2Async()) {
                                result = RTC_RESULT_SEND_ERROR;
                                rtcWork.mIndex = 0;
                            }
                        }
                    }
                } else {
                    rtcWork.mIndex = 0;
                }
                break;
            case RTC_SEQ_SET_ALARM2_STATUS:
                if (rtcWork.mIndex == 0) {
                    if (*(RTCAlarmStatus *) rtcWork.mBuffer[0] == RTC_ALARM_STATUS_ON) {
                        if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode == 0) {
                            rtcWork.mIndex++;
                            SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode = 1;
                            if (!RTCi_WriteRawStatus2Async()) {
                                result = RTC_RESULT_SEND_ERROR;
                                rtcWork.mIndex = 0;
                            }
                        }
                    } else {
                        if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode != 0) {
                            rtcWork.mIndex++;
                            SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode = 0;
                            if (!RTCi_WriteRawStatus2Async()) {
                                result = RTC_RESULT_SEND_ERROR;
                                rtcWork.mIndex = 0;
                            }
                        }
                    }
                } else {
                    rtcWork.mIndex = 0;
                }
                break;
            default:
                rtcWork.mIndex = 0;
                result = RTC_RESULT_INVALID_COMMAND;
                break;
        }
    } else {
        rtcWork.mIndex = 0;
        switch (status) {
            case CLOCK_REPLY_STATUS_INVALID_COMMAND:
                result = RTC_RESULT_INVALID_COMMAND;
                break;
            case CLOCK_REPLY_STATUS_ILLEGAL_STATUS:
                result = RTC_RESULT_ILLEGAL_STATUS;
                break;
            case CLOCK_REPLY_STATUS_BUSY:
                result = RTC_RESULT_BUSY;
                break;
            case CLOCK_REPLY_STATUS_SUCCESS:
            case CLOCK_REPLY_STATUS_FATAL_ERROR:
            default:
                result = RTC_RESULT_FATAL_ERROR;
                break;
        }
    }
    if (rtcWork.mIndex != 0) {
        return;
    }
    if (rtcWork.mLock != 0) {
        rtcWork.mLock = FALSE;
    }
    callback = rtcWork.mCallback;
    if (callback != NULL) {
        rtcWork.mCallback = NULL;
        callback(result, rtcWork.mCallbackArg);
    }
}

u32 RtcBCD2HEX(u32 bcd) {
    u32 hex;
    u32 scale;
    s32 digitIndex;

    hex = 0;
    for (digitIndex = 0; digitIndex < 8; digitIndex++) {
        if (((bcd >> (digitIndex * 4)) & 0xf) >= 10) {
            return 0;
        }
    }
    scale = 1;
    for (digitIndex = 0; digitIndex < 8; digitIndex++) {
        hex += scale * ((bcd >> (digitIndex * 4)) & 0xf);
        scale *= 10;
    }
    return hex;
}

void RtcGetResultCallback(RTCResult result, void *arg) {
    rtcWork.mCommonResult = result;
}
