#include "code_02002930.h"
#include "code_02002754.h"
#include "code_0200296c.h"
#include "power_request_lock_and_callback.h"

u32 func_02002930(u16 a0, u16 a1) {
    s32 v1;
    s32 b0;

    v1 = PMi_WriteRegisterAsync(a0, a1, (PMCallback) PMi_DummyCallback, &b0);
    if (v1 != 0) {
        return v1;
    }
    PMi_WaitBusy();
    return b0;
}
