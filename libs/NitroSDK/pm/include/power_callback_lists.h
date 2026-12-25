#pragma once

#include "sound_system_init_update_and_sleep.h"

typedef struct PMSleepCallbackInfo {
    /* 00 */ PMSleepCallback mCallback;
    /* 04 */ void *mArg;
    /* 08 */ struct PMSleepCallbackInfo *mNext;
} PMSleepCallbackInfo;

void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_ExecuteList(PMSleepCallbackInfo *list);
