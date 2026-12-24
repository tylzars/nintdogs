#include "code_020021f8.h"
#include "code_0200231c.h"
#include "code_020701bc.h"
#include "code_020702d4.h"
#include "power_management_commands.h"

void func_02002240(PMSleepCallbackInfo *a0) {
    PMi_PrependList(&data_0214cd08, a0);
}

void func_02002228(PMSleepCallbackInfo *a0) {
    PMi_AppendList(&data_0214cd10, a0);
}

void func_02002210(PMSleepCallbackInfo *a0) {
    PMi_DeleteList(&data_0214cd08, a0);
}

void func_020021f8(PMSleepCallbackInfo *a0) {
    PMi_DeleteList(&data_0214cd10, a0);
}
