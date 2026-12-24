#include "code_020021f8.h"
#include "code_0200231c.h"
#include "code_020701bc.h"
#include "code_020702d4.h"
#include "power_management_commands.h"

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_PrependList(&data_0214cd08, info);
}

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_AppendList(&data_0214cd10, info);
}

void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_DeleteList(&data_0214cd08, info);
}

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_DeleteList(&data_0214cd10, info);
}
