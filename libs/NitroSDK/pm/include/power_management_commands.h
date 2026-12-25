#pragma once

#include "code_020701bc.h"

void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);
void PMi_ExecuteList(PMSleepCallbackInfo *list);
