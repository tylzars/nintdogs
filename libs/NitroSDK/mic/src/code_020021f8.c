#include "code_020021f8.h"
#include "code_0200231c.h"
#include "code_020701bc.h"
#include "power_management_commands.h"

void func_02002240(PMSleepCallbackInfo *a0) {
    PMi_PrependList((PMSleepCallbackInfo **) (&data_0214cd08), a0);
}

void func_02002210(PMSleepCallbackInfo *a0) {
    PMi_DeleteList((PMSleepCallbackInfo **) (&data_0214cd08), a0);
}

void func_020021f8(PMSleepCallbackInfo *a0) {
    PMi_DeleteList((PMSleepCallbackInfo **) (&data_0214cd10), a0);
}
