#pragma once

#include "code_020701bc.h"

#ifdef __cplusplus
extern "C" {
#endif

void PMi_ExecuteList(PMSleepCallbackInfo *list);
void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);

#ifdef __cplusplus
}
#endif
