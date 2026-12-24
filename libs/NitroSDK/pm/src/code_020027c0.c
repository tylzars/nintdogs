#include "code_020027c0.h"
#include "code_02002754.h"
#include "code_020027fc.h"
#include "power_request_lock_and_callback.h"

s32 func_020027c0(s32 a0, s32 a1) {
    s32 v1;
    s32 b0;

    v1 = PM_SetBackLightAsync(a0, a1, (PMCallback) PMi_DummyCallback, &b0);
    if (v1 != 0) {
        return v1;
    }
    PMi_WaitBusy();
    return b0;
}
